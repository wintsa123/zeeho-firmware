// 功能：ECSDKFrameworkImpl：处理 BindTransportWifiDevice。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice
// address: 0x169ef8
// body: available
// range: 0x169ef8-0x16a11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice(std::shared_ptr<AEvent> const&)
    */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice
          (ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  size_t sVar5;
  AEvent *pAVar6;
  int local_6c;
  long *local_68;
  ulong *local_60;
  size_t local_58;
  ulong local_50 [2];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:handleBindTransportWifiDevice");
  local_60 = local_50;
  local_40[0] = auStack_30;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  pAVar6 = *(AEvent **)param_1;
  local_68 = (long *)0x0;
  local_58 = 0;
                    /* try { // try from 00169f64 to 00169f67 has its CatchHandler @ 0016a174 */
  FUN_00168250((string *)local_40,"phoneIp","");
                    /* try { // try from 00169f7c to 00169f7f has its CatchHandler @ 0016a154 */
  cVar3 = AEvent::findVariant(pAVar6,(string *)local_40,(ECVariant *)&local_68);
  if (cVar3 == '\0') {
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    goto LAB_00169fa0;
  }
  local_20 = local_10;
  pAVar6 = *(AEvent **)param_1;
                    /* try { // try from 0016a008 to 0016a00b has its CatchHandler @ 0016a18c */
  FUN_00168250((string *)&local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 0016a018 to 0016a01b has its CatchHandler @ 0016a19c */
  cVar3 = AEvent::findInt32(pAVar6,(string *)&local_20,&local_6c);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  if (cVar3 == '\0') goto LAB_00169fa0;
                    /* try { // try from 0016a058 to 0016a0cb has its CatchHandler @ 0016a120 */
  ecVarCast<std::__cxx11::string>((ECVariant *)&local_68);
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
        goto LAB_0016a098;
      }
    }
    local_50[0] = local_10[0];
    local_58 = local_18;
    local_60 = local_20;
    local_20 = local_10;
  }
LAB_0016a098:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  plVar4 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar4 + 0x50))(plVar4,local_6c,local_60);
LAB_00169fa0:
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  return;
}

