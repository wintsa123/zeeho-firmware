// 功能：功能未能确认；可见对 memmove、strtoul 的调用。
// rea decompile_all
// name: FUN_00483d54
// address: 0x483d54
// body: available
// range: 0x483d54-0x483fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00483d54(undefined4 param_1,byte *param_2,int param_3)

{
  byte *__dest;
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  char *pcVar12;
  undefined4 local_10;
  undefined2 local_c;
  char *local_8;
  
  __dest = param_2 + 1;
  local_c = 1;
  local_10 = param_1;
LAB_00483d84:
  piVar2 = DAT_004be030;
  *DAT_004be030 = 0;
  uVar4 = (uint)*param_2;
  if (*param_2 == 0) {
    if ((-2 < param_3) && (iVar3 = FUN_00484b44(&local_10,1,param_3), iVar3 == 0)) {
      *piVar2 = 0xb;
      return 0xffffffffffffffff;
    }
    uVar4 = FUN_004099b4(param_1,__dest,1);
    if ((int)uVar4 < 1) {
      return 0xffffffffffffffff;
    }
  }
  bVar1 = param_2[1];
  iVar3 = uVar4 - 1;
  if (iVar3 != 0) {
    memmove(__dest,param_2 + 2,(long)iVar3);
  }
  if (bVar1 != 0x1b) {
    *param_2 = (byte)iVar3;
    return (ulong)bVar1;
  }
  pcVar12 = &DAT_004ac4c4;
  while (*pcVar12 != '\0') {
    lVar8 = 0;
    while( true ) {
      if (iVar3 <= (int)lVar8) {
        iVar5 = FUN_00484b44(&local_10,1,0x32);
        if (iVar5 == 0) goto LAB_00483fec;
        *piVar2 = 0;
        lVar6 = FUN_004099b4(param_1,__dest + iVar3,1);
        if (lVar6 < 1) goto LAB_00483e60;
        iVar3 = iVar3 + 1;
      }
      pbVar11 = (byte *)(pcVar12 + lVar8);
      pcVar7 = pcVar12 + lVar8;
      if (param_2[lVar8 + 1] != (*pbVar11 & 0x7f)) break;
      lVar8 = lVar8 + 1;
      if ((char)*pbVar11 < '\0') {
        *param_2 = 0;
        return (long)pcVar7[1];
      }
    }
    for (; -1 < *pcVar7; pcVar7 = pcVar7 + 1) {
    }
    pcVar12 = pcVar7 + 2;
  }
  pbVar11 = param_2 + (long)iVar3 + 1;
  while (iVar3 < 0xf) {
    iVar5 = FUN_00484b44(&local_10,1,0x32);
    if (iVar5 == 0) goto LAB_00483fec;
    *piVar2 = 0;
    lVar8 = FUN_004099b4(param_1,pbVar11,1);
    if (lVar8 < 1) goto LAB_00483e60;
    iVar3 = iVar3 + 1;
    if ((((((4 < iVar3) && (param_2[1] == 0x5b)) && (*pbVar11 == 0x52)) &&
         (((byte)(param_2[2] - 0x30) < 10 &&
          (uVar9 = strtoul((char *)(param_2 + 2),&local_8,10), *local_8 == ';')))) &&
        (((byte)(local_8[1] - 0x30U) < 10 &&
         ((uVar10 = strtoul(local_8 + 1,&local_8,10), *local_8 == 'R' && (uVar9 != 0 && uVar10 != 0)
          ))))) && ((uVar9 | uVar10) < 0x8000)) {
      *param_2 = 0;
      return (uVar10 | uVar9 << 0x10) << 0x20 | 0x80000000ffffff00;
    }
    pbVar11 = pbVar11 + 1;
  }
  goto LAB_00483edc;
LAB_00483e60:
  if (*piVar2 != 0xb) {
    *param_2 = 0;
    return 0xffffffffffffffff;
  }
LAB_00483fec:
  if (iVar3 < 2) {
    *param_2 = (byte)iVar3;
    return 0x1b;
  }
LAB_00483edc:
  *param_2 = 0;
  goto LAB_00483d84;
}

