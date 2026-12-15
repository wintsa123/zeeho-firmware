// 功能：功能未能确认；可见对 ecLog、snprintf 的调用。
// rea decompile_all
// name: FUN_002595c4
// address: 0x2595c4
// body: available
// range: 0x2595c4-0x2595c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002595c4(void)

{
  DeviceManager *pDVar1;
  size_t sVar2;
  size_t *psVar3;
  size_t *__dest;
  size_t **ppsVar4;
  size_t sStack_78;
  char acStack_70 [24];
  char acStack_58 [24];
  size_t **ppsStack_40;
  size_t *psStack_38;
  size_t *apsStack_30 [2];
  size_t *psStack_20;
  size_t sStack_18;
  size_t asStack_10 [2];
  
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts begin");
  acStack_70[0] = '\0';
  acStack_70[1] = '\0';
  acStack_70[2] = '\0';
  acStack_70[3] = '\0';
  acStack_70[4] = '\0';
  acStack_70[5] = '\0';
  acStack_70[6] = '\0';
  acStack_70[7] = '\0';
  acStack_70[8] = '\0';
  acStack_70[9] = '\0';
  acStack_70[10] = '\0';
  acStack_70[0xb] = '\0';
  acStack_70[0xc] = '\0';
  acStack_70[0xd] = '\0';
  acStack_70[0xe] = '\0';
  acStack_70[0xf] = '\0';
  acStack_58[0] = '\0';
  acStack_58[1] = '\0';
  acStack_58[2] = '\0';
  acStack_58[3] = '\0';
  acStack_58[4] = '\0';
  acStack_58[5] = '\0';
  acStack_58[6] = '\0';
  acStack_58[7] = '\0';
  acStack_58[8] = '\0';
  acStack_58[9] = '\0';
  acStack_58[10] = '\0';
  acStack_58[0xb] = '\0';
  acStack_58[0xc] = '\0';
  acStack_58[0xd] = '\0';
  acStack_58[0xe] = '\0';
  acStack_58[0xf] = '\0';
  acStack_70[0x10] = '\0';
  acStack_70[0x11] = '\0';
  acStack_70[0x12] = '\0';
  acStack_70[0x13] = '\0';
  acStack_58[0x10] = '\0';
  acStack_58[0x11] = '\0';
  acStack_58[0x12] = '\0';
  acStack_58[0x13] = '\0';
  snprintf(acStack_70,0x14,"tcp:%d",0x2aab);
  snprintf(acStack_58,0x14,"tcp:%d",0x2aab);
  ppsVar4 = apsStack_30;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  ppsStack_40 = ppsVar4;
  psStack_38 = (size_t *)strlen(acStack_70);
  psStack_20 = psStack_38;
  if (psStack_38 < (size_t *)0x10) {
    if (psStack_38 == (size_t *)0x1) {
      apsStack_30[0] = (size_t *)CONCAT71(apsStack_30[0]._1_7_,acStack_70[0]);
    }
    else if (psStack_38 != (size_t *)0x0) goto LAB_002598a0;
  }
  else {
    ppsVar4 = (size_t **)
              std::__cxx11::string::_M_create((string *)&ppsStack_40,(ulong *)&psStack_20,0);
    apsStack_30[0] = psStack_20;
    ppsStack_40 = ppsVar4;
LAB_002598a0:
    memcpy(ppsVar4,acStack_70,(size_t)psStack_38);
    ppsVar4 = ppsStack_40;
    psStack_38 = psStack_20;
  }
  psVar3 = asStack_10;
  *(undefined1 *)((long)ppsVar4 + (long)psStack_38) = 0;
  psStack_20 = psVar3;
  sVar2 = strlen(acStack_58);
  sStack_78 = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      asStack_10[0] = CONCAT71(asStack_10[0]._1_7_,acStack_58[0]);
    }
    else if (sVar2 != 0) {
      goto LAB_00259908;
    }
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((string *)&psStack_20,&sStack_78,0);
    asStack_10[0] = sStack_78;
    psStack_20 = psVar3;
LAB_00259908:
    memcpy(psVar3,acStack_58,sVar2);
    psVar3 = psStack_20;
  }
  *(undefined1 *)((long)psVar3 + sStack_78) = 0;
  sStack_18 = sStack_78;
  CarbitECSDK::DeviceManager::forward(pDVar1,(string *)&ppsStack_40,(string *)&psStack_20);
  if (psStack_20 != asStack_10) {
    operator_delete(psStack_20);
  }
  if (ppsStack_40 != apsStack_30) {
    operator_delete(ppsStack_40);
  }
  snprintf(acStack_70,0x14,"tcp:%d",0x2aac);
  snprintf(acStack_58,0x14,"tcp:%d",0x2aac);
  ppsVar4 = apsStack_30;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::createInstance);
  ppsStack_40 = ppsVar4;
  psVar3 = (size_t *)strlen(acStack_70);
  pDVar1 = CarbitECSDK::Singleton<CarbitECSDK::DeviceManager>::sInstance;
  psStack_20 = psVar3;
  if (psVar3 < (size_t *)0x10) {
    if (psVar3 == (size_t *)0x1) {
      apsStack_30[0] = (size_t *)CONCAT71(apsStack_30[0]._1_7_,acStack_70[0]);
    }
    else if (psVar3 != (size_t *)0x0) goto LAB_002598d4;
  }
  else {
    ppsVar4 = (size_t **)
              std::__cxx11::string::_M_create((string *)&ppsStack_40,(ulong *)&psStack_20,0);
    apsStack_30[0] = psStack_20;
    ppsStack_40 = ppsVar4;
LAB_002598d4:
    memcpy(ppsVar4,acStack_70,(size_t)psVar3);
    ppsVar4 = ppsStack_40;
    psVar3 = psStack_20;
  }
  __dest = asStack_10;
  *(undefined1 *)((long)ppsVar4 + (long)psVar3) = 0;
  psStack_38 = psVar3;
  psStack_20 = __dest;
  sVar2 = strlen(acStack_58);
  sStack_78 = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      asStack_10[0] = CONCAT71(asStack_10[0]._1_7_,acStack_58[0]);
      goto LAB_002597d4;
    }
    if (sVar2 == 0) goto LAB_002597d4;
  }
  else {
    __dest = (size_t *)std::__cxx11::string::_M_create((string *)&psStack_20,&sStack_78,0);
    asStack_10[0] = sStack_78;
    psStack_20 = __dest;
  }
  memcpy(__dest,acStack_58,sVar2);
  __dest = psStack_20;
LAB_002597d4:
  *(undefined1 *)((long)__dest + sStack_78) = 0;
  sStack_18 = sStack_78;
  CarbitECSDK::DeviceManager::forward(pDVar1,(string *)&ppsStack_40,(string *)&psStack_20);
  if (psStack_20 != asStack_10) {
    operator_delete(psStack_20);
  }
  if (ppsStack_40 != apsStack_30) {
    operator_delete(ppsStack_40);
  }
  ecLog(1,1,"DEBUG","[NetLinkManager]forwardNetLinkPorts end");
  return 0;
}

