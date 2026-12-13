// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0042b8f4
// address: 0x42b8f4
// body: available
// range: 0x42b8f4-0x42bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042b8f4(long *param_1,char param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  byte local_195;
  undefined4 local_194;
  undefined1 auStack_190 [400];
  
  param_3 = param_3 & 0xff;
  FUN_004161dc(2,"P2P: Conncap - in:%d role:%d",param_2,param_3);
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  local_194 = 100;
  if ((param_4 != (int *)0x0 && param_5 != (int *)0x0) &&
     (iVar1 = FUN_00429750(param_1,0,param_4,param_5,0,auStack_190,&local_194), iVar1 == 0)) {
    iVar1 = *param_4;
    if (iVar1 == 0) {
      iVar1 = *param_5;
    }
    FUN_0042abe0(*param_1,iVar1);
  }
  lVar5 = FUN_00427e50(param_1);
  if (lVar5 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0044b434(*(undefined8 *)(lVar5 + 0xc30));
  }
  lVar6 = FUN_00429304(param_1[0x1c]);
  iVar2 = FUN_004293cc(param_1);
  lVar8 = *(long *)*param_1;
  while ((lVar8 != 0 &&
         ((iVar3 = FUN_00427b7c(lVar8), iVar3 == 0 ||
          (*(int *)(*(long *)(lVar8 + 0x118) + 0x338) != 0))))) {
    lVar8 = *(long *)(lVar8 + 0x30);
  }
  FUN_004161dc(2,"P2P: GO(iface)=%p members=%u CLI(iface)=%p persistent(ssid)=%p",lVar5,iVar1,lVar8,
               lVar6);
  if (iVar2 == 0) {
    FUN_004161dc(2,"P2P: p2p_no_group_iface");
    if (lVar8 != 0) {
      return 0;
    }
    if (lVar5 != 0) {
      if (param_3 == 2 || param_2 == '\x04') {
        return 0;
      }
      iVar1 = FUN_0044b448(*(undefined8 *)(lVar5 + 0xc30));
      if (iVar1 == 0) {
        return 4;
      }
      return 0;
    }
    if (lVar6 == 0) goto LAB_0042bad0;
    if (param_3 < 2) {
      if (param_2 == '\0') {
        return 6;
      }
      if (param_2 == '\x01') {
        iVar1 = FUN_0041b158(&local_195,1);
        if (iVar1 < 0) {
          return 2;
        }
        uVar4 = 2;
        if ((local_195 & 1) == 0) {
          uVar4 = 4;
        }
        return uVar4;
      }
      switch(param_2) {
      case '\x02':
        goto switchD_0042bc64_caseD_2;
      default:
        goto LAB_0042bab4;
      case '\x04':
        goto switchD_0042bc64_caseD_4;
      case '\x05':
      case '\x06':
        goto switchD_0042bc64_caseD_5;
      }
    }
LAB_0042ba64:
    switch(param_2) {
    case '\0':
    case '\x01':
      break;
    case '\x02':
      if (param_3 == 2) {
        return 0;
      }
switchD_0042bc64_caseD_2:
      param_3 = 4;
      break;
    default:
      goto LAB_0042bab4;
    case '\x04':
      if (lVar8 == 0 && param_3 != 4) {
        return 2;
      }
      return 0;
    case '\x05':
    case '\x06':
      if (((param_3 >> 1 & 1) != 0) && (lVar5 == 0 && lVar8 == 0)) {
        return 2;
      }
    }
    goto switchD_0042ba80_caseD_0;
  }
LAB_0042bad0:
  if (1 < param_3) goto LAB_0042ba64;
  switch(param_2) {
  case '\0':
  case '\x01':
    if (lVar8 == 0) {
      if (iVar1 == 0) {
        param_3 = 1;
      }
      else {
        if (param_2 != '\0') goto switchD_0042bc64_caseD_4;
        param_3 = 6;
      }
      break;
    }
    goto switchD_0042bc64_caseD_2;
  case '\x02':
    param_3 = 4;
    goto LAB_0042bb84;
  default:
    goto LAB_0042bab4;
  case '\x04':
    if (lVar8 == 0) {
switchD_0042bc64_caseD_4:
      param_3 = 2;
    }
    else {
      param_3 = 0;
    }
    break;
  case '\x05':
  case '\x06':
    if (lVar8 != 0) goto switchD_0042bc64_caseD_2;
switchD_0042bc64_caseD_5:
    iVar1 = FUN_0041b158(&local_195,1);
    if (iVar1 < 0) goto switchD_0042bc64_caseD_4;
    param_3 = 2;
    if ((local_195 & 1) == 0) {
      param_3 = 4;
    }
  }
switchD_0042ba80_caseD_0:
  if ((param_3 >> 2 & 1) == 0) {
    if (param_2 != '\0') {
      return param_3;
    }
    if ((param_3 & 1) == 0) {
      return param_3;
    }
  }
LAB_0042bb84:
  if ((lVar5 != 0) && (iVar1 = FUN_0044b448(*(undefined8 *)(lVar5 + 0xc30)), iVar1 != 0)) {
    param_3 = param_3 & 0xfffffffb;
  }
  lVar6 = FUN_00429304(param_1[0x1c]);
  if (lVar6 != 0 || lVar5 != 0) {
    return param_3;
  }
  if (iVar2 == 0) {
    uVar7 = *(undefined8 *)(*param_1 + 0xb8);
    if (*(int *)((long)param_1 + 0xb9c) == 0) {
      param_1 = param_1 + 9;
    }
    else {
      param_1 = (long *)(param_1[4] + 0x48);
    }
  }
  else {
    iVar1 = FUN_0042b70c(param_1,5);
    if (iVar1 < 0) {
      FUN_004161dc(5,"P2P: Failed to allocate a new interface for the group");
LAB_0042bab4:
      return 0;
    }
    lVar5 = *param_1;
    *(byte *)(lVar5 + 0x13c) = *(byte *)(lVar5 + 0x13c) | 0x10;
    param_1 = (long *)((long)param_1 + 0xbac);
    uVar7 = *(undefined8 *)(lVar5 + 0xb8);
  }
  FUN_004374c0(uVar7,param_1);
  return param_3;
}

