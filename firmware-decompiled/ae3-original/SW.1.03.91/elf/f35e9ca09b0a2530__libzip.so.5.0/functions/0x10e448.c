// 功能：功能未能确认；可见对 zip_stat_index、zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010e448
// address: 0x10e448
// body: available
// range: 0x10e448-0x10e793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_0010e448(long param_1,undefined8 *param_2,ulong param_3,uint param_4,ulong param_5,
                 ulong param_6,long param_7)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_80 [24];
  ulong local_68;
  long local_60;
  undefined8 local_58;
  short local_4c;
  short local_4a;
  undefined8 local_40 [3];
  ulong local_28;
  ulong uStack_20;
  undefined8 local_18;
  undefined2 local_c;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((param_2 == (undefined8 *)0x0) || ((ulong)param_2[9] <= param_3)) {
LAB_0010e4a8:
    uVar9 = 0x12;
    goto LAB_0010e4b4;
  }
  if (((param_4 >> 3 & 1) == 0) &&
     ((lVar6 = param_2[0xb] + param_3 * 0x20, *(long *)(lVar6 + 0x10) != 0 ||
      (*(char *)(lVar6 + 0x18) != '\0')))) {
    uVar9 = 0xf;
    goto LAB_0010e4b4;
  }
  iVar5 = zip_stat_index(param_2,param_3,param_4 | 8,auStack_80);
  if (iVar5 < 0) {
    uVar9 = 0x14;
    goto LAB_0010e4b4;
  }
  if ((param_4 >> 5 & 1) != 0) {
    param_4 = param_4 | 4;
  }
  if (param_5 == 0 && param_6 == 0) {
LAB_0010e55c:
    param_6 = local_68 - param_5;
  }
  else {
    if ((((param_4 & 4) != 0) || (param_5 + param_6 < param_5)) || (local_68 < param_5 + param_6))
    goto LAB_0010e4a8;
    if (param_6 == 0) goto LAB_0010e55c;
  }
  bVar2 = (param_4 >> 5 & 1) == 0;
  bVar3 = local_4a != 0;
  if ((param_4 & 4) == 0) {
    bVar4 = local_4c != 0;
LAB_0010e588:
    bVar1 = local_68 <= param_6;
  }
  else {
    bVar4 = false;
    if (local_4c == 0) goto LAB_0010e588;
    bVar1 = false;
  }
  if (((bVar2 && bVar3) && (param_7 == 0)) && (param_7 = *(long *)(param_1 + 0x28), param_7 == 0)) {
    uVar9 = 0x1a;
LAB_0010e4b4:
    zip_error_set(param_1 + 0x10,uVar9,0);
    return 0;
  }
  if (local_60 == 0) {
    lVar6 = zip_source_buffer(param_1,0,0,0);
    return lVar6;
  }
  lVar6 = param_1 + 0x10;
  if ((local_68 <= param_6 || bVar2 && bVar3) || (bVar4)) {
    lVar8 = FUN_00105f8c(param_2,param_3,param_4,lVar6);
    if (lVar8 == 0) {
      return 0;
    }
    lVar6 = FUN_0010e124(*param_2,0,local_60,auStack_80,*(ushort *)(lVar8 + 0xc) >> 1 & 3,param_2,
                         param_3,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
  }
  else {
    local_18 = local_58;
    local_c = 0;
    local_40[0] = 0x5c;
    local_28 = param_6;
    uStack_20 = param_6;
    lVar6 = FUN_0010e124(*param_2,param_5,param_6,local_40,0,param_2,param_3,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
  }
  iVar5 = FUN_0010e3a8(lVar6,param_2);
  if (iVar5 < 0) {
    zip_source_free(lVar6);
    return 0;
  }
  lVar8 = lVar6;
  if (bVar2 && bVar3) {
    pcVar7 = (code *)FUN_00108f74(local_4a,0);
    if (pcVar7 == (code *)0x0) {
      uVar9 = 0x18;
      goto LAB_0010e4b4;
    }
    lVar8 = (*pcVar7)(param_1,lVar6,local_4a,0,param_7);
    zip_source_free(lVar6);
    if (lVar8 == 0) {
      return 0;
    }
  }
  lVar6 = lVar8;
  if (bVar4) {
    lVar6 = FUN_0010c638(param_1,lVar8,local_4c);
    zip_source_free(lVar8);
    if (lVar6 == 0) {
      return 0;
    }
  }
  lVar8 = lVar6;
  if (bVar1) {
    lVar8 = FUN_0010c89c(param_1,lVar6,1);
    zip_source_free(lVar6);
    if (lVar8 == 0) {
      return 0;
    }
  }
  if (local_68 <= param_6) {
    return lVar8;
  }
  if (!(bool)(bVar4 | (bVar2 && bVar3))) {
    return lVar8;
  }
  lVar6 = FUN_0010e270(param_1,lVar8,param_5,param_6);
  zip_source_free(lVar8);
  return lVar6;
}

