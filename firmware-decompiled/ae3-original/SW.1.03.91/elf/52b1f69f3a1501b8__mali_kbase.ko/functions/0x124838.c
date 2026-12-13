// 功能：功能未能确认；可见对 _mcount、clear_bit 的调用。
// rea decompile_all
// name: FUN_00124838
// address: 0x124838
// body: available
// range: 0x124838-0x1248ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124838(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  
  _mcount();
  lVar8 = *param_1;
  bVar2 = *(byte *)(param_1 + 3);
  lVar5 = *(long *)(lVar8 + 0x20);
  if ((lVar5 == 0) || (puVar6 = *(undefined **)(lVar5 + 0x218), puVar6 == (undefined *)0x0)) {
    puVar6 = &dummy_dma_ops;
  }
  if (*(code **)(puVar6 + 0x28) != (code *)0x0) {
    (**(code **)(puVar6 + 0x28))
              (lVar5,*(undefined8 *)(param_2 + 0x30),0x1000L << ((ulong)bVar2 & 0x3f),0,0);
    bVar2 = *(byte *)(param_1 + 3);
  }
  if (1 << (ulong)(bVar2 & 0x1f) != 0) {
    uVar7 = 0;
    do {
      uVar3 = uVar7 << 6;
      uVar4 = uVar7 >> 0x1f;
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      clear_bit(0xd,param_2 + (-uVar4 & 0xffffffc000000000 | uVar3));
    } while (uVar1 < (uint)(1 << (ulong)(*(byte *)(param_1 + 3) & 0x1f)));
  }
  lVar5 = *(long *)(lVar8 + 0x1668);
  (**(code **)(lVar5 + 8))(lVar5,*(undefined1 *)((long)param_1 + 0x19),param_2);
  return;
}

