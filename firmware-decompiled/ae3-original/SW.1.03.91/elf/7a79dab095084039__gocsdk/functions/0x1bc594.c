// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0xdbf8 处的操作。
// rea decompile_all
// name: FUN_001bc594
// address: 0x1bc594
// body: available
// range: 0x1bc594-0x1bc597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc594(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 unaff_d9;
  undefined8 in_register_00005128;
  
  *(undefined8 *)(param_2 + 0x3d78) = in_register_00005128;
  *(undefined8 *)(param_2 + 0x3d70) = unaff_d9;
  iVar4 = FUN_001dab9c(*(undefined8 *)(param_1 + 0xdc10));
  iVar1 = *(int *)(param_1 + 0xd8c4) << 3;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = 0x40 / iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xdbf4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xdbf8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdbfc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdc00) = 0xbf800000;
  }
  else {
    iVar5 = iVar1 >> 1;
    for (iVar7 = 0; iVar7 < 0x7d; iVar7 = iVar7 + 1) {
      iVar5 = iVar5 - *(int *)(param_1 + ((long)iVar7 + 0x3680) * 4);
      if (iVar5 < 0) goto LAB_001bc618;
    }
    iVar7 = 0;
LAB_001bc618:
    *(int *)(param_1 + 0xdbf8) = (iVar7 - iVar4) * iVar2;
    lVar6 = 0;
    for (iVar5 = 0; iVar5 < 0x7d; iVar5 = iVar5 + 1) {
      uVar3 = iVar5 - iVar7 >> 0x1f;
      lVar6 = lVar6 + (int)(*(int *)(param_1 + ((long)iVar5 + 0x3680) * 4) *
                           ((iVar5 - iVar7 ^ uVar3) - uVar3));
    }
    iVar7 = 0;
    if ((long)iVar1 != 0) {
      iVar7 = (int)((lVar6 + iVar1 / 2) / (long)iVar1);
    }
    *(int *)(param_1 + 0xdbfc) = iVar2 * iVar7;
    iVar7 = iVar1;
    for (iVar2 = iVar4; iVar2 < *(int *)(param_1 + 0xdc38) + iVar4; iVar2 = iVar2 + 1) {
      if (iVar2 < 0x7d) {
        iVar7 = iVar7 - *(int *)(param_1 + ((long)iVar2 + 0x3680) * 4);
      }
    }
    *(float *)(param_1 + 0xdc00) = (float)iVar7 / (float)iVar1;
    memset((void *)(param_1 + 0xda00),0,500);
    *(undefined4 *)(param_1 + 0xdbf4) = 0;
  }
  return;
}

