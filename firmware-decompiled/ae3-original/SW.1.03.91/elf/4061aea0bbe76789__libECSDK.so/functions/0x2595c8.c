// 功能：功能未能确认；可见对 ecLog、snprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::NetLinkManager::forwardNetLinkPorts
// address: 0x2595c8
// body: available
// range: 0x2595c8-0x259953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetLinkManager::forwardNetLinkPorts() */

undefined8 CarbitECSDK::NetLinkManager::forwardNetLinkPorts(void)

{
  DeviceManager *pDVar1;
  size_t sVar2;
  size_t *psVar3;
  size_t *__dest;
  size_t **ppsVar4;
  size_t local_78;
  char local_70 [24];
  char local_58 [24];
  size_t **local_40;
  size_t *local_38;
  size_t *local_30 [2];
  size_t *local_20;
  size_t local_18;
  size_t local_10 [2];
  
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts begin");
  local_70[0] = '\0';
  local_70[1] = '\0';
  local_70[2] = '\0';
  local_70[3] = '\0';
  local_70[4] = '\0';
  local_70[5] = '\0';
  local_70[6] = '\0';
  local_70[7] = '\0';
  local_70[8] = '\0';
  local_70[9] = '\0';
  local_70[10] = '\0';
  local_70[0xb] = '\0';
  local_70[0xc] = '\0';
  local_70[0xd] = '\0';
  local_70[0xe] = '\0';
  local_70[0xf] = '\0';
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_70[0x10] = '\0';
  local_70[0x11] = '\0';
  local_70[0x12] = '\0';
  local_70[0x13] = '\0';
  local_58[0x10] = '\0';
  local_58[0x11] = '\0';
  local_58[0x12] = '\0';
  local_58[0x13] = '\0';
  snprintf(local_70,0x14,"tcp:%d",0x2aab);
  snprintf(local_58,0x14,"tcp:%d",0x2aab);
  ppsVar4 = local_30;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_40 = ppsVar4;
  local_38 = (size_t *)strlen(local_70);
  local_20 = local_38;
  if (local_38 < (size_t *)0x10) {
    if (local_38 == (size_t *)0x1) {
      local_30[0] = (size_t *)CONCAT71(local_30[0]._1_7_,local_70[0]);
    }
    else if (local_38 != (size_t *)0x0) goto LAB_002598a0;
  }
  else {
    ppsVar4 = (size_t **)std::__cxx11::string::_M_create((string *)&local_40,(ulong *)&local_20,0);
    local_30[0] = local_20;
    local_40 = ppsVar4;
LAB_002598a0:
    memcpy(ppsVar4,local_70,(size_t)local_38);
    ppsVar4 = local_40;
    local_38 = local_20;
  }
  psVar3 = local_10;
  *(undefined1 *)((long)ppsVar4 + (long)local_38) = 0;
  local_20 = psVar3;
  sVar2 = strlen(local_58);
  local_78 = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,local_58[0]);
    }
    else if (sVar2 != 0) {
      goto LAB_00259908;
    }
  }
  else {
                    /* try { // try from 002598f8 to 002598fb has its CatchHandler @ 00259974 */
    psVar3 = (size_t *)std::__cxx11::string::_M_create((string *)&local_20,&local_78,0);
    local_10[0] = local_78;
    local_20 = psVar3;
LAB_00259908:
    memcpy(psVar3,local_58,sVar2);
    psVar3 = local_20;
  }
  *(undefined1 *)((long)psVar3 + local_78) = 0;
  local_18 = local_78;
                    /* try { // try from 002596fc to 002596ff has its CatchHandler @ 00259994 */
  DeviceManager::forward(pDVar1,(string *)&local_40,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  snprintf(local_70,0x14,"tcp:%d",0x2aac);
  snprintf(local_58,0x14,"tcp:%d",0x2aac);
  ppsVar4 = local_30;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  local_40 = ppsVar4;
  psVar3 = (size_t *)strlen(local_70);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_20 = psVar3;
  if (psVar3 < (size_t *)0x10) {
    if (psVar3 == (size_t *)0x1) {
      local_30[0] = (size_t *)CONCAT71(local_30[0]._1_7_,local_70[0]);
    }
    else if (psVar3 != (size_t *)0x0) goto LAB_002598d4;
  }
  else {
    ppsVar4 = (size_t **)std::__cxx11::string::_M_create((string *)&local_40,(ulong *)&local_20,0);
    local_30[0] = local_20;
    local_40 = ppsVar4;
LAB_002598d4:
    memcpy(ppsVar4,local_70,(size_t)psVar3);
    ppsVar4 = local_40;
    psVar3 = local_20;
  }
  __dest = local_10;
  *(undefined1 *)((long)ppsVar4 + (long)psVar3) = 0;
  local_38 = psVar3;
  local_20 = __dest;
  sVar2 = strlen(local_58);
  local_78 = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,local_58[0]);
      goto LAB_002597d4;
    }
    if (sVar2 == 0) goto LAB_002597d4;
  }
  else {
                    /* try { // try from 00259858 to 0025985b has its CatchHandler @ 00259954 */
    __dest = (size_t *)std::__cxx11::string::_M_create((string *)&local_20,&local_78,0);
    local_10[0] = local_78;
    local_20 = __dest;
  }
  memcpy(__dest,local_58,sVar2);
  __dest = local_20;
LAB_002597d4:
  *(undefined1 *)((long)__dest + local_78) = 0;
  local_18 = local_78;
                    /* try { // try from 002597e8 to 002597eb has its CatchHandler @ 002599b4 */
  DeviceManager::forward(pDVar1,(string *)&local_40,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts end");
  return 0;
}

