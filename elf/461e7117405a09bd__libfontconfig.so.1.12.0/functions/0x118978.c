// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00118978
// address: 0x118978
// body: available
// range: 0x118978-0x118a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118978(int *param_1,int *param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  ulong extraout_x8;
  int iVar8;
  int iVar9;
  
  lVar2 = 0;
  do {
    *(undefined8 *)(param_3 + lVar2 * 8) = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x19);
  iVar8 = 0;
  iVar9 = 0;
  do {
    while( true ) {
      if ((*param_1 <= iVar9) || (*param_2 <= iVar8)) {
        return 1;
      }
      piVar6 = (int *)((long)param_2 + (long)iVar8 * 0x10 + *(long *)(param_2 + 2));
      piVar7 = (int *)((long)param_1 + (long)iVar9 * 0x10 + *(long *)(param_1 + 2));
      iVar1 = *piVar7;
      if (iVar1 - *piVar6 < 1) break;
LAB_00118a04:
      iVar8 = iVar8 + 1;
    }
    if (iVar1 == *piVar6) {
      lVar2 = FUN_00117fdc(iVar1,0);
      uVar4 = *(ulong *)(piVar7 + 2);
      if ((uVar4 & 1) != 0) {
        uVar4 = (uVar4 & 0xfffffffffffffffe) + (long)piVar7;
      }
      uVar5 = *(ulong *)(piVar6 + 2);
      if ((uVar5 & 1) != 0) {
        uVar5 = (uVar5 & 0xfffffffffffffffe) + (long)piVar6;
      }
      if ((lVar2 != 0) &&
         (uVar3 = FUN_00118788(extraout_x8 & 0xffffffff,lVar2,uVar4,uVar5,0,param_3,0,param_4),
         (int)uVar3 == 0)) {
        return uVar3;
      }
      iVar9 = iVar9 + 1;
      goto LAB_00118a04;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}

