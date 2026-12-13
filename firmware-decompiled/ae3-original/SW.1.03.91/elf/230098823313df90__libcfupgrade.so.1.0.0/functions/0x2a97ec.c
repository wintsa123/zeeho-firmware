// 功能：功能未能确认；记录 ADDMUpgrade 日志“Initializing addm upgrade...”。
// rea decompile_all
// name: mmi::upgrade::ADDMUpgrade::initialize
// address: 0x2a97ec
// body: available
// range: 0x2a97ec-0x2a99d3 inclusive
// range: 0x2a9a20-0x2a9a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMUpgrade::initialize() */

undefined4 __thiscall mmi::upgrade::ADDMUpgrade::initialize(ADDMUpgrade *this)

{
  bool bVar1;
  undefined4 unaff_w20;
  AddmUpgradeResponse aAStack_d8 [112];
  ADDMHttp aAStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  duration<long,std::ratio<1l,1000l>> adStack_10 [11];
  char local_5;
  uint local_4;
  
  local_4 = 0;
  local_5 = '\0';
  _mmi_vlog(6,"ADDMUpgrade",0x2d,"Initializing addm upgrade...");
  mmi::upgrade::ADDMHttp::ADDMHttp(aAStack_68);
  do {
    if (2 < local_4) {
      _mmi_vlog(3,"ADDMUpgrade",0x3e,"Send ADDM upgrade request failed, abandon!");
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff10);
      return 0xffffffff;
    }
    AddmUpgradeResponse::AddmUpgradeResponse(aAStack_d8);
    std::allocator<char>::allocator();
                    /* try { // try from 002a985c to 002a985f has its CatchHandler @ 002a99fc */
    std::__cxx11::string::string(asStack_60,"192.168.43.1",aaStack_40);
    std::allocator<char>::allocator();
                    /* try { // try from 002a9878 to 002a987b has its CatchHandler @ 002a99e4 */
    std::__cxx11::string::string(asStack_38,"/v1.0/dashcam/OTA/update",aaStack_18);
                    /* try { // try from 002a988c to 002a988f has its CatchHandler @ 002a99d4 */
    local_5 = mmi::upgrade::ADDMHttp::sendHttpRequest
                        ((string *)aAStack_68,asStack_60,(AddmUpgradeResponse *)asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    local_4 = local_4 + 1;
                    /* try { // try from 002a98ec to 002a9977 has its CatchHandler @ 002a9a0c */
    _mmi_vlog(6,"ADDMUpgrade",0x33,"Send ADDM upgrade request(%d/%d)",local_4,3);
    bVar1 = local_5 == '\0';
    if (bVar1) {
      _mmi_vlog(6,"ADDMUpgrade",0x39,"Wait %d seconds to retry",10);
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                (adStack_10,(uint *)&DAT_002e7a84);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_10);
    }
    else {
      _mmi_vlog(4,"ADDMUpgrade",0x35,"Addm upgrade start");
      IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,1);
      unaff_w20 = 0;
    }
    AddmUpgradeResponse::~AddmUpgradeResponse(aAStack_d8);
  } while (bVar1);
  return unaff_w20;
}

