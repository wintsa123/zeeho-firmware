// 功能：功能未能确认；记录 ADDMUpgrade 日志“Failed to read expected number of bytes from file”。
// rea decompile_all
// name: mmi::upgrade::ADDMUpgrade::upload
// address: 0x2a9c68
// body: available
// range: 0x2a9c68-0x2aa173 inclusive
// range: 0x2aa1c8-0x2aa1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002a9f70 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::upgrade::ADDMUpgrade::upload() */

undefined4 __thiscall mmi::upgrade::ADDMUpgrade::upload(ADDMUpgrade *this)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ostream *poVar5;
  undefined4 unaff_w19;
  bool bVar6;
  ulong uVar7;
  ostringstream aoStack_3f8 [376];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_280 [24];
  ifstream aiStack_268 [528];
  undefined1 local_58 [16];
  allocator aaStack_48 [8];
  string asStack_40 [36];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(this + 0xe4);
  local_8 = *(int *)(this + 0xe8);
  local_c = *(int *)(this + 0xe8);
  local_18 = 0;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x60));
  _mmi_vlog(6,"ADDMUpgrade",0x68,"Upload addm upgrade file %s...",uVar3);
  uVar2 = std::operator|(4,2);
  std::ifstream::ifstream(aiStack_268,this + 0x60,uVar2);
                    /* try { // try from 002a9d0c to 002a9da3 has its CatchHandler @ 002aa1b4 */
  std::ifstream::is_open();
  if ((uVar2 & 0xff) == 1) {
    local_58 = std::istream::tellg();
    lVar4 = std::fpos::operator_cast_to_long((fpos *)local_58);
    local_18 = (uint)lVar4;
    std::istream::seekg(aiStack_268,0,0);
    if (local_18 % 0x500000 == 0) {
      local_c = local_c + local_18 / 0x500000;
    }
    else {
      local_c = local_18 / 0x500000 + local_c + 1;
    }
    if (local_4 == 0) {
      local_4 = local_c;
    }
    local_10 = 0;
    local_14 = 0;
    do {
      if (local_18 <= local_10) {
                    /* try { // try from 002aa15c to 002aa15f has its CatchHandler @ 002aa1b4 */
        std::ifstream::close();
        unaff_w19 = 0;
        break;
      }
      if (local_8 == local_c + -1) {
        local_14 = local_18 - local_10;
      }
      else {
        local_14 = 0x500000;
      }
      uVar7 = (ulong)local_14;
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002a9ea0 to 002a9ea3 has its CatchHandler @ 002aa174 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_280,uVar7,aaStack_48)
      ;
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_48);
      lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_280);
                    /* try { // try from 002a9ec8 to 002a9f4b has its CatchHandler @ 002aa1a4 */
      std::istream::read((char *)aiStack_268,lVar4);
      uVar7 = std::istream::gcount();
      if (uVar7 == local_14) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3f8,0x10);
                    /* try { // try from 002a9f58 to 002aa013 has its CatchHandler @ 002aa194 */
        std::operator<<((ostream *)aoStack_3f8,"chunk_");
        uVar7 = std::setw(4);
        std::operator<<(uVar7,uVar7 & 0xffffffff);
        uVar7 = std::setfill<char>('0');
        poVar5 = std::operator<<(uVar7,uVar7 & 0xffffffff);
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_8 + 1);
        std::operator<<(poVar5,".bin");
        _mmi_vlog(6,"ADDMUpgrade",0x90,"Send patch %d/%d, current end patch %d",local_8 + 1,local_4,
                  local_c);
        iVar1 = local_4;
        uVar2 = local_8 + 1;
        std::__cxx11::ostringstream::str();
                    /* try { // try from 002aa030 to 002aa033 has its CatchHandler @ 002aa184 */
        sendDataAndRetry((int)this,iVar1,(vector *)(ulong)uVar2,(string *)avStack_280);
        std::__cxx11::string::~string(asStack_40);
        if (((uint)poVar5 & 0xff) == 1) {
          _mmi_vlog(6,"ADDMUpgrade",0x96,"Send patch %d/%d success, current end patch %d",
                    local_8 + 1,local_4,local_c);
          local_10 = local_10 + local_14;
          local_8 = local_8 + 1;
          if (local_18 == 0) {
            poVar5 = (ostream *)0x0;
          }
          local_1c = SUB84(poVar5,0);
          _mmi_vlog(6,"ADDMUpgrade",0x9b,"Upload progress: %d%% (%llu/%llu bytes)",
                    (ulong)poVar5 & 0xffffffff,local_10,local_18);
          bVar6 = true;
        }
        else {
                    /* try { // try from 002aa05c to 002aa11b has its CatchHandler @ 002aa194 */
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff08);
          unaff_w19 = 0xffffffff;
          bVar6 = false;
        }
        std::__cxx11::ostringstream::~ostringstream(aoStack_3f8);
        if (bVar6) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      }
      else {
        _mmi_vlog(3,"ADDMUpgrade",0x87,"Failed to read expected number of bytes from file");
        std::ifstream::close();
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_280);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff09);
        unaff_w19 = 0xffffffff;
        bVar6 = false;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_280);
    } while (bVar6);
  }
  else {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x60));
    _mmi_vlog(3,"ADDMUpgrade",0x6b,"Failed to open file: %s",uVar3);
    local_18 = 0;
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
    unaff_w19 = 0xffffffff;
  }
  std::ifstream::~ifstream(aiStack_268);
  return unaff_w19;
}

