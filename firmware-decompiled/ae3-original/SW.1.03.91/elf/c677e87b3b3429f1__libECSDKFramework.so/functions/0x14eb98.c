// 功能：ECSDKAPPManagerImpl：处理 ConnectedBTAddress。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress
// address: 0x14eb98
// body: available
// range: 0x14eb98-0x14f153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *pAVar7;
  long *local_108;
  ulong *local_100;
  size_t local_f8;
  ulong local_f0 [2];
  ulong *local_e0;
  size_t local_d8;
  ulong local_d0 [2];
  ulong *local_c0;
  size_t local_b8;
  ulong local_b0 [2];
  ulong *local_a0;
  size_t local_98;
  ulong local_90 [2];
  ulong *local_80;
  size_t local_78;
  ulong local_70 [2];
  ulong *local_60;
  size_t local_58;
  ulong local_50 [2];
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress");
  local_100 = local_f0;
  local_e0 = local_d0;
  local_c0 = local_b0;
  local_a0 = local_90;
  local_20 = local_10;
  local_108 = (long *)0x0;
  local_f8 = 0;
  local_f0[0] = local_f0[0] & 0xffffffffffffff00;
  local_d8 = 0;
  local_d0[0] = local_d0[0] & 0xffffffffffffff00;
  local_b8 = 0;
  local_b0[0] = local_b0[0] & 0xffffffffffffff00;
  pAVar7 = *(AEvent **)param_1;
  local_98 = 0;
  local_90[0] = local_90[0] & 0xffffffffffffff00;
                    /* try { // try from 0014ec3c to 0014ec3f has its CatchHandler @ 0014f208 */
  FUN_0014d108((string *)&local_20,"carBtName","");
                    /* try { // try from 0014ec50 to 0014ec53 has its CatchHandler @ 0014f204 */
  cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_108);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 0014ec80 to 0014ecff has its CatchHandler @ 0014f208 */
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_108);
    uVar2 = local_f0[0];
    puVar1 = local_100;
    if (local_80 == local_70) {
      sVar6 = local_78;
      if (local_78 != 0) {
        if (local_78 == 1) {
          *(undefined1 *)local_100 = (undefined1)local_70[0];
          sVar6 = local_78;
        }
        else {
          memcpy(local_100,local_80,local_78);
          sVar6 = local_78;
        }
      }
      *(undefined1 *)((long)local_100 + sVar6) = 0;
      local_f8 = sVar6;
    }
    else {
      if (local_100 != local_f0) {
        local_100 = local_80;
        local_f8 = local_78;
        local_f0[0] = local_70[0];
        if (puVar1 != (ulong *)0x0) {
          local_80 = puVar1;
          local_70[0] = uVar2;
          goto LAB_0014ecc0;
        }
      }
      local_f0[0] = local_70[0];
      local_f8 = local_78;
      local_100 = local_80;
      local_80 = local_70;
    }
LAB_0014ecc0:
    local_78 = 0;
    *(undefined1 *)local_80 = 0;
    if (local_80 != local_70) {
      operator_delete(local_80);
    }
    local_20 = local_10;
    pAVar7 = *(AEvent **)param_1;
    FUN_0014d108((string *)&local_20,"carBtMac","");
                    /* try { // try from 0014ed0c to 0014ed0f has its CatchHandler @ 0014f200 */
    cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_108);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (cVar3 != '\0') {
                    /* try { // try from 0014ed3c to 0014edbb has its CatchHandler @ 0014f208 */
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_108);
      uVar2 = local_d0[0];
      puVar1 = local_e0;
      if (local_60 == local_50) {
        sVar6 = local_58;
        if (local_58 != 0) {
          if (local_58 == 1) {
            *(undefined1 *)local_e0 = (undefined1)local_50[0];
            sVar6 = local_58;
          }
          else {
            memcpy(local_e0,local_60,local_58);
            sVar6 = local_58;
          }
        }
        *(undefined1 *)((long)local_e0 + sVar6) = 0;
        local_d8 = sVar6;
      }
      else {
        if (local_e0 != local_d0) {
          local_e0 = local_60;
          local_d8 = local_58;
          local_d0[0] = local_50[0];
          if (puVar1 != (ulong *)0x0) {
            local_60 = puVar1;
            local_50[0] = uVar2;
            goto LAB_0014ed7c;
          }
        }
        local_d0[0] = local_50[0];
        local_d8 = local_58;
        local_e0 = local_60;
        local_60 = local_50;
      }
