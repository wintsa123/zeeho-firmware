// 功能：UDSDeviceCanUpgrade：读取 UpgradeFileInfo。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::getUpgradeFileInfo
// address: 0x2c1858
// body: available
// range: 0x2c1858-0x2c1ad3 inclusive
// range: 0x2c1afc-0x2c1b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::getUpgradeFileInfo() */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::getUpgradeFileInfo(UDSDeviceCanUpgrade *this)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  int local_58;
  undefined4 local_54;
  string asStack_50 [32];
  string asStack_30 [32];
  string *local_10;
  ulong local_8;
  
  cVar1 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::empty
                    ((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *)
                     (this + 0xc0));
  if (cVar1 == '\x01') {
    std::__cxx11::string::string(asStack_30,(string *)(this + 0x58));
                    /* try { // try from 002c1a30 to 002c1a33 has its CatchHandler @ 002c1ae8 */
    cVar1 = S19Format::getS19DataSize(asStack_30,this + 0x108,this + 0x104);
    std::__cxx11::string::~string(asStack_30);
    if (cVar1 != '\x01') {
      uVar3 = std::__cxx11::string::c_str((string *)(this + 0x58));
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x1c9,"Failed to get S19 data size(%s)",uVar3);
      return 0;
    }
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x1cc,"getUpgradeFileInfo: address=0x%x, size=%u",
              *(undefined4 *)(this + 0x108),*(undefined4 *)(this + 0x104));
  }
  else {
    *(undefined4 *)(this + 0x108) = 0;
    *(undefined4 *)(this + 0x104) = 0;
    local_8 = 0;
    while (uVar2 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                   ::size((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                           *)(this + 0xc0)), local_8 < uVar2) {
      local_10 = (string *)
                 std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
                 operator[]((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                             *)(this + 0xc0),local_8);
      local_54 = 0;
      local_58 = 0;
      std::__cxx11::string::string(asStack_50,local_10);
                    /* try { // try from 002c18f8 to 002c18fb has its CatchHandler @ 002c1ad4 */
      cVar1 = S19Format::getS19DataSize(asStack_50,&local_54,&local_58);
      std::__cxx11::string::~string(asStack_50);
      if (cVar1 != '\x01') {
        uVar3 = std::__cxx11::string::c_str(local_10);
        _mmi_vlog(3,"UDSDeviceCanUpgrade",0x1be,"Failed to get S19 data size(%s)",uVar3);
        return 0;
      }
      *(int *)(this + 0x104) = *(int *)(this + 0x104) + local_58;
      uVar3 = std::__cxx11::string::c_str(local_10);
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x1c3,"getUpgradeFileInfo[%zu]: %s, address=0x%x, size=%u",
                local_8,uVar3,local_54,local_58);
      local_8 = local_8 + 1;
    }
    uVar3 = std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::size
                      ((vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                        *)(this + 0xc0));
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x1c6,"getUpgradeFileInfo total: files=%zu, totalSize=%u",
              uVar3,*(undefined4 *)(this + 0x104));
  }
  return 1;
}

