// 功能：构造 imuxUsbDevice 对象。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::imuxUsbDevice
// address: 0x1a6970
// body: available
// range: 0x1a6970-0x1a6aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxUsbDevice::imuxUsbDevice(CarbitECSDK::Muxer*, usb_device*) */

void __thiscall
CarbitECSDK::imuxUsbDevice::imuxUsbDevice(imuxUsbDevice *this,Muxer *param_1,usb_device *param_2)

{
  void *pvVar1;
  
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
                    /* try { // try from 001a6990 to 001a6993 has its CatchHandler @ 001a6ab0 */
  imuxDevice::imuxDevice((imuxDevice *)this,param_1,1);
                    /* try { // try from 001a69a0 to 001a69a3 has its CatchHandler @ 001a6b40 */
  tihmstar::Manager::Manager((Manager *)(this + 0x128));
  *(usb_device **)(this + 0x160) = param_2;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined ***)this = &PTR__imuxUsbDevice_003467f8;
  *(undefined ***)(this + 0x128) = &PTR_loopEvent_00346840;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined2 *)(this + 0x1b4) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(imuxUsbDevice **)(this + 0x200) = this + 0x1f0;
  *(imuxUsbDevice **)(this + 0x208) = this + 0x1f0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x268));
  pvVar1 = malloc(0xffff);
  *(undefined4 *)(this + 0x168) = 0;
  *(void **)(this + 0x170) = pvVar1;
  *(undefined8 *)(this + 0x178) = 0;
  memset(this + 0x18,0,0x100);
  snprintf((char *)(this + 0x18),0x100,"%s",(char *)(*(long *)(this + 0x160) + 0x16));
  *(undefined4 *)(this + 0x218) = 0;
  pvVar1 = malloc(0x4000);
  *(void **)(this + 0x220) = pvVar1;
  pvVar1 = malloc(0x4000);
  *(void **)(this + 0x228) = pvVar1;
  this[0x230] = (imuxUsbDevice)0x0;
                    /* try { // try from 001a6a94 to 001a6a97 has its CatchHandler @ 001a6b10 */
  std::__cxx11::string::_M_replace((ulong)(this + 0x140),0,*(char **)(this + 0x148),0x2e7690);
  return;
}

