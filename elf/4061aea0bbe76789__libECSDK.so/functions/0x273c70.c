// 功能：功能未能确认；可见对 ecLog、libusb_init 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbManager::start
// address: 0x273c70
// body: available
// range: 0x273c70-0x273e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::start(CarbitECSDK::UsbParams const&) */

undefined8 __thiscall CarbitECSDK::UsbManager::start(UsbManager *this,UsbParams *param_1)

{
  UsbManager UVar1;
  UsbManager UVar2;
  UsbManager UVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 extraout_x1;
  char *pcVar6;
  long *local_8;
  
  ecLog(1,1,"DEBUG","[UsbManager]start: begin");
  pcVar6 = "[UsbManager]start: the poll thread has been launched";
  if (*(long *)(this + 0xe8) == 0) {
    if ((*(long *)(this + 0x170) != 0) ||
       (iVar4 = libusb_init(this + 0x170,extraout_x1,"registerCarCmds",
                            "[UsbManager]start: the poll thread has been launched"), iVar4 == 0)) {
      this[0x168] = (UsbManager)0x1;
      UVar1 = *(UsbManager *)(param_1 + 1);
      UVar2 = *(UsbManager *)(param_1 + 2);
      UVar3 = *(UsbManager *)(param_1 + 3);
      *this = *(UsbManager *)param_1;
      this[1] = UVar1;
      this[2] = UVar2;
      this[3] = UVar3;
      std::__cxx11::string::_M_assign((string *)(this + 8),(string *)(param_1 + 8));
      std::__cxx11::string::_M_assign((string *)(this + 0x28),(string *)(param_1 + 0x28));
      std::__cxx11::string::_M_assign((string *)(this + 0x48),(string *)(param_1 + 0x48));
      std::__cxx11::string::_M_assign((string *)(this + 0x68),(string *)(param_1 + 0x68));
      std::__cxx11::string::_M_assign((string *)(this + 0x88),(string *)(param_1 + 0x88));
      std::__cxx11::string::_M_assign((string *)(this + 0xa8),(string *)(param_1 + 0xa8));
      std::__cxx11::string::_M_assign((string *)(this + 200),(string *)(param_1 + 200));
      QTDeviceTimerManager::setSwitchQT((QTDeviceTimerManager *)(this + 0x180),false);
      initializeUsbFilter(this);
      puVar5 = operator_new(8);
      *puVar5 = 0;
                    /* try { // try from 00273d68 to 00273d6b has its CatchHandler @ 00273e44 */
      local_8 = operator_new(0x18);
      *local_8 = (long)&PTR___State_impl_004adab0;
      local_8[1] = (long)this;
      local_8[2] = (long)pollDevices;
                    /* try { // try from 00273da0 to 00273da3 has its CatchHandler @ 00273e18 */
      std::thread::_M_start_thread(puVar5,&local_8,pthread_create);
      if (local_8 != (long *)0x0) {
        (**(code **)(*local_8 + 8))();
      }
      *(undefined8 **)(this + 0xe8) = puVar5;
      ecLog(1,1,"DEBUG","[UsbManager]start: end");
      return 0;
    }
    pcVar6 = "[UsbManager]start: failed to libusb_init";
  }
  ecLog(1,4,"ERROR",pcVar6);
  return 0xfffffffd;
}

