// 功能：功能未能确认；可见将 param_2 写入 plVar5 偏移 0x5d 处的操作。
// rea decompile_all
// name: FUN_004b4e2c
// address: 0x4b4e2c
// body: available
// range: 0x4b4e2c-0x4b541f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b4e2c(long *param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = (long *)*param_1;
  lVar6 = plVar5[0x5d];
  iVar1 = FUN_004b4d58(plVar5,(int)plVar5[0xc],param_2);
  if ((iVar1 == 0) || (iVar2 = FUN_004aee30(param_1), iVar2 == param_2)) {
    *(int *)(plVar5 + 0x5d) = param_2;
  }
  else {
    if (iVar1 == -0x13) {
      return -1;
    }
    if ((int)plVar5[0x5d] == param_2) {
      FUN_004161dc(2,"nl80211: Interface already in requested mode - ignore error");
    }
    else {
      iVar1 = 10;
      FUN_004161dc(2,"nl80211: Try mode change after setting interface down");
      while (iVar2 = FUN_004aee88(param_1,0), iVar2 != -0xd && iVar2 != -0x13) {
        if (iVar2 == 0) {
          if ((param_3 != 0) && (iVar2 = FUN_004b0414(param_1,param_3,0), iVar2 != 0)) {
            FUN_004161dc(2,"nl80211: Failed to set frequency on interface");
          }
          iVar2 = FUN_004b4d58(plVar5,(int)plVar5[0xc],param_2);
          if (iVar2 != -0x10) {
            if (iVar2 == 0) {
              FUN_004161dc(2,"nl80211: Mode change succeeded while interface is down");
              *(undefined4 *)((long)plVar5 + 0x6c) = 1;
              *(int *)(plVar5 + 0x5d) = param_2;
            }
            goto LAB_004b4f60;
          }
          pcVar3 = "nl80211: Delaying mode set while interface going down";
        }
        else {
          pcVar3 = "nl80211: Failed to set interface down";
        }
        FUN_004161dc(2,pcVar3);
        FUN_0041ae9c(0,100000);
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) break;
      }
      iVar2 = -1;
LAB_004b4f60:
      iVar1 = FUN_004bf52c(*(undefined4 *)(*plVar5 + 0x4c),param_1 + 4,1);
      if (iVar1 != 0) {
        iVar2 = -1;
        FUN_004161dc(2,"nl80211: Failed to set interface up after switching mode");
LAB_004b4f8c:
        FUN_004161dc(2,"nl80211: Interface mode change to %d from %d failed",param_2,
                     (int)plVar5[0x5d]);
        return iVar2;
      }
      if (iVar2 != 0) goto LAB_004b4f8c;
    }
  }
  if (param_2 - 8U < 2) {
    FUN_004161dc(2,"nl80211: Interface %s mode change to P2P - disable 11b rates",param_1 + 4);
    uVar4 = 1;
  }
  else {
    if ((*(byte *)(plVar5 + 0x60) & 1) == 0) goto LAB_004b4ea4;
    FUN_004161dc(2,"nl80211: Interface %s mode changed to non-P2P - re-enable 11b rates",param_1 + 4
                );
    uVar4 = 0;
  }
  FUN_004aea1c(plVar5,(int)plVar5[0xc],uVar4);
LAB_004b4ea4:
  if (param_2 != 9 && param_2 != 3) {
    if ((int)lVar6 == 9 || (int)lVar6 == 3) {
      FUN_004af400(param_1);
    }
    else {
      FUN_004ac3d4(param_1,"mode change");
    }
  }
  else {
    FUN_004ac3d4(param_1,"start AP");
    iVar1 = FUN_004b1018(param_1);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (param_2 == 7) {
    iVar1 = FUN_004adbc4(param_1);
    if (iVar1 != 0) {
      return -1;
    }
    FUN_004161dc(2,"nl80211: Subscribe to mgmt frames with mesh handle %p",param_1[0xd]);
    iVar1 = FUN_004af068(param_1,param_1[0xd],0xb0,0,0);
    iVar2 = FUN_004af1a8(param_1,&DAT_005058ec,2);
    iVar1 = iVar1 >> 0x1f;
    if (iVar2 < 0) {
      iVar1 = -1;
    }
    iVar2 = FUN_004af1a8(param_1,&DAT_005058ef,2);
    if (iVar2 < 0) {
      iVar1 = -1;
    }
    iVar2 = FUN_004af1a8(param_1,&DAT_005058f2,2);
    if (iVar2 < 0) {
      iVar1 = -1;
    }
    FUN_004ac2d0(param_1);
    if (iVar1 != 0) {
      return -1;
    }
  }
  if ((((*(byte *)((long)param_1 + 0x41) >> 4 & 1) == 0) && (param_2 != 9 && param_2 != 3)) &&
     (param_2 != 7)) {
    lVar6 = *param_1;
    iVar1 = FUN_004adbc4(param_1);
    if (iVar1 == 0) {
      FUN_004161dc(2,"nl80211: Subscribe to mgmt frames with non-AP handle %p",param_1[0xd]);
      if ((*(int *)(lVar6 + 0x2e8) == 1) || ((*(ulong *)(lVar6 + 0x88) & 0x2000020) == 0x2000000)) {
        FUN_004af068(param_1,param_1[0xd],0xb0,0,0);
      }
      iVar1 = FUN_004af1a8(param_1,&DAT_00505972,2);
      iVar2 = FUN_004af1a8(param_1,&DAT_00505975,2);
      iVar1 = iVar1 >> 0x1f;
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505978,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_0050597b,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_0050597e,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505981,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505984,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505987,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_0050598a,6);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505991,5);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_005034eb,1);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      else {
        *(uint *)(lVar6 + 0x78) = *(uint *)(lVar6 + 0x78) | 0x60;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_00505997,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_0050599a,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_0050599d,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_005059a0,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_005059a3,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      iVar2 = FUN_004af1a8(param_1,&DAT_005018b0,2);
      if (iVar2 < 0) {
        iVar1 = -1;
      }
      if (((*(uint *)(lVar6 + 0xe4) >> 3 & 1) != 0) &&
         (iVar2 = FUN_004af1a8(param_1,&DAT_005059a6,2), iVar2 < 0)) {
        iVar1 = -1;
      }
      FUN_004ac2d0(param_1);
      if (iVar1 != -1) {
        return 0;
      }
    }
    FUN_004161dc(2,"nl80211: Failed to register Action frame processing - ignore for now");
  }
  return 0;
}

