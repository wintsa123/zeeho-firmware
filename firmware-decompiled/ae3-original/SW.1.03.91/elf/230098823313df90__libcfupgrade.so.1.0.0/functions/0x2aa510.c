// 功能：功能未能确认；记录 ADDMUpgrade 日志“Verifying ADDM data...”。
// rea decompile_all
// name: mmi::upgrade::ADDMUpgrade::verify
// address: 0x2aa510
// body: available
// range: 0x2aa510-0x2aa843 inclusive
// range: 0x2aa8e0-0x2aa8eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMUpgrade::verify() */

undefined8 __thiscall mmi::upgrade::ADDMUpgrade::verify(ADDMUpgrade *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  string asStack_140 [32];
  int local_120 [2];
  undefined4 local_118;
  string asStack_110 [32];
  string asStack_f0 [64];
  ADDMHttp aAStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  char local_1;
  
  _mmi_vlog(6,"ADDMUpgrade",0xca,"Verifying ADDM data...");
  mmi::upgrade::ADDMHttp::ADDMHttp(aAStack_b0);
  AddmUpgradeResponse::AddmUpgradeResponse((AddmUpgradeResponse *)local_120);
  std::allocator<char>::allocator();
                    /* try { // try from 002aa56c to 002aa56f has its CatchHandler @ 002aa86c */
  std::__cxx11::string::string(asStack_a8,"192.168.43.1",aaStack_88);
  std::allocator<char>::allocator();
                    /* try { // try from 002aa588 to 002aa58b has its CatchHandler @ 002aa854 */
  std::__cxx11::string::string(asStack_80,"/v1.0/dashcam/OTA/updateResult",aaStack_60);
                    /* try { // try from 002aa59c to 002aa59f has its CatchHandler @ 002aa844 */
  local_1 = mmi::upgrade::ADDMHttp::sendHttpRequest
                      ((string *)aAStack_b0,asStack_a8,(AddmUpgradeResponse *)asStack_80);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  if ((local_1 == '\x01') || (local_120[0] == 0xc9)) {
    cVar1 = std::__cxx11::string::empty((string *)(this + 0x40));
    if (cVar1 != '\0') {
      std::__cxx11::string::string(asStack_140);
      std::allocator<char>::allocator();
                    /* try { // try from 002aa680 to 002aa683 has its CatchHandler @ 002aa88c */
      std::__cxx11::string::string(asStack_58,"ADDM_UPGRAED_VERSION",aaStack_38);
                    /* try { // try from 002aa68c to 002aa68f has its CatchHandler @ 002aa87c */
      local_8 = mmi::utils::MmiStorage::getString(asStack_58,asStack_140);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
      if (local_8 == 0) {
        uVar3 = std::__cxx11::string::c_str(asStack_140);
                    /* try { // try from 002aa6e0 to 002aa70b has its CatchHandler @ 002aa8bc */
        _mmi_vlog(6,"ADDMUpgrade",0xdb,
                  "get addm upgraded version from db file success, version = %s",uVar3);
      }
      else {
        _mmi_vlog(6,"ADDMUpgrade",0xdd,"no stored upgrade addm version");
      }
      std::allocator<char>::allocator();
                    /* try { // try from 002aa724 to 002aa727 has its CatchHandler @ 002aa8ac */
      std::__cxx11::string::string(asStack_30,"ADDM_UPGRAED_VERSION",aaStack_10);
                    /* try { // try from 002aa72c to 002aa72f has its CatchHandler @ 002aa89c */
      mmi::utils::MmiStorage::remove(asStack_30);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* try { // try from 002aa74c to 002aa74f has its CatchHandler @ 002aa8bc */
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_140);
      std::__cxx11::string::~string(asStack_140);
    }
    bVar2 = std::operator!=((string *)(this + 0x40),asStack_f0);
    if (bVar2) {
      uVar3 = std::__cxx11::string::c_str(asStack_f0);
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x40));
                    /* try { // try from 002aa7c8 to 002aa82f has its CatchHandler @ 002aa8cc */
      _mmi_vlog(6,"ADDMUpgrade",0xe6,"verify addm version failed (actual:%s, expected:%s)\n",uVar3,
                uVar4);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0d);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = std::__cxx11::string::c_str(asStack_f0);
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x40));
      _mmi_vlog(6,"ADDMUpgrade",0xec,"verify addm version success (actual:%s, expected:%s)\n",uVar3,
                uVar4);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = std::__cxx11::string::c_str(asStack_110);
                    /* try { // try from 002aa62c to 002aa63f has its CatchHandler @ 002aa8cc */
    _mmi_vlog(4,"ADDMUpgrade",0xd1,
              "verify addm version failed, code: %d, errorCode: %s, errorMsg: %s",local_120[0],
              local_118,uVar3);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff11);
    uVar3 = 0xffffffff;
  }
  AddmUpgradeResponse::~AddmUpgradeResponse((AddmUpgradeResponse *)local_120);
  return uVar3;
}

