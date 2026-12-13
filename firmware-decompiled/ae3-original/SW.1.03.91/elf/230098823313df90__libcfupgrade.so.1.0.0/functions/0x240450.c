// 功能：UpgradeService：读取 UpgradeInfoFrom4G。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getUpgradeInfoFrom4G
// address: 0x240450
// body: available
// range: 0x240450-0x2406a7 inclusive
// range: 0x2406dc-0x2406eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getUpgradeInfoFrom4G(std::__cxx11::string&, bool) */

undefined4 __thiscall
mmi::upgrade::UpgradeService::getUpgradeInfoFrom4G
          (UpgradeService *this,string *param_1,bool param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined4 unaff_w20;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [24];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  undefined4 local_8;
  byte local_2;
  byte local_1;
  
  local_1 = 0;
  local_2 = 0;
  if (param_2) {
    local_8 = 2000;
  }
  else {
    local_8 = 6000;
  }
  _mmi_vlog(6,"mmi_upgrade",0xb68,"get upgrade info");
  std::__cxx11::string::clear(param_1);
  while( true ) {
    (**(code **)(*(long *)this + 0xd0))(avStack_48,this,0xe000000d,local_8);
    uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_48);
    if (uVar1 < 2) {
                    /* try { // try from 00240528 to 00240603 has its CatchHandler @ 002406c8 */
      _mmi_vlog(3,"mmi_upgrade",0xb6d,"Invalid data size");
      unaff_w20 = 0;
      iVar6 = 0;
    }
    else {
      uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_48);
      _mmi_vlog(6,"mmi_upgrade",0xb70,"Received OTA info message, size: %d",uVar2);
      pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,0);
      local_1 = *pbVar3;
      pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,1);
      local_2 = *pbVar3;
      if (local_1 == 0) {
        _mmi_vlog(6,"mmi_upgrade",0xb74,"No upgrade available");
        unaff_w20 = 0;
        iVar6 = 0;
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0xb77,"Total packages: %d, Current packages: %d",local_1,local_2);
        lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_48);
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_48);
        std::allocator<char>::allocator();
                    /* try { // try from 00240638 to 0024063b has its CatchHandler @ 002406b8 */
        std::__cxx11::string::string(asStack_30,(char *)(lVar4 + 2),lVar5 - 2,aaStack_10);
                    /* try { // try from 00240648 to 0024064b has its CatchHandler @ 002406a8 */
        std::__cxx11::string::operator+=(param_1,asStack_30);
        std::__cxx11::string::~string(asStack_30);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
        if (local_2 + 1 == (uint)local_1) {
          iVar6 = 1;
        }
        else {
          iVar6 = 2;
        }
      }
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_48);
    if (iVar6 == 0) break;
    if (iVar6 != 2) {
      return 1;
    }
  }
  return unaff_w20;
}

