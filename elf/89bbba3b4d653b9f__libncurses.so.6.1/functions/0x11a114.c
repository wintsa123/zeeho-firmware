// 功能：功能未能确认；可见对 _nc_str_copy、tparm 的调用。
// rea decompile_all
// name: FUN_0011a114
// address: 0x11a114
// body: available
// range: 0x11a114-0x11a647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a114(long param_1,undefined8 *param_2,uint param_3,int param_4,uint param_5,int param_6,
                int param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [8];
  undefined1 *local_218;
  long local_210;
  undefined1 auStack_200 [512];
  
  _nc_str_copy(&local_240);
  if (param_5 == param_3) {
    iVar3 = 0;
  }
  else {
    lVar5 = *(long *)(*(long *)(cur_term + 0x20) + 0x3f8);
    if (lVar5 == 0) {
LAB_0011a17c:
      iVar3 = 1000000;
    }
    else {
      uVar6 = tparm(lVar5,(long)(int)param_5);
      cVar2 = _nc_safe_strcat(param_2,uVar6);
      if (cVar2 == '\0') goto LAB_0011a17c;
      iVar3 = *(int *)(param_1 + 0x360);
    }
    if ((int)param_3 < (int)param_5) {
      iVar10 = param_5 - param_3;
      if ((*(long *)(*(long *)(cur_term + 0x20) + 0x358) != 0) &&
         (*(int *)(param_1 + 0x354) < iVar3)) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        uVar7 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x358),(long)iVar10);
        cVar2 = _nc_safe_strcat(uVar6,uVar7);
        if (cVar2 != '\0') {
          iVar3 = *(int *)(param_1 + 0x354);
        }
      }
      pcVar8 = *(char **)(*(long *)(cur_term + 0x20) + 0x58);
      if ((pcVar8 != (char *)0x0) &&
         (((*pcVar8 != '\n' || (*(int *)(param_1 + 0x300) != 0)) &&
          (iVar10 * *(int *)(param_1 + 0x344) < iVar3)))) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        uVar7 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x58);
        uVar1 = *(undefined4 *)(param_1 + 0x344);
        goto LAB_0011a250;
      }
    }
    else {
      iVar10 = param_3 - param_5;
      if ((*(long *)(*(long *)(cur_term + 0x20) + 0x390) != 0) &&
         (*(int *)(param_1 + 0x358) < iVar3)) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        uVar7 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x390),(long)iVar10);
        cVar2 = _nc_safe_strcat(uVar6,uVar7);
        if (cVar2 != '\0') {
          iVar3 = *(int *)(param_1 + 0x358);
        }
      }
      if ((*(long *)(*(long *)(cur_term + 0x20) + 0x98) != 0) &&
         (iVar10 * *(int *)(param_1 + 0x348) < iVar3)) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        uVar7 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x98);
        uVar1 = *(undefined4 *)(param_1 + 0x348);
LAB_0011a250:
        iVar3 = FUN_0011a084(uVar6,uVar1,iVar10,uVar7);
      }
    }
    if (iVar3 == 1000000) {
      return 1000000;
    }
  }
  local_240 = *param_2;
  uStack_238 = param_2[1];
  local_230 = param_2[2];
  uStack_228 = param_2[3];
  if (param_6 == param_4) {
    iVar10 = 0;
    goto LAB_0011a640;
  }
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x40) == 0) {
LAB_0011a384:
    iVar10 = 1000000;
  }
  else {
    uVar6 = _nc_str_copy(param_2,&local_240);
    uVar7 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x40),(long)param_6);
    cVar2 = _nc_safe_strcat(uVar6,uVar7);
    if (cVar2 == '\0') goto LAB_0011a384;
    iVar10 = *(int *)(param_1 + 0x35c);
  }
  if (param_4 < param_6) {
    param_6 = param_6 - param_4;
    if ((*(long *)(*(long *)(cur_term + 0x20) + 0x380) != 0) && (*(int *)(param_1 + 0x350) < iVar10)
       ) {
      uVar6 = _nc_str_copy(param_2,&local_240);
      uVar7 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x380),(long)param_6);
      cVar2 = _nc_safe_strcat(uVar6,uVar7);
      if (cVar2 != '\0') {
        iVar10 = *(int *)(param_1 + 0x350);
      }
    }
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x88) != 0) {
      _nc_str_init(auStack_220,auStack_200,0x200);
      if ((param_6 < (int)local_210) && (param_7 != 0)) {
        uVar11 = -(ulong)(param_5 >> 0x1f) & 0xfffffff000000000 | (ulong)param_5 << 4;
        lVar9 = (long)param_4 * 4;
        lVar5 = 0;
        do {
          if (((**(uint **)(param_1 + 0x2e0) ^
               *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + uVar11) + lVar9 +
                        lVar5 * 4)) & 0xffffff00) != 0) goto LAB_0011a54c;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < param_6);
        for (; ((long)param_6 + (long)param_4) * 4 != lVar9; lVar9 = lVar9 + 4) {
          *local_218 = (char)*(undefined4 *)
                              (*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + uVar11) +
                              lVar9);
          local_218 = local_218 + 1;
        }
        *local_218 = 0;
        local_210 = local_210 - param_6;
        param_6 = param_6 * *(int *)(param_1 + 0x328);
      }
      else {
LAB_0011a54c:
        param_6 = FUN_0011a084(auStack_220,*(undefined4 *)(param_1 + 0x340),param_6,
                               *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x88));
      }
      if (param_6 < iVar10) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        cVar2 = _nc_safe_strcat(uVar6,auStack_200);
        if (cVar2 != '\0') {
          iVar10 = param_6;
        }
      }
    }
  }
  else {
    if ((*(long *)(*(long *)(cur_term + 0x20) + 0x378) != 0) && (*(int *)(param_1 + 0x34c) < iVar10)
       ) {
      uVar6 = _nc_str_copy(param_2,&local_240);
      uVar7 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x378),(long)(param_4 - param_6));
      cVar2 = _nc_safe_strcat(uVar6,uVar7);
      if (cVar2 != '\0') {
        iVar10 = *(int *)(param_1 + 0x34c);
      }
    }
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x70) != 0) {
      _nc_str_init(auStack_220,auStack_200,0x200);
      iVar4 = FUN_0011a084(auStack_220,*(undefined4 *)(param_1 + 0x33c),param_4 - param_6,
                           *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x70));
      if (iVar4 < iVar10) {
        uVar6 = _nc_str_copy(param_2,&local_240);
        cVar2 = _nc_safe_strcat(uVar6,auStack_200);
        if (cVar2 != '\0') {
          iVar10 = iVar4;
        }
      }
    }
  }
  if (iVar10 == 1000000) {
    return 1000000;
  }
LAB_0011a640:
  return iVar3 + iVar10;
}

