// 功能：CallBackEventManager：处理 ConnectStatus。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::handleConnectStatus
// address: 0x15ba18
// body: available
// range: 0x15ba18-0x15bd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::CallBackEventManager::handleConnectStatus(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleConnectStatus
          (CallBackEventManager *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  AEvent *this_00;
  long *local_48;
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_40 = local_30;
  local_20 = local_10;
  this_00 = *(AEvent **)param_1;
  local_48 = (long *)0x0;
  local_38 = 0;
  local_30[0] = local_30[0] & 0xffffffffffffff00;
                    /* try { // try from 0015ba6c to 0015ba6f has its CatchHandler @ 0015bdd0 */
  FUN_001594c8((string *)&local_20,"OptType","");
                    /* try { // try from 0015ba80 to 0015ba83 has its CatchHandler @ 0015bd84 */
  cVar3 = AEvent::findVariant(this_00,(string *)&local_20,(ECVariant *)&local_48);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 0015babc to 0015bd7f has its CatchHandler @ 0015bdd0 */
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handleConnectStatus_findVariant failed");
    goto LAB_0015bac0;
  }
  ecVarCast<std::__cxx11::string>((ECVariant *)&local_48);
  uVar2 = local_30[0];
  puVar1 = local_40;
  if (local_20 == local_10) {
    sVar5 = local_18;
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)local_40 = (undefined1)local_10[0];
        sVar5 = local_18;
      }
      else {
        memcpy(local_40,local_20,local_18);
        sVar5 = local_18;
      }
    }
    *(undefined1 *)((long)local_40 + sVar5) = 0;
    local_38 = sVar5;
  }
  else {
    if (local_40 != local_30) {
      local_40 = local_20;
      local_38 = local_18;
      local_30[0] = local_10[0];
      if (puVar1 != (ulong *)0x0) {
        local_20 = puVar1;
        local_10[0] = uVar2;
        goto LAB_0015bb44;
      }
    }
    local_30[0] = local_10[0];
    local_38 = local_18;
    local_40 = local_20;
    local_20 = local_10;
  }
LAB_0015bb44:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  iVar4 = std::__cxx11::string::compare((char *)&local_40);
  if (iVar4 == 0) {
    handlePhoneConnected(this,param_1);
  }
  else {
    iVar4 = std::__cxx11::string::compare((char *)&local_40);
    if (iVar4 == 0) {
      handlePhoneDisconnected((shared_ptr *)this);
    }
    else {
      iVar4 = std::__cxx11::string::compare((char *)&local_40);
      if (iVar4 == 0) {
        handleMirrorDisconnected((shared_ptr *)this);
      }
      else {
        iVar4 = std::__cxx11::string::compare((char *)&local_40);
        if (iVar4 == 0) {
          handleTransportStopedByApp((shared_ptr *)this);
        }
        else {
          iVar4 = std::__cxx11::string::compare((char *)&local_40);
          if (iVar4 == 0) {
            handlePhoneAppExited((shared_ptr *)this);
          }
          else {
            iVar4 = std::__cxx11::string::compare((char *)&local_40);
            if (iVar4 == 0) {
              handleOpenTransport(this,param_1);
            }
            else {
              iVar4 = std::__cxx11::string::compare((char *)&local_40);
              if (iVar4 == 0) {
                handleCloseTransport((shared_ptr *)this);
              }
              else {
                iVar4 = std::__cxx11::string::compare((char *)&local_40);
                if (iVar4 == 0) {
                  handleOpenMirrorConnection(this,param_1);
                }
                else {
                  iVar4 = std::__cxx11::string::compare((char *)&local_40);
                  if (iVar4 == 0) {
                    handleStartMirror(this,param_1);
                  }
                  else {
                    iVar4 = std::__cxx11::string::compare((char *)&local_40);
                    if (iVar4 == 0) {
                      handleStopMirrir((shared_ptr *)this);
                    }
                    else {
                      iVar4 = std::__cxx11::string::compare((char *)&local_40);
                      if (iVar4 == 0) {
                        handleStartMUService((shared_ptr *)this);
                      }
                      else {
                        iVar4 = std::__cxx11::string::compare((char *)&local_40);
                        if (iVar4 == 0) {
                          handleStopMUService((shared_ptr *)this);
                        }
                        else {
                          iVar4 = std::__cxx11::string::compare((char *)&local_40);
                          if (iVar4 == 0) {
                            handleMUServiceDisconnected((shared_ptr *)this);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0015bac0:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return;
}

