// 功能：构造 UDSDeviceCanUpgrade 对象。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::UDSDeviceCanUpgrade
// address: 0x2bfe4c
// body: available
// range: 0x2bfe4c-0x2bffcf inclusive
// range: 0x2c0050-0x2c005b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::UDSDeviceCanUpgrade(mmi::upgrade::IUpgradeService*,
   mmi::upgrade::ComponentInfo) */

void __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::UDSDeviceCanUpgrade
          (UDSDeviceCanUpgrade *this,undefined8 param_1,ComponentInfo *param_3)

{
  IUpgradeComponent::IUpgradeComponent((IUpgradeComponent *)this);
  *(undefined ***)this = &PTR__UDSDeviceCanUpgrade_003512a0;
                    /* try { // try from 002bfe8c to 002bfe8f has its CatchHandler @ 002c003c */
  ComponentInfo::ComponentInfo((ComponentInfo *)(this + 0x18),param_3);
  *(undefined8 *)(this + 0xe8) = param_1;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::vector
            ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
             (this + 0x110));
  *(undefined4 *)(this + 0x128) = 0;
                    /* try { // try from 002bfed8 to 002bfedb has its CatchHandler @ 002c001c */
  CRC32::CRC32((CRC32 *)(this + 300));
  *(undefined4 *)(this + 0x130) = 0;
  std::__cxx11::string::string((string *)(this + 0x138));
  this[0x158] = (UDSDeviceCanUpgrade)0x0;
  this[0x159] = (UDSDeviceCanUpgrade)0x0;
  this[0x15a] = (UDSDeviceCanUpgrade)0x0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x178),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x179),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x17a),false);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x17b),false);
                    /* try { // try from 002bff5c to 002bff5f has its CatchHandler @ 002bfffc */
  std::chrono::
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
  ::time_point((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                *)(this + 0x180));
  std::thread::thread((thread *)(this + 0x188));
  std::condition_variable::condition_variable((condition_variable *)(this + 400));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x1c0));
  std::mutex::mutex((mutex *)(this + 0x1f0));
  std::mutex::mutex((mutex *)(this + 0x220));
  std::mutex::mutex((mutex *)(this + 0x250));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x280),true);
  *(undefined4 *)(this + 0x284) = 0;
                    /* try { // try from 002bffc8 to 002bffcb has its CatchHandler @ 002bffd0 */
  std::chrono::
  time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
  ::time_point((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                *)(this + 0x288));
  return;
}

