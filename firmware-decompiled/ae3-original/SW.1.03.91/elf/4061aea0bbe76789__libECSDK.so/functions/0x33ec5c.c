// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_0033ec5c
// address: 0x33ec5c
// body: available
// range: 0x33ec5c-0x33ec5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033ec5c(long *param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar4 = *param_1;
  FUN_00334208(lVar4,3);
  if ((*(uint *)(param_1[0x76] + 0x84) >> 4 & 1) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xdf;
  if (*(long *)(lVar4 + 0xd40) != 0) {
    (*(code *)PTR_free_004f1838)(param_1[0x7e]);
    uVar3 = *(undefined8 *)(lVar4 + 0xd40);
    param_1[0x7e] = 0;
    lVar2 = FUN_003214b0("User-Agent: %s\r\n",uVar3);
    param_1[0x7e] = lVar2;
    if (lVar2 == 0) {
      return 0x1b;
    }
  }
  *(undefined8 *)(lVar4 + 0xf8) = 0;
  *(undefined8 *)(lVar4 + 0x14f8) = 0;
  auVar5 = FUN_00332af0();
  *(undefined1 (*) [16])(param_1 + 0x48) = auVar5;
  if ((int)param_1[0x4e] == -1) {
    *(undefined1 *)((long)param_1 + 0x38a) = 0;
    iVar1 = FUN_00323a90(param_1,param_1[0xd]);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    FUN_00334208(lVar4,4);
    if (((*(byte *)(param_1 + 0x56) & 1) != 0) || ((*(uint *)(param_1[0x76] + 0x80) & 0x30) != 0)) {
      FUN_00334208(lVar4,5);
    }
    lVar4 = param_1[0x4e];
    *(undefined1 *)((long)param_1 + 0x38a) = 1;
    *param_2 = 1;
    FUN_003228b0(param_1,(int)lVar4);
    FUN_0033e528(param_1);
  }
  auVar5 = FUN_00332af0();
  *(undefined1 (*) [16])(param_1 + 0x48) = auVar5;
  return 0;
}

