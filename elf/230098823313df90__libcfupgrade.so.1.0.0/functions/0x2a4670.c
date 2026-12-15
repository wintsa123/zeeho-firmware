// 功能：S19Format：读取 S3Data。
// rea decompile_all
// name: S19Format::getS3Data
// address: 0x2a4670
// body: available
// range: 0x2a4670-0x2a4a43 inclusive
// range: 0x2a4b2c-0x2a4b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::getS3Data(std::__cxx11::string const&, unsigned int&, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

byte S19Format::getS3Data(string *param_1,uint *param_2,vector *param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  byte bVar8;
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  undefined8 local_58;
  undefined8 local_50;
  string asStack_48 [39];
  uchar local_21 [16];
  char local_11;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_10;
  char local_5;
  byte local_4;
  byte local_3;
  char local_2;
  byte local_1;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3);
  bVar2 = false;
  uVar4 = std::__cxx11::string::length(param_1);
  if (0xd < uVar4) {
                    /* try { // try from 002a46b8 to 002a46cf has its CatchHandler @ 002a4a44 */
    std::__cxx11::string::substr((ulong)param_1,0);
    bVar2 = true;
    bVar1 = std::operator!=(asStack_48,"S3");
    if (!bVar1) {
      bVar1 = false;
      goto LAB_002a46e8;
    }
  }
  bVar1 = true;
LAB_002a46e8:
  if (bVar2) {
    std::__cxx11::string::~string(asStack_48);
  }
  if (bVar1) {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0x155,"Invalid S3 record: %s",uVar5);
    bVar8 = 0;
  }
  else {
                    /* try { // try from 002a4750 to 002a4753 has its CatchHandler @ 002a4ab8 */
    std::__cxx11::string::substr((ulong)param_1,2);
                    /* try { // try from 002a4760 to 002a4807 has its CatchHandler @ 002a4a9c */
    local_3 = std::__cxx11::stoul(asStack_b8,(ulong *)0x0,0x10);
    uVar4 = std::__cxx11::string::length(param_1);
    if (uVar4 < (ulong)(long)(int)((local_3 + 2) * 2)) {
      uVar5 = std::__cxx11::string::length(param_1);
      uVar6 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"S19Format",0x162,"Invalid S3 record(length:%d): %s",uVar5,uVar6);
      bVar8 = 0;
    }
    else {
      local_4 = local_3 - 5;
      std::__cxx11::string::substr((ulong)param_1,4);
                    /* try { // try from 002a4814 to 002a486f has its CatchHandler @ 002a4a88 */
      uVar3 = std::__cxx11::stoul(asStack_98,(ulong *)0x0,0x10);
      *param_2 = uVar3;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,(ulong)local_4);
      for (local_1 = 0; local_1 < local_4; local_1 = local_1 + 1) {
        std::__cxx11::string::substr((ulong)param_1,(long)(int)((local_1 + 6) * 2));
                    /* try { // try from 002a487c to 002a4897 has its CatchHandler @ 002a4a60 */
        local_21[0] = std::__cxx11::stoul(asStack_78,(ulong *)0x0,0x10);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,local_21);
        std::__cxx11::string::~string(asStack_78);
      }
                    /* try { // try from 002a48d4 to 002a48d7 has its CatchHandler @ 002a4a88 */
      std::__cxx11::string::substr((ulong)param_1,(long)(int)((local_4 + 6) * 2));
                    /* try { // try from 002a48e4 to 002a4a17 has its CatchHandler @ 002a4a74 */
      local_5 = std::__cxx11::stoul(asStack_78,(ulong *)0x0,0x10);
      local_2 = ((((-1 - local_3) - (char)(*param_2 >> 0x18)) - (char)(*param_2 >> 0x10)) -
                (char)(*param_2 >> 8)) - (char)*param_2;
      local_10 = (vector<unsigned_char,std::allocator<unsigned_char>> *)param_3;
      local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3);
      local_58 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_10);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58),
            bVar2) {
        pcVar7 = (char *)__gnu_cxx::
                         __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                      *)&local_50);
        local_11 = *pcVar7;
        local_2 = local_2 - local_11;
        __gnu_cxx::
        __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
        operator++((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_50);
      }
      if (local_2 == local_5) {
        bVar8 = local_4;
      }
      else {
        _mmi_vlog(3,"S19Format",0x185,"Checksum mismatch: calculated 0x%02X, received 0x%02X",
                  local_2,local_5);
        bVar8 = 0;
      }
      std::__cxx11::string::~string(asStack_78);
      std::__cxx11::string::~string(asStack_98);
    }
    std::__cxx11::string::~string(asStack_b8);
  }
  return bVar8;
}

