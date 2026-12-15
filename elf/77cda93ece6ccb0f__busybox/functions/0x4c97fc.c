// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_004c97fc
// address: 0x4c97fc
// body: available
// range: 0x4c97fc-0x4c99ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004c97fc(undefined4 param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  undefined4 local_8;
  undefined2 local_4;
  
  piVar3 = DAT_00529350;
  pbVar1 = param_2 + 1;
  local_4 = 1;
  local_8 = param_1;
LAB_004c9834:
  *piVar3 = 0;
  uVar5 = (uint)*param_2;
  if (*param_2 == 0) {
    if ((-2 < param_3) && (iVar4 = FUN_004ca014(&local_8,1,param_3), iVar4 == 0)) {
      *piVar3 = 0xb;
      return 0xffffffffffffffff;
    }
    uVar5 = FUN_004a68ac(param_1,pbVar1,1);
    if ((int)uVar5 < 1) {
      return 0xffffffffffffffff;
    }
  }
  iVar4 = uVar5 - 1;
  bVar2 = param_2[1];
  if (iVar4 != 0) {
    FUN_00401640(pbVar1,param_2 + 2,(long)iVar4);
  }
  if (bVar2 != 0x1b) {
    *param_2 = (byte)iVar4;
    return (ulong)bVar2;
  }
  pcVar9 = &DAT_0050eeab;
  while (*pcVar9 != '\0') {
    lVar7 = 0;
    while( true ) {
      lVar11 = lVar7;
      if (iVar4 <= (int)lVar11) {
        iVar6 = FUN_004ca014(&local_8,1,0x32);
        if (iVar6 == 0) goto LAB_004c99b8;
        *piVar3 = 0;
        lVar7 = FUN_004a68ac(param_1,pbVar1 + iVar4,1);
        if (lVar7 < 1) goto LAB_004c9908;
        iVar4 = iVar4 + 1;
      }
      pcVar8 = pcVar9 + lVar11;
      if (param_2[lVar11 + 1] != (pcVar9[lVar11] & 0x7fU)) break;
      lVar7 = lVar11 + 1;
      if (pcVar9[lVar11] < '\0') {
        *param_2 = 0;
        return (long)pcVar9[lVar11 + 1];
      }
    }
    for (; -1 < *pcVar8; pcVar8 = pcVar8 + 1) {
    }
    pcVar9 = pcVar8 + 2;
  }
  pbVar10 = param_2 + (long)iVar4 + 1;
  for (; iVar4 < 0xf; iVar4 = iVar4 + 1) {
    iVar6 = FUN_004ca014(&local_8,1,0x32);
    if (iVar6 == 0) goto LAB_004c99b8;
    *piVar3 = 0;
    lVar7 = FUN_004a68ac(param_1,pbVar10,1);
    if (lVar7 < 1) goto LAB_004c9908;
    pbVar10 = pbVar10 + 1;
  }
  goto LAB_004c99cc;
LAB_004c9908:
  if (*piVar3 != 0xb) {
    *param_2 = 0;
    return 0xffffffffffffffff;
  }
LAB_004c99b8:
  if (iVar4 < 2) {
    *param_2 = (byte)iVar4;
    return 0x1b;
  }
LAB_004c99cc:
  *param_2 = 0;
  goto LAB_004c9834;
}

