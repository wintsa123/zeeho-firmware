// 功能：ECSDKToolKitImpl：处理 OpenFileTransport。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport
// address: 0x175028
// body: available
// range: 0x175028-0x175373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  AEvent *pAVar7;
  int local_8c;
  long *local_88;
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
  
  local_80 = local_70;
  local_60 = local_50;
  local_20 = local_10;
  local_8c = 0;
  local_88 = (long *)0x0;
  local_78 = 0;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  pAVar7 = *(AEvent **)param_1;
  local_58 = 0;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
                    /* try { // try from 0017508c to 0017508f has its CatchHandler @ 001753d8 */
  FUN_001736f0((string *)&local_20,"speed","");
                    /* try { // try from 0017509c to 0017509f has its CatchHandler @ 00175400 */
  cVar3 = AEvent::findInt32(pAVar7,(string *)&local_20,&local_8c);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 != '\0') {
    local_20 = local_10;
    pAVar7 = *(AEvent **)param_1;
                    /* try { // try from 001750e0 to 001750e3 has its CatchHandler @ 001753d8 */
    FUN_001736f0((string *)&local_20,"fileType","");
                    /* try { // try from 001750f4 to 001750f7 has its CatchHandler @ 001753e0 */
    cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_88);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (cVar3 != '\0') {
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_88);
      uVar2 = local_70[0];
      puVar1 = local_80;
      if (local_40 == local_30) {
        sVar5 = local_38;
        if (local_38 != 0) {
          if (local_38 == 1) {
            *(undefined1 *)local_80 = (undefined1)local_30[0];
            sVar5 = local_38;
          }
          else {
            memcpy(local_80,local_40,local_38);
            sVar5 = local_38;
          }
        }
        *(undefined1 *)((long)local_80 + sVar5) = 0;
        local_78 = sVar5;
      }
      else {
        if (local_80 != local_70) {
          local_80 = local_40;
          local_78 = local_38;
          local_70[0] = local_30[0];
          if (puVar1 != (ulong *)0x0) {
            local_40 = puVar1;
            local_30[0] = uVar2;
            goto LAB_001751d8;
          }
        }
        local_70[0] = local_30[0];
        local_78 = local_38;
        local_80 = local_40;
        local_40 = local_30;
      }
LAB_001751d8:
      local_38 = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      local_20 = local_10;
      pAVar7 = *(AEvent **)param_1;
      FUN_001736f0((string *)&local_20,"savePath","");
                    /* try { // try from 00175224 to 00175227 has its CatchHandler @ 00175374 */
      cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_88);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (cVar3 != '\0') {
                    /* try { // try from 00175250 to 001752c7 has its CatchHandler @ 001753d8 */
        ecVarCast<std::__cxx11::string>((ECVariant *)&local_88);
        uVar2 = local_50[0];
        puVar1 = local_60;
        if (local_20 == local_10) {
          sVar5 = local_18;
          if (local_18 != 0) {
            if (local_18 == 1) {
              *(undefined1 *)local_60 = (undefined1)local_10[0];
              sVar5 = local_18;
            }
            else {
              memcpy(local_60,local_20,local_18);
              sVar5 = local_18;
            }
          }
          *(undefined1 *)((long)local_60 + sVar5) = 0;
          local_58 = sVar5;
        }
        else {
          if (local_60 != local_50) {
            local_60 = local_20;
            local_58 = local_18;
            local_50[0] = local_10[0];
            if (puVar1 != (ulong *)0x0) {
              local_20 = puVar1;
              local_10[0] = uVar2;
              goto LAB_00175290;
            }
          }
          local_50[0] = local_10[0];
          local_58 = local_18;
          local_60 = local_20;
          local_20 = local_10;
        }
LAB_00175290:
        local_18 = 0;
        *(undefined1 *)local_20 = 0;
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        plVar4 = (long *)CarbitECSDK::ECSDK::getInstance();
        (**(code **)(*plVar4 + 0x340))(plVar4,local_8c,local_80,local_60);
        uVar6 = 0;
        goto LAB_00175138;
      }
    }
  }
                    /* try { // try from 00175130 to 00175217 has its CatchHandler @ 001753d8 */
  ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
  uVar6 = 0xfffffffe;
LAB_00175138:
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  return uVar6;
}

