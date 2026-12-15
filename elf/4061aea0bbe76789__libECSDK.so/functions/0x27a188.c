// 功能：功能未能确认；可见对 ECContext::getConfig、ECContext::getCarDescription 的调用。
// rea decompile_all
// name: CarbitECSDK::WifiManager::publishMdns
// address: 0x27a188
// body: available
// range: 0x27a188-0x27a95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::WifiManager::publishMdns(unsigned short) */

undefined4 __thiscall CarbitECSDK::WifiManager::publishMdns(WifiManager *this,ushort param_1)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 *local_2d8 [2];
  undefined1 auStack_2c8 [16];
  char *local_2b8;
  ulong uStack_2b0;
  char acStack_2a8 [16];
  undefined1 *local_298 [2];
  undefined1 auStack_288 [16];
  undefined1 *local_278 [2];
  undefined1 auStack_268 [16];
  undefined1 *local_258 [2];
  undefined1 auStack_248 [16];
  undefined1 *local_238 [2];
  undefined1 auStack_228 [16];
  undefined1 *local_218 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1e8 [16];
  undefined8 *local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  uint local_1b8;
  undefined1 *local_1b0;
  long lStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 0027a1f8 to 0027a1fb has its CatchHandler @ 0027aaf4 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%u",(string *)local_2d8,(ulong)local_1b8);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 0027a314 to 0027a353 has its CatchHandler @ 0027aae8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar3 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar7 = (char *)0xffffffffffffffff;
  local_2b8 = acStack_2a8;
  pcVar1 = (char *)(lVar3 + 0x44);
  if (pcVar1 != (char *)0x0) {
    sVar4 = strlen(pcVar1);
    pcVar7 = pcVar1 + sVar4;
  }
  FUN_002790e0(&local_2b8,pcVar1,pcVar7);
                    /* try { // try from 0027a374 to 0027a377 has its CatchHandler @ 0027aae0 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)local_298,(ulong)(uint)param_1);
                    /* try { // try from 0027a380 to 0027a393 has its CatchHandler @ 0027aad8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
                    /* try { // try from 0027a3b0 to 0027a3b3 has its CatchHandler @ 0027aac0 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)local_278,(ulong)local_1d8 & 0xffffffff);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 0027a4cc to 0027a4df has its CatchHandler @ 0027aab8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_258[0] = auStack_248;
                    /* try { // try from 0027a4f8 to 0027a4fb has its CatchHandler @ 0027aaa4 */
  FUN_002790e0((string *)local_258,local_1b0,local_1b0 + lStack_1a8);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
                    /* try { // try from 0027a614 to 0027a647 has its CatchHandler @ 0027aa9c */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  plVar5 = (long *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_238[0] = auStack_228;
  FUN_002790e0((string *)local_238,*plVar5,*plVar5 + plVar5[1]);
                    /* try { // try from 0027a650 to 0027a68f has its CatchHandler @ 0027aa94 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  lVar3 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar7 = (char *)0xffffffffffffffff;
  local_218[0] = auStack_208;
  pcVar1 = (char *)(lVar3 + 0x44);
  if (pcVar1 != (char *)0x0) {
    sVar4 = strlen(pcVar1);
    pcVar7 = pcVar1 + sVar4;
  }
  FUN_002790e0((string *)local_218,pcVar1,pcVar7);
                    /* try { // try from 0027a698 to 0027a6cf has its CatchHandler @ 0027aa8c */
  mDNSInterface_setServiceName("EasyConn");
  mDNSInterface_setServiceType("_EasyConn._tcp");
  mDNSInterface_setDomain("local.");
  mDNSInterface_setPortNumber((uint)param_1);
  std::operator+("flavor=",(string *)local_2d8);
                    /* try { // try from 0027a6d4 to 0027a6d7 has its CatchHandler @ 0027aa88 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
  local_1f8[0] = auStack_1e8;
                    /* try { // try from 0027a70c to 0027a70f has its CatchHandler @ 0027aa8c */
  FUN_002790e0((string *)local_1f8,"huname=","");
                    /* try { // try from 0027a718 to 0027a71b has its CatchHandler @ 0027aa80 */
  puVar6 = (undefined8 *)std::__cxx11::string::_M_append((string *)local_1f8,local_2b8,uStack_2b0);
  local_1d8 = &local_1c8;
  if ((undefined8 *)*puVar6 == puVar6 + 2) {
    local_1c8 = puVar6[2];
    uStack_1c0 = puVar6[3];
  }
  else {
    local_1c8 = puVar6[2];
    local_1d8 = (undefined8 *)*puVar6;
  }
  local_1d0 = (void *)puVar6[1];
  *puVar6 = puVar6 + 2;
  puVar6[1] = 0;
  *(undefined1 *)(puVar6 + 2) = 0;
                    /* try { // try from 0027a754 to 0027a757 has its CatchHandler @ 0027aa48 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
  if (local_1f8[0] != auStack_1e8) {
    operator_delete(local_1f8[0]);
  }
                    /* try { // try from 0027a790 to 0027a793 has its CatchHandler @ 0027aa8c */
  std::operator+("port=",(string *)local_298);
                    /* try { // try from 0027a798 to 0027a79b has its CatchHandler @ 0027aa7c */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 0027a7c0 to 0027a7c3 has its CatchHandler @ 0027aa8c */
  std::operator+("channel=",(string *)local_278);
                    /* try { // try from 0027a7c8 to 0027a7cb has its CatchHandler @ 0027aa78 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 0027a7f0 to 0027a7f3 has its CatchHandler @ 0027aa8c */
  std::operator+("packagename=",(string *)local_258);
                    /* try { // try from 0027a7f8 to 0027a7fb has its CatchHandler @ 0027aa20 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 0027a820 to 0027a823 has its CatchHandler @ 0027aa8c */
  std::operator+("huid=",(string *)local_238);
                    /* try { // try from 0027a828 to 0027a82b has its CatchHandler @ 0027a960 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 0027a850 to 0027a853 has its CatchHandler @ 0027aa8c */
  std::operator+("ec_name=",(string *)local_218);
                    /* try { // try from 0027a858 to 0027a85b has its CatchHandler @ 0027aa24 */
  mDNSInterface_addtxt_item(local_1d8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
                    /* try { // try from 0027a870 to 0027a947 has its CatchHandler @ 0027aa8c */
  iVar2 = mDNSInterface_PublishService();
  uVar8 = 0;
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR","[WifiManager]publishMdns: failed to mDNSInterface_PublishService");
    uVar8 = 0xfffffffd;
  }
  if (local_218[0] != auStack_208) {
    operator_delete(local_218[0]);
  }
  if (local_238[0] != auStack_228) {
    operator_delete(local_238[0]);
  }
  if (local_258[0] != auStack_248) {
    operator_delete(local_258[0]);
  }
  if (local_278[0] != auStack_268) {
    operator_delete(local_278[0]);
  }
  if (local_298[0] != auStack_288) {
    operator_delete(local_298[0]);
  }
  if (local_2b8 != acStack_2a8) {
    operator_delete(local_2b8);
  }
  if (local_2d8[0] != auStack_2c8) {
    operator_delete(local_2d8[0]);
  }
  return uVar8;
}

