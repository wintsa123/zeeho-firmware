// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00106188
// address: 0x106188
// body: available
// range: 0x106188-0x10630f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00106188(long param_1,long param_2,ulong param_3,int param_4,ulong *param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  _mcount();
  uVar9 = *(ulong *)(param_2 + 0x30);
  if (0 < param_4) {
    uVar2 = param_4 * -9 + 0x1b;
    uVar8 = 0x1b;
    do {
      while( true ) {
        uVar7 = param_3 >> (uVar8 & 0x3f) & 0x1ff;
        lVar1 = ((uVar9 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
        uVar4 = (lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000;
        uVar9 = (**(code **)(*(long *)(param_1 + 0x1660) + 0x18))
                          (*(undefined8 *)(uVar4 + uVar7 * 8));
        if (uVar9 == 0) break;
LAB_00106200:
        uVar3 = (int)uVar8 - 9;
        uVar8 = (ulong)uVar3;
        if (uVar2 == uVar3) goto LAB_001062c0;
      }
      uVar9 = FUN_00106008(param_1,*(undefined1 *)(param_2 + 0x38),param_2 + 0x40);
      if (uVar9 == 0) {
        return 0xfffffff4;
      }
      (**(code **)(*(long *)(param_1 + 0x1660) + 0x38))(uVar4 + uVar7 * 8,uVar9);
      if (*(int *)(param_1 + 0x2f5c) == 1) goto LAB_00106200;
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 == 0) {
        puVar6 = &dummy_dma_ops;
      }
      else {
        puVar6 = *(undefined **)(lVar5 + 0x218);
        if (*(undefined **)(lVar5 + 0x218) == (undefined *)0x0) {
          puVar6 = &dummy_dma_ops;
        }
      }
      if (*(code **)(puVar6 + 0x58) == (code *)0x0) goto LAB_00106200;
      uVar3 = (int)uVar8 - 9;
      uVar8 = (ulong)uVar3;
      (**(code **)(puVar6 + 0x58))(lVar5,*(undefined8 *)(lVar1 + -0x40ffffffd0),0x1000,1);
    } while (uVar2 != uVar3);
  }
LAB_001062c0:
  *param_5 = uVar9;
  return 0;
}

