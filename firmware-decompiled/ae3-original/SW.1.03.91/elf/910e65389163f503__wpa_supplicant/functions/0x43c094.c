// 功能：功能未能确认；根据 (int)param_1[1] 分派处理分支。
// rea decompile_all
// name: FUN_0043c094
// address: 0x43c094
// body: available
// range: 0x43c094-0x43c4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c140 to 0x4386a8 FUN_004386a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c1a0 to 0x438614 FUN_00438614 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c1b4 to 0x43be74 FUN_0043be74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c1f8 to 0x438898 FUN_00438898 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c22c to 0x442a80 FUN_00442a80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c280 to 0x43ac08 FUN_0043ac08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c2a8 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c314 to 0x438568 FUN_00438568 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c3b8 to 0x43bd94 FUN_0043bd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c45c to 0x449240 FUN_00449240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduc
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0043c094(long *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *puVar6;
  code *pcVar7;
  
  if (*(uint *)(param_1 + 1) < 0xd) {
    puVar6 = *(undefined **)(&DAT_004d5a78 + (ulong)*(uint *)(param_1 + 1) * 8);
  }
  else {
    puVar6 = &DAT_004d5b43;
  }
  FUN_004384a0(param_1,"Timeout (state=%s)",puVar6);
  *(undefined4 *)((long)param_1 + 700) = 0;
  if ((int)param_1[0x58] != 0) {
    FUN_004384a0(param_1,"Driver is still in listen state - stop it");
    (**(code **)(*param_1 + 0x4e0))(*(undefined8 *)(*param_1 + 0x4a8));
  }
  switch((int)param_1[1]) {
  case 0:
    if ((int)param_1[0x55] == 6) {
      FUN_004386a8(param_1);
      return;
    }
    break;
  case 1:
    if ((int)param_1[0x55] == 6) {
      FUN_004386a8(param_1);
    }
    if ((*(int *)((long)param_1 + 0x484) == 0) || ((int)param_1[0x91] != 0)) {
      *(undefined4 *)(param_1 + 0x91) = 0;
      FUN_0043be74(param_1);
      return;
    }
    FUN_004384a0(param_1,"Delay search operation by %u ms");
    *(undefined4 *)(param_1 + 0x91) = 1;
    uVar3 = *(uint *)((long)param_1 + 0x484) / 1000;
    iVar1 = (*(uint *)((long)param_1 + 0x484) % 1000) * 1000;
    goto LAB_0043c194;
  case 2:
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    lVar2 = param_1[5];
    if (lVar2 != 0) {
      if ((*(uint *)(lVar2 + 0x444) >> 0xb & 1) != 0) {
        pcVar4 = "Wait for GO Negotiation Confirm timed out - assume GO Negotiation failed";
LAB_0043c1e0:
        FUN_004384a0(param_1,pcVar4);
        FUN_00438898(param_1,0xffffffff);
        return;
      }
      if (((*(uint *)(lVar2 + 0x444) >> 8 & 1) != 0) && (*(uint *)(lVar2 + 0x450) < 0x78)) {
        FUN_004384a0(param_1,"Peer expected to wait our response - skip listen");
LAB_0043c21c:
        FUN_00442a80(param_1,param_1[5]);
        return;
      }
      if (0 < *(int *)(lVar2 + 0x24)) {
        FUN_004384a0(param_1,"Skip connect-listen since GO Neg channel known (OOB)");
        FUN_00438568(param_1,3);
        iVar1 = 30000;
        goto LAB_0043c25c;
      }
    }
    uVar5 = 3;
    goto LAB_0043c268;
  case 3:
    if (param_1[5] != 0) {
      if ((int)param_1[0x58] == 0) {
        if (*(uint *)(param_1[5] + 0x450) < 0x78) {
          FUN_00438568(param_1,2);
          goto LAB_0043c21c;
        }
        pcVar4 = "Timeout on sending GO Negotiation Request without getting response";
        goto LAB_0043c1e0;
      }
      pcVar4 = "Driver is still in Listen state; wait for it to complete";
LAB_0043c29c:
      FUN_004384a0(param_1,pcVar4);
      return;
    }
    goto LAB_0043c304;
  case 5:
    if ((int)param_1[0x55] == 6) {
      FUN_004386a8(param_1);
    }
    if ((int)param_1[0x7e] != 0) {
      FUN_004384a0(param_1,"Extended Listen Timing - Listen State completed");
      *(undefined4 *)(param_1 + 0x7e) = 0;
      goto LAB_0043c304;
    }
    break;
  case 6:
    FUN_00438568(param_1,7);
    pcVar7 = *(code **)(*param_1 + 0x568);
    if ((pcVar7 == (code *)0x0) ||
       (iVar1 = (*pcVar7)(*(undefined8 *)(*param_1 + 0x4a8)), iVar1 == 0)) {
      iVar1 = 200000;
    }
    else {
      iVar1 = 500000;
    }
    goto LAB_0043c25c;
  case 7:
    if (param_1[5] == 0) {
      pcVar4 = "Unknown GO Neg peer - stop GO Neg wait";
      goto LAB_0043c29c;
    }
    FUN_004384a0(param_1,
                 "Go to Listen state while waiting for the peer to become ready for GO Negotiation")
    ;
    uVar5 = 6;
LAB_0043c268:
    FUN_00438568(param_1,uVar5);
LAB_0043c270:
    FUN_0043ac08(param_1,0);
    return;
  case 8:
    FUN_004384a0(param_1,"Service Discovery Query timeout");
    if (param_1[0xb] != 0) {
      (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
      param_1[0xb] = 0;
    }
    goto LAB_0043c3ac;
  case 10:
    FUN_004384a0(param_1,"Provision Discovery Request timeout");
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
LAB_0043c3ac:
    FUN_0043bd94(param_1);
    return;
  case 0xb:
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    FUN_00438568(param_1,0xc);
    if (*(int *)((long)param_1 + 0x304) != 1) goto LAB_0043c270;
    FUN_004384a0(param_1,"Inviting in active GO role - wait on operating channel");
    iVar1 = 100000;
LAB_0043c25c:
    uVar3 = 0;
LAB_0043c194:
    FUN_00438614(param_1,uVar3,iVar1);
    return;
  case 0xc:
    if (param_1[6] != 0) {
      if (*(uint *)(param_1[6] + 0x454) < 100) {
        FUN_00438568(param_1,0xb);
        FUN_00449240(param_1,param_1[6],param_1[8],(int)param_1[10]);
        return;
      }
      FUN_004384a0(param_1,"Invitation Request retry limit reached");
      pcVar7 = *(code **)(*param_1 + 0x550);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(*(undefined8 *)(*param_1 + 0x4a8),0xffffffff,0,0,param_1[6] + 0x30,0,0);
      }
    }
LAB_0043c304:
    FUN_00438568(param_1,0);
    return;
  }
  return;
}

