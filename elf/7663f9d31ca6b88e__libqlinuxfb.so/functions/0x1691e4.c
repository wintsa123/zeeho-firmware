// 功能：功能未能确认；可见对 strcmp、FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_001691e4
// address: 0x1691e4
// body: available
// range: 0x1691e4-0x16959f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001691e4(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  short sVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined2 extraout_var;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  long *plVar15;
  undefined8 *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_2 = 1;
  lVar9 = FUN_0012b478(param_2[0x16],"postscript-cmaps");
  param_2[0x61] = lVar9;
  lVar10 = FUN_0012b450(*(undefined8 *)(param_2[0x16] + 8),"psaux");
  param_2[0x62] = lVar10;
  if (lVar10 == 0) {
    return 0xb;
  }
  uVar11 = FUN_0012b450(*(undefined8 *)(param_2[0x16] + 8),"pshinter");
  param_2[0x6e] = uVar11;
  uVar7 = FUN_0016884c(param_2);
  if (uVar7 != 0) {
    return uVar7;
  }
  if ((int)param_3 < 0) {
    return 0;
  }
  if ((param_3 & 0xffff) != 0) {
    return 6;
  }
  param_2[4] = (long)*(int *)(param_2 + 0x50);
  uVar12 = param_2[2];
  param_2[1] = 0;
  param_2[2] = uVar12 | 0xa11;
  if (*(char *)(param_2 + 0x25) != '\0') {
    param_2[2] = uVar12 | 0xa15;
  }
  if (param_2[0x6a] != 0) {
    param_2[2] = param_2[2] | 0x100;
  }
  pcVar14 = (char *)param_2[0x22];
  param_2[5] = pcVar14;
  param_2[6] = 0;
  if (pcVar14 == (char *)0x0) {
    if (param_2[0x43] != 0) {
      param_2[5] = param_2[0x43];
    }
  }
  else {
    pcVar13 = (char *)param_2[0x21];
    if (pcVar13 != (char *)0x0) {
      while (cVar2 = *pcVar13, cVar2 != '\0') {
        cVar3 = *pcVar14;
        if (cVar3 == cVar2) {
          pcVar14 = pcVar14 + 1;
LAB_001692fc:
          pcVar13 = pcVar13 + 1;
        }
        else {
          if (cVar2 == ' ' || cVar2 == '-') goto LAB_001692fc;
          if (cVar3 != ' ' && cVar3 != '-') {
            if (cVar3 != '\0') goto LAB_0016932c;
            goto LAB_00169328;
          }
          pcVar14 = pcVar14 + 1;
        }
      }
      pcVar13 = "Regular";
LAB_00169328:
      param_2[6] = pcVar13;
    }
  }
LAB_0016932c:
  pcVar14 = (char *)param_2[0x23];
  if (param_2[6] == 0) {
    pcVar13 = "Regular";
    if (pcVar14 != (char *)0x0) {
      pcVar13 = pcVar14;
    }
    param_2[6] = pcVar13;
  }
  param_2[3] = 0;
  if (param_2[0x24] != 0) {
    param_2[3] = 1;
  }
  if ((pcVar14 != (char *)0x0) &&
     ((iVar8 = strcmp(pcVar14,"Bold"), iVar8 == 0 || (iVar8 = strcmp(pcVar14,"Black"), iVar8 == 0)))
     ) {
    param_2[3] = param_2[3] | 2;
  }
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[0xd] = (long)param_2[0x5b] >> 0x10;
  param_2[8] = 0;
  param_2[0xe] = (long)param_2[0x5c] >> 0x10;
  param_2[0xf] = param_2[0x5d] + 0xffff >> 0x10;
  param_2[0x10] = param_2[0x5e] + 0xffff >> 0x10;
  if (*(short *)(param_2 + 0x11) == 0) {
    *(undefined2 *)(param_2 + 0x11) = 1000;
  }
  sVar4 = (short)((ulong)(param_2[0x5e] + 0xffff) >> 0x10);
  sVar5 = (short)((ulong)param_2[0x5c] >> 0x10);
  *(short *)((long)param_2 + 0x8a) = sVar4;
  *(short *)((long)param_2 + 0x8c) = sVar5;
  *(short *)(param_2 + 0x12) = (short)((ulong)(param_2[0x5d] + 0xffff) >> 0x10);
  sVar6 = (short)(((uint)*(ushort *)(param_2 + 0x11) * 0xc) / 10);
  sVar1 = sVar4 - sVar5;
  if ((int)sVar4 - (int)sVar5 <= (int)sVar6) {
    sVar1 = sVar6;
  }
  *(short *)((long)param_2 + 0x8e) = sVar1;
  iVar8 = FUN_00164d5c(param_2,&local_10);
  if (iVar8 == 0) {
    FT_RoundFix(local_10);
    *(undefined2 *)(param_2 + 0x12) = extraout_var;
  }
  *(undefined2 *)((long)param_2 + 0x92) = *(undefined2 *)((long)param_2 + 0x8e);
  *(undefined2 *)((long)param_2 + 0x94) = *(undefined2 *)((long)param_2 + 0x12a);
  *(undefined2 *)((long)param_2 + 0x96) = *(undefined2 *)((long)param_2 + 300);
  if (lVar9 == 0) {
    return 0;
  }
  plVar15 = *(long **)(lVar10 + 0x40);
  local_4 = 0x10003;
  local_8 = 0x756e6963;
  local_10 = param_2;
  uVar7 = FUN_0012f69c(plVar15[3],0,&local_10,0);
  if ((uVar7 != 0) && ((uVar7 & 0xff) != 0xa3)) {
    return uVar7;
  }
  uVar7 = 0;
  switch(*(undefined4 *)(param_2 + 0x44)) {
  case 1:
    local_8 = 0x41444243;
    local_4 = 0x20007;
    lVar9 = plVar15[2];
    break;
  case 2:
    local_8 = 0x41444f42;
    lVar9 = *plVar15;
    local_4 = 7;
    break;
  case 3:
    local_8 = 0x6c617431;
    local_4 = 0x30007;
    lVar9 = plVar15[3];
    break;
  case 4:
    local_8 = 0x41444245;
    local_4 = 0x10007;
    lVar9 = plVar15[1];
    break;
  default:
    goto switchD_001694dc_default;
  }
  if (lVar9 != 0) {
    uVar7 = FUN_0012f69c(lVar9,0,&local_10,0);
  }
switchD_001694dc_default:
  return uVar7;
}

