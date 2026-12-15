// 功能：ECSDKFrameContext：初始化 Options。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::initOptions
// address: 0x165070
// body: available
// range: 0x165070-0x16585f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::initOptions(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::initOptions(ECSDKFrameContext *this,Value *param_1)

{
  size_t __n;
  bool bVar1;
  ECSDKFrameContext local_5e;
  ECSDKFrameContext local_5d;
  ECSDKFrameContext local_5c;
  ECSDKFrameContext local_5b;
  ECSDKFrameContext local_5a;
  ECSDKFrameContext local_59;
  ECSDKFrameContext local_58;
  ECSDKFrameContext local_57;
  ECSDKFrameContext local_56;
  ECSDKFrameContext local_55;
  ECSDKFrameContext local_54;
  ECSDKFrameContext local_53;
  ECSDKFrameContext local_52;
  ECSDKFrameContext local_51;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined1 *local_40;
  ulong uStack_38;
  undefined1 local_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_40 = local_30;
  uStack_38 = 0;
  local_30[0] = 0;
  memset(this + 0x1764,0,0x1120);
  local_20[0] = auStack_10;
                    /* try { // try from 001650d4 to 001650d7 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_workspace","");
                    /* try { // try from 001650e8 to 001650eb has its CatchHandler @ 00165904 */
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    __n = uStack_38;
    if (0xfff < uStack_38) {
      __n = 0xfff;
    }
    memcpy(this + 0x1764,local_40,__n);
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165140 to 00165143 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_scanADB","");
                    /* try { // try from 00165154 to 00165157 has its CatchHandler @ 00165900 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_5e);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2764] = local_5e;
  }
  else {
    this[0x2764] = (ECSDKFrameContext)0x0;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001651a0 to 001651a3 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_scanAOA","");
                    /* try { // try from 001651b4 to 001651b7 has its CatchHandler @ 001658fc */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_5d);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2765] = local_5d;
  }
  else {
    this[0x2765] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001651fc to 001651ff has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_scanIOSUsb","");
                    /* try { // try from 00165210 to 00165213 has its CatchHandler @ 001658f8 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_5c);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2766] = local_5c;
  }
  else {
    this[0x2766] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165258 to 0016525b has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportRVForAdb","");
                    /* try { // try from 0016526c to 0016526f has its CatchHandler @ 001658f4 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_5b);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2767] = local_5b;
  }
  else {
    this[0x2767] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001652b4 to 001652b7 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_isAppMirrorForAdb","");
                    /* try { // try from 001652c8 to 001652cb has its CatchHandler @ 001658f0 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_5a);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2768] = local_5a;
  }
  else {
    this[0x2768] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165310 to 00165313 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportScreenMirroring","");
                    /* try { // try from 00165324 to 00165327 has its CatchHandler @ 001658ec */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_59);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2769] = local_59;
  }
  else {
    this[0x2769] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 0016536c to 0016536f has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportThirdPartyApp","");
                    /* try { // try from 00165380 to 00165383 has its CatchHandler @ 001658e8 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_58);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x276a] = local_58;
  }
  else {
    this[0x276a] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001653c8 to 001653cb has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportLandscapeAdaptive","");
                    /* try { // try from 001653dc to 001653df has its CatchHandler @ 001658e4 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_57);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x276b] = local_57;
  }
  else {
    this[0x276b] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165424 to 00165427 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportScreenTouch","");
                    /* try { // try from 00165438 to 0016543b has its CatchHandler @ 001658e0 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_56);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x276c] = local_56;
  }
  else {
    this[0x276c] = (ECSDKFrameContext)0x0;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165480 to 00165483 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportOTAUpdate","");
                    /* try { // try from 00165494 to 00165497 has its CatchHandler @ 001658dc */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_55);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x276d] = local_55;
  }
  else {
    this[0x276d] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001654dc to 001654df has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportBackDesktop","");
                    /* try { // try from 001654f0 to 001654f3 has its CatchHandler @ 001658d8 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_54);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x276e] = local_54;
  }
  else {
    this[0x276e] = (ECSDKFrameContext)0x1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165538 to 0016553b has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_mirrorMode","");
                    /* try { // try from 0016554c to 0016554f has its CatchHandler @ 001658d4 */
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_50);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2770) = local_50;
  }
  else {
    *(undefined4 *)(this + 0x2770) = 1;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165594 to 00165597 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_bluetoothPolicy","");
                    /* try { // try from 001655a8 to 001655ab has its CatchHandler @ 001658d0 */
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_4c);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2774) = local_4c;
  }
  else {
    *(undefined4 *)(this + 0x2774) = 2;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001655f0 to 001655f3 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_useCarBtCallRecords","");
                    /* try { // try from 00165604 to 00165607 has its CatchHandler @ 001658cc */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_53);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2778] = local_53;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 0016564c to 0016564f has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_supportPhoneSignal","");
                    /* try { // try from 00165660 to 00165663 has its CatchHandler @ 001658c8 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_52);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x2779] = local_52;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 001656a8 to 001656ab has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_disableShowCallInfo","");
                    /* try { // try from 001656bc to 001656bf has its CatchHandler @ 001658c4 */
  bVar1 = getValue<bool>(this,param_1,(string *)local_20,(bool *)&local_51);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    this[0x277a] = local_51;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165704 to 00165707 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_socketTimeoutPeriod","");
                    /* try { // try from 00165718 to 0016571b has its CatchHandler @ 001658a4 */
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_48);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2780) = local_48;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00165760 to 00165763 has its CatchHandler @ 00165860 */
  FUN_00164680((string *)local_20,"opt_disablePageInRVMap","");
                    /* try { // try from 00165774 to 00165777 has its CatchHandler @ 00165880 */
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_44);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x277c) = local_44;
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return;
}

