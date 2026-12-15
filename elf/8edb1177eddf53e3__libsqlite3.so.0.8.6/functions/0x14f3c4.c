// 功能：功能未能确认；函数体调用了 FUN_0014f360、FUN_00142210。
// rea decompile_all
// name: FUN_0014f3c4
// address: 0x14f3c4
// body: available
// range: 0x14f3c4-0x14f4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f3c4(long param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long local_18;
  long lStack_10;
  int local_8;
  
  uVar3 = *(uint *)(param_1 + 0x58);
  if ((uVar3 == 0) || ((*(short *)(param_1 + 0x3c) == 0 && (*(char *)(param_1 + 0x46) == '\0')))) {
    *param_3 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x78);
    for (uVar9 = (ulong)(uVar3 + 0x1000) - 0xfdf >> 0xc & 0xffffffff;
        (int)((ulong)(iVar4 + 0x1000) - 0xfdf >> 0xc) <= (int)uVar9; uVar9 = (ulong)((int)uVar9 - 1)
        ) {
      uVar6 = FUN_0014f360(param_1,uVar9,&local_18);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      iVar8 = 0x2001;
      uVar7 = 0;
      uVar2 = param_2 * 0x17f;
      while( true ) {
        lVar5 = (ulong)(uVar2 & 0x1fff) * 2;
        if (*(short *)(local_18 + lVar5) == 0) break;
        uVar1 = local_8 + (uint)*(ushort *)(local_18 + lVar5);
        if (((uVar1 <= uVar3) && (*(uint *)(param_1 + 0x78) <= uVar1)) &&
           (*(int *)(lStack_10 + (ulong)*(ushort *)(local_18 + lVar5) * 4) == param_2)) {
          uVar7 = uVar1;
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) {
          uVar6 = FUN_00142210(0xed22);
          return uVar6;
        }
        uVar2 = (uVar2 & 0x1fff) + 1;
      }
      if (uVar7 != 0) goto LAB_0014f444;
    }
    uVar7 = 0;
LAB_0014f444:
    *param_3 = uVar7;
  }
  return 0;
}

