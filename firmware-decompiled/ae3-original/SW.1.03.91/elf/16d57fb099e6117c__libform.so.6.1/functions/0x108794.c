// 功能：设置 field_buffer。
// rea decompile_all
// name: set_field_buffer
// address: 0x108794
// body: available
// range: 0x108794-0x1088e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_field_buffer(ushort *param_1,int param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  long lVar9;
  
  piVar7 = __errno_location();
  if (((param_3 == (char *)0x0 || param_1 == (ushort *)0x0) || (param_2 < 0)) ||
     ((short)param_1[0xe] < param_2)) {
    iVar5 = -2;
LAB_001087e4:
    *piVar7 = iVar5;
    return iVar5;
  }
  iVar5 = *(int *)(param_1 + 6) * *(int *)(param_1 + 8);
  if ((*param_1 >> 3 & 1) != 0) {
    sVar8 = strlen(param_3);
    iVar6 = (int)sVar8;
    if (iVar5 < iVar6) {
      iVar2 = ((int)(short)param_1[1] + *(int *)(param_1 + 0xc)) * (int)(short)param_1[2];
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = (iVar6 - iVar5) / iVar2;
      }
      cVar4 = FUN_00106250(param_1,iVar3 + 1);
      iVar5 = iVar6;
      if (cVar4 == '\0') {
        iVar5 = -1;
        goto LAB_001087e4;
      }
    }
  }
  lVar1 = *(long *)(param_1 + 0x34) +
          (long)(param_2 + *(int *)(param_1 + 6) * *(int *)(param_1 + 8) * param_2);
  lVar9 = 0;
  while( true ) {
    if (iVar5 <= (int)lVar9) goto LAB_001088ac;
    if (param_3[lVar9] == '\0') break;
    *(char *)(lVar1 + lVar9) = param_3[lVar9];
    lVar9 = lVar9 + 1;
  }
  lVar9 = (long)(int)lVar9;
  do {
    *(undefined1 *)(lVar1 + lVar9) = DAT_0011b328;
    lVar9 = lVar9 + 1;
  } while ((int)lVar9 < iVar5);
LAB_001088ac:
  if (param_2 == 0) {
    iVar5 = FUN_001071f8(param_1);
    iVar6 = FUN_001072ec(param_1);
    if ((iVar6 != 0) && (iVar5 == 0)) {
      iVar5 = iVar6;
    }
  }
  else {
    iVar5 = 0;
  }
  goto LAB_001087e4;
}

