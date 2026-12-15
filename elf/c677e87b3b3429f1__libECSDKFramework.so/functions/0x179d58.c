// 功能：ECSDKTouchKeyManagerImpl：处理 SendTouchEvent。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent
// address: 0x179d58
// body: available
// range: 0x179d58-0x17a107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17a104 to 0x136a70 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendTouchEvent
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  char *__s1;
  undefined *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  AEvent *pAVar9;
  int local_84;
  long *local_80;
  short local_78;
  short local_76;
  undefined2 local_74;
  undefined8 local_72;
  undefined8 uStack_6a;
  undefined8 local_62;
  undefined8 uStack_5a;
  undefined4 local_50;
  undefined2 local_4c;
  ulong *local_48;
  ulong local_40;
  ulong local_38 [2];
  undefined8 local_28;
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_48 = local_38;
  local_28 = &local_18;
  local_4c = 0;
  local_84 = 0;
  local_80 = (long *)0x0;
  local_50 = 0;
  local_40 = 0;
  local_38[0] = local_38[0] & 0xffffffffffffff00;
  pAVar9 = *(AEvent **)param_1;
                    /* try { // try from 00179db8 to 00179dbb has its CatchHandler @ 0017a108 */
  FUN_00179bd0((string *)&local_28,"touch","");
                    /* try { // try from 00179dc8 to 00179dcb has its CatchHandler @ 0017a13c */
  cVar3 = AEvent::findVariant(pAVar9,(string *)&local_28,(ECVariant *)&local_80);
  if (local_28 != &local_18) {
    operator_delete(local_28);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 00179e04 to 00179f87 has its CatchHandler @ 0017a108 */
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find touch failed");
  }
  else {
    if (local_80 == (long *)0x0) {
      puVar6 = &void::typeinfo;
LAB_0017a02c:
      __s1 = *(char **)(puVar6 + 8);
      if ((__s1 != "N14ECSDKFrameWork16ECTouchEventDataE") &&
         ((*__s1 == '*' || (iVar4 = strcmp(__s1,"N14ECSDKFrameWork16ECTouchEventDataE"), iVar4 != 0)
          ))) goto LAB_0017a0dc;
    }
    else if (*(code **)(*local_80 + 0x10) !=
             ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type) {
      puVar6 = (undefined *)(**(code **)(*local_80 + 0x10))(local_80);
      goto LAB_0017a02c;
    }
    if (local_80 == (long *)0xfffffffffffffff8) {
LAB_0017a0dc:
      puVar7 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar7 = &PTR__ECBadVarCast_001cd7e0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar7,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
    }
    local_28 = (size_t *)CONCAT26(local_28._6_2_,(int6)local_80[1]);
    local_20 = local_10;
    FUN_00179bd0(&local_20,local_80[2],local_80[2] + local_80[3]);
    uVar2 = local_38[0];
    puVar1 = local_48;
    local_50 = SUB84(local_28,0);
    local_4c = local_28._4_2_;
    if (local_20 == local_10) {
      sVar8 = local_18;
      if (local_18 != 0) {
        if (local_18 == 1) {
          *(undefined1 *)local_48 = (undefined1)local_10[0];
          sVar8 = local_18;
        }
        else {
          memcpy(local_48,local_20,local_18);
          sVar8 = local_18;
        }
      }
      *(undefined1 *)((long)local_48 + sVar8) = 0;
      local_40 = sVar8;
    }
    else {
      if (local_48 != local_38) {
        local_48 = local_20;
        local_40 = local_18;
        local_38[0] = local_10[0];
        if (puVar1 != (ulong *)0x0) {
          local_20 = puVar1;
          local_10[0] = uVar2;
          goto LAB_00179efc;
        }
      }
      local_38[0] = local_10[0];
      local_40 = local_18;
      local_48 = local_20;
      local_20 = local_10;
    }
LAB_00179efc:
    local_18 = 0;
    *(undefined1 *)local_20 = 0;
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    local_78 = (short)local_50 - (short)*(undefined4 *)(this + 0x108);
    local_76 = local_50._2_2_ - (short)*(undefined4 *)(this + 0x10c);
    local_72 = 0;
    uStack_6a = 0;
    local_62 = 0;
    uStack_5a = 0;
    sVar8 = local_40;
    if (0x1f < local_40) {
      sVar8 = 0x1f;
    }
    local_74 = local_4c;
    memcpy(&local_72,local_48,sVar8);
    local_28 = &local_18;
    pAVar9 = *(AEvent **)param_1;
    FUN_00179bd0((string *)&local_28,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 00179f94 to 00179f97 has its CatchHandler @ 0017a15c */
    cVar3 = AEvent::findInt32(pAVar9,(string *)&local_28,&local_84);
    if (local_28 != &local_18) {
      operator_delete(local_28);
    }
    if (cVar3 != '\0') {
      plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar4 = (**(code **)(*plVar5 + 0xa8))(plVar5,&local_78,local_84);
      if (iVar4 == 0) {
        if (local_84 != 2) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent successfully");
        }
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent failed, return value: %d",iVar4);
      }
      goto LAB_00179e0c;
    }
                    /* try { // try from 00179fd0 to 0017a107 has its CatchHandler @ 0017a108 */
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find type failed");
  }
  iVar4 = -2;
LAB_00179e0c:
  if (local_48 != local_38) {
    operator_delete(local_48);
  }
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  return iVar4;
}