LAB_0014ed7c:
      local_58 = 0;
      *(undefined1 *)local_60 = 0;
      if (local_60 != local_50) {
        operator_delete(local_60);
      }
      local_20 = local_10;
      pAVar7 = *(AEvent **)param_1;
      FUN_0014d108((string *)&local_20,"phoneBtName","");
                    /* try { // try from 0014edc8 to 0014edcb has its CatchHandler @ 0014f1e0 */
      cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_108);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (cVar3 != '\0') {
                    /* try { // try from 0014edf8 to 0014ee77 has its CatchHandler @ 0014f208 */
        ecVarCast<std::__cxx11::string>((ECVariant *)&local_108);
        uVar2 = local_b0[0];
        puVar1 = local_c0;
        if (local_40 == local_30) {
          sVar6 = local_38;
          if (local_38 != 0) {
            if (local_38 == 1) {
              *(undefined1 *)local_c0 = (undefined1)local_30[0];
              sVar6 = local_38;
            }
            else {
              memcpy(local_c0,local_40,local_38);
              sVar6 = local_38;
            }
          }
          *(undefined1 *)((long)local_c0 + sVar6) = 0;
          local_b8 = sVar6;
        }
        else {
          if (local_c0 != local_b0) {
            local_c0 = local_40;
            local_b8 = local_38;
            local_b0[0] = local_30[0];
            if (puVar1 != (ulong *)0x0) {
              local_40 = puVar1;
              local_30[0] = uVar2;
              goto LAB_0014ee38;
            }
          }
          local_b0[0] = local_30[0];
          local_b8 = local_38;
          local_c0 = local_40;
          local_40 = local_30;
        }
LAB_0014ee38:
        local_38 = 0;
        *(undefined1 *)local_40 = 0;
        if (local_40 != local_30) {
          operator_delete(local_40);
        }
        local_20 = local_10;
        pAVar7 = *(AEvent **)param_1;
        FUN_0014d108((string *)&local_20,"phoneBtMac","");
                    /* try { // try from 0014ee84 to 0014ee87 has its CatchHandler @ 0014f154 */
        cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_108);
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        if (cVar3 != '\0') {
                    /* try { // try from 0014eeb0 to 0014f0eb has its CatchHandler @ 0014f208 */
          ecVarCast<std::__cxx11::string>((ECVariant *)&local_108);
          uVar2 = local_90[0];
          puVar1 = local_a0;
          if (local_20 == local_10) {
            sVar6 = local_18;
            if (local_18 != 0) {
              if (local_18 == 1) {
                *(undefined1 *)local_a0 = (undefined1)local_10[0];
                sVar6 = local_18;
              }
              else {
                memcpy(local_a0,local_20,local_18);
                sVar6 = local_18;
              }
            }
            *(undefined1 *)((long)local_a0 + sVar6) = 0;
            local_98 = sVar6;
          }
          else {
            if (local_a0 != local_90) {
              local_a0 = local_20;
              local_98 = local_18;
              local_90[0] = local_10[0];
              if (puVar1 != (ulong *)0x0) {
                local_20 = puVar1;
                local_10[0] = uVar2;
                goto LAB_0014eef0;
              }
            }
            local_90[0] = local_10[0];
            local_98 = local_18;
            local_a0 = local_20;
            local_20 = local_10;
          }
LAB_0014eef0:
          local_18 = 0;
          *(undefined1 *)local_20 = 0;
          if (local_20 != local_10) {
            operator_delete(local_20);
          }
          plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
          iVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,local_100,local_e0,local_c0,local_a0);
          if (iVar4 == 0) {
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress successfully");
          }
          else {
            ecLog(0x10,1,"DEBUG",
                  "[ECSDKAPPManagerImpl]:handleConnectedBTAddress failed, return value: %d",iVar4);
          }
          goto LAB_0014ef70;
        }
      }
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
  iVar4 = -2;
LAB_0014ef70:
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  if (local_e0 != local_d0) {
    operator_delete(local_e0);
  }
  if (local_100 != local_f0) {
    operator_delete(local_100);
  }
  if (local_108 != (long *)0x0) {
    (**(code **)(*local_108 + 8))();
  }
  return iVar4;
}

