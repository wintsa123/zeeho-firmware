// 功能：功能未能确认；可见对 ECContext::setMirrorLoop、Util::sleep 的调用。
// rea decompile_all
// name: CarbitECSDK::Mirror::configMirror
// address: 0x204420
// body: available
// range: 0x204420-0x20480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Mirror::configMirror(CarbitECSDK::ECMirrorConfig const&, unsigned int&, unsigned
   int&) */

int __thiscall
CarbitECSDK::Mirror::configMirror(Mirror *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  DeviceManager *pDVar1;
  int iVar2;
  long *plVar3;
  CtrlService *this_00;
  undefined8 uVar4;
  void *__dest;
  size_t sVar5;
  char local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance,false);
  this[9] = (Mirror)0x1;
  if (*(long **)(this + 0x18) == (long *)0x0) {
    plVar3 = *(long **)(this + 0x10);
    if (plVar3 != (long *)0x0) goto LAB_0020449c;
    if (*(int *)(this + 0x1d0) - 6U < 2 || *(int *)(this + 0x1d0) == 2) goto LAB_002044c8;
  }
  else {
    (**(code **)(**(long **)(this + 0x18) + 8))();
    *(undefined8 *)(this + 0x18) = 0;
    plVar3 = *(long **)(this + 0x10);
    if (plVar3 != (long *)0x0) {
LAB_0020449c:
      (**(code **)(*plVar3 + 8))();
      *(undefined8 *)(this + 0x10) = 0;
    }
    Util::sleep(100);
    if (*(int *)(this + 0x1d0) - 6U < 2 || *(int *)(this + 0x1d0) == 2) goto LAB_002044c8;
  }
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  sprintf(local_50,"tcp:%d",*(int *)(this + 0x44));
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_40[0] = auStack_30;
  sVar5 = strlen(local_50);
  FUN_00203138((string *)local_40,local_50,local_50 + sVar5);
  local_20[0] = auStack_10;
  sVar5 = strlen(local_50);
                    /* try { // try from 002046c0 to 002046c3 has its CatchHandler @ 00204864 */
  FUN_00203138((string *)local_20,local_50,local_50 + sVar5);
                    /* try { // try from 002046d0 to 002046d3 has its CatchHandler @ 00204868 */
  DeviceManager::forward(pDVar1,(string *)local_40,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  sprintf(local_50,"tcp:%d",*(int *)(this + 0x40));
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_40[0] = auStack_30;
  sVar5 = strlen(local_50);
  FUN_00203138((string *)local_40,local_50,local_50 + sVar5);
  local_20[0] = auStack_10;
  sVar5 = strlen(local_50);
                    /* try { // try from 00204770 to 00204773 has its CatchHandler @ 00204824 */
  FUN_00203138((string *)local_20,local_50,local_50 + sVar5);
                    /* try { // try from 00204780 to 00204783 has its CatchHandler @ 00204844 */
  DeviceManager::forward(pDVar1,(string *)local_40,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
LAB_002044c8:
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::setMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance,true);
  this_00 = operator_new(0xc0);
                    /* try { // try from 00204500 to 00204503 has its CatchHandler @ 0020480c */
  CtrlService::CtrlService
            (this_00,(string *)(this + 0x20),*(int *)(this + 0x40),*(uint *)(this + 0x48),this);
  *(CtrlService **)(this + 0x18) = this_00;
  iVar2 = CtrlService::start(this_00);
  if (iVar2 != 0) {
    uVar4 = (**(code **)(*(long *)this + 0x48))(this);
    ecLog(1,4,"ERROR","[%s]configMirror: failed to start CtrlService",uVar4);
    return iVar2;
  }
  iVar2 = CtrlService::sendConfig
                    (*(CtrlService **)(this + 0x18),param_1,(uint *)(this + 0x4c),
                     (uint *)(this + 0x50));
  if (iVar2 != 0) {
    uVar4 = (**(code **)(*(long *)this + 0x48))(this);
    ecLog(1,4,"ERROR","[%s]configMirror: failed to sendConfig",uVar4);
    return iVar2;
  }
  *param_2 = *(uint *)(this + 0x4c);
  *param_3 = *(uint *)(this + 0x50);
  if (param_1 != (ECMirrorConfig *)(this + 0x58)) {
    if (*(void **)(this + 0x80) != (void *)0x0) {
      free(*(void **)(this + 0x80));
      *(undefined8 *)(this + 0x80) = 0;
    }
    memcpy(this + 0x58,param_1,0x148);
    if ((0 < *(short *)(param_1 + 0x22)) && (*(long *)(param_1 + 0x28) != 0)) {
      __dest = malloc((long)(int)*(short *)(param_1 + 0x22) * 0x16);
      *(void **)(this + 0x80) = __dest;
      memcpy(__dest,*(void **)(param_1 + 0x28),(long)(int)*(short *)(param_1 + 0x22) * 0x16);
    }
  }
  this[9] = (Mirror)0x0;
  return 0;
}

