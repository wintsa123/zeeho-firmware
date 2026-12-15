// 功能：UDSDeviceUpgrade：读取 UpgradeFileInfo。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceUpgrade::getUpgradeFileInfo
// address: 0x2b9d30
// body: available
// range: 0x2b9d30-0x2ba12f inclusive
// range: 0x2ba228-0x2ba237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceUpgrade::getUpgradeFileInfo() */

undefined8 __thiscall mmi::upgrade::UDSDeviceUpgrade::getUpgradeFileInfo(UDSDeviceUpgrade *this)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  istream *piVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ifstream aiStack_2f8 [528];
  CRC32 aCStack_e8 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c8 [24];
  string asStack_b0 [36];
  uint local_8c;
  string asStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  uint local_58 [2];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_50 [24];
  uint local_38 [2];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [39];
  byte local_9;
  int local_8;
  uint local_4;
  
  local_9 = 0;
  local_8c = 0;
  local_4 = 0;
  local_8 = 0;
  std::__cxx11::string::string(asStack_b0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_c8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_e0);
                    /* try { // try from 002b9d70 to 002b9d83 has its CatchHandler @ 002ba204 */
  CRC32::CRC32(aCStack_e8);
  std::__cxx11::string::string(asStack_88,(string *)(this + 0x58));
                    /* try { // try from 002b9d98 to 002b9d9b has its CatchHandler @ 002ba130 */
  cVar1 = S19Format::getS19DataSize(asStack_88,this + 0xfc,this + 0xf8);
  std::__cxx11::string::~string(asStack_88);
  if (cVar1 == '\x01') {
    _mmi_vlog(6,"UDSDeviceUpgrade",0x39,"getUpgradeFileInfo");
    std::ifstream::ifstream(aiStack_2f8,this + 0x58,8);
                    /* try { // try from 002b9e34 to 002b9eb7 has its CatchHandler @ 002ba1f4 */
    cVar1 = std::ifstream::is_open();
    if (cVar1 == '\x01') {
      std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::clear
                ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
                 (this + 0x100));
      do {
        while( true ) {
          piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                             ((istream *)aiStack_2f8,asStack_b0);
          bVar2 = std::ios::operator_cast_to_bool
                            ((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
          if (!bVar2) goto LAB_002ba0a4;
                    /* try { // try from 002b9ed0 to 002b9feb has its CatchHandler @ 002ba178 */
          local_9 = S19Format::getS3Data(asStack_b0,&local_8c,avStack_c8);
          if (local_9 != 0) break;
          _mmi_vlog(3,"UDSDeviceUpgrade",0x46,"not s3 data, skip");
        }
        lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
        if (lVar6 == 0) {
          local_4 = local_8c;
        }
        local_8 = local_8 + (uint)local_9;
        local_60 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_e0);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_68,(__normal_iterator *)&local_60);
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_c8);
        uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_c8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (avStack_e0,local_68,uVar4,uVar7);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
        if ((uVar8 < 0x100) || (local_8 == *(int *)(this + 0xf8))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          CRC32::update(aCStack_e8,avStack_e0);
          local_58[0] = local_4;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_50,avStack_e0);
                    /* try { // try from 002b9ff8 to 002b9ffb has its CatchHandler @ 002ba140 */
          std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::
          push_back((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
                    (this + 0x100),(OneProgramData *)local_58);
          UDSDevice::OneProgramData::~OneProgramData((OneProgramData *)local_58);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_e0);
        }
      } while (local_8 != *(int *)(this + 0xf8));
                    /* try { // try from 002ba028 to 002ba04b has its CatchHandler @ 002ba178 */
      CRC32::update(aCStack_e8,avStack_e0);
      local_38[0] = local_4;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_30,avStack_e0);
                    /* try { // try from 002ba058 to 002ba05b has its CatchHandler @ 002ba15c */
      std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::push_back
                ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
                 (this + 0x100),(OneProgramData *)local_38);
      UDSDevice::OneProgramData::~OneProgramData((OneProgramData *)local_38);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
                    /* try { // try from 002ba098 to 002ba09b has its CatchHandler @ 002ba178 */
      _mmi_vlog(6,"UDSDeviceUpgrade",0x59,"add packageData, size: %d, address: %x",uVar4,local_4);
LAB_002ba0a4:
                    /* try { // try from 002ba0a8 to 002ba103 has its CatchHandler @ 002ba1f4 */
      std::ifstream::close();
      uVar3 = CRC32::finalize(aCStack_e8);
      *(undefined4 *)(this + 0xf4) = uVar3;
      uVar3 = *(undefined4 *)(this + 0xf4);
      uVar4 = std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::size
                        ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>
                          *)(this + 0x100));
      _mmi_vlog(6,"UDSDeviceUpgrade",0x66,"get CRC32: %x, mAllProgramData size:%d",uVar3,uVar4);
      uVar4 = 1;
    }
    else {
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
      _mmi_vlog(3,"UDSDeviceUpgrade",0x3c,"Failed to open file: %s",uVar4);
      uVar4 = 0;
    }
    std::ifstream::~ifstream(aiStack_2f8);
  }
  else {
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x58));
                    /* try { // try from 002b9dec to 002b9e2f has its CatchHandler @ 002ba204 */
    _mmi_vlog(3,"UDSDeviceUpgrade",0x35,"Failed to get S19 data size(%s)",uVar4);
    uVar4 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c8);
  std::__cxx11::string::~string(asStack_b0);
  return uVar4;
}

