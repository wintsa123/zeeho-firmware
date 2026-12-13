// 功能：S19Format：读取 S19DataSize。
// rea decompile_all
// name: S19Format::getS19DataSize
// address: 0x2a3ae4
// body: available
// range: 0x2a3ae4-0x2a3e1f inclusive
// range: 0x2a3f0c-0x2a3f1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::getS19DataSize(std::__cxx11::string, unsigned int&, unsigned int&) */

undefined8 S19Format::getS19DataSize(string *param_1,int *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  istream *piVar5;
  ulong uVar6;
  string asStack_2b8 [32];
  string asStack_298 [32];
  string asStack_278 [32];
  ifstream aiStack_258 [528];
  string asStack_48 [44];
  int local_1c;
  int local_18;
  int local_14;
  char local_e;
  char local_d;
  int local_c;
  int local_8;
  int local_4;
  
  std::ifstream::ifstream(aiStack_258,param_1,8);
                    /* try { // try from 002a3b14 to 002a3b5f has its CatchHandler @ 002a3ef8 */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\x01') {
    std::__cxx11::string::string(asStack_278);
    local_4 = 0;
    local_8 = 0;
    local_c = 0;
    local_d = '\0';
    local_e = '\0';
    while( true ) {
                    /* try { // try from 002a3b8c to 002a3ba3 has its CatchHandler @ 002a3ee8 */
      piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_258,asStack_278);
      bVar2 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
      if (!bVar2) break;
      bVar2 = false;
      uVar6 = std::__cxx11::string::length(asStack_278);
      if (uVar6 < 0xc) {
LAB_002a3c04:
        bVar3 = false;
      }
      else {
                    /* try { // try from 002a3bd8 to 002a3bdb has its CatchHandler @ 002a3e20 */
        std::__cxx11::string::substr((ulong)asStack_278,0);
        bVar2 = true;
        bVar3 = std::operator==(asStack_48,"S3");
        if (!bVar3) goto LAB_002a3c04;
        bVar3 = true;
      }
      if (bVar2) {
        std::__cxx11::string::~string(asStack_48);
      }
      if (bVar3) {
        local_e = '\x01';
        uVar6 = std::__cxx11::string::length(asStack_278);
        if (0xb < uVar6) {
                    /* try { // try from 002a3c58 to 002a3c5b has its CatchHandler @ 002a3e6c */
          std::__cxx11::string::substr((ulong)asStack_278,4);
                    /* try { // try from 002a3c68 to 002a3c87 has its CatchHandler @ 002a3e50 */
          local_14 = std::__cxx11::stoul(asStack_2b8,(ulong *)0x0,0x10);
          std::__cxx11::string::substr((ulong)asStack_278,2);
                    /* try { // try from 002a3c94 to 002a3c97 has its CatchHandler @ 002a3e3c */
          local_18 = std::__cxx11::stoul(asStack_298,(ulong *)0x0,0x10);
          local_1c = local_18 + -5;
          if (local_d != '\x01') {
            local_4 = local_14;
            local_d = '\x01';
          }
          local_8 = local_14;
          local_c = local_1c;
          std::__cxx11::string::~string(asStack_298);
          std::__cxx11::string::~string(asStack_2b8);
        }
      }
    }
                    /* try { // try from 002a3cfc to 002a3e03 has its CatchHandler @ 002a3ee8 */
    std::ifstream::close();
    if (local_e == '\x01') {
      if (local_d == '\x01') {
        *param_2 = local_4;
        *param_3 = (local_8 - local_4) + local_c;
        _mmi_vlog(6,"S19Format",0xd8,"S19 data size: startAddress=0x%08X, size=%u bytes",*param_2,
                  *param_3);
        uVar4 = 1;
      }
      else {
        uVar4 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"S19Format",0xd0,"No S3 records found in file: %s",uVar4);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"S19Format",0xcb,"No valid S3 records found in file: %s",uVar4);
      uVar4 = 0;
    }
    std::__cxx11::string::~string(asStack_278);
  }
  else {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0x93,"Failed to open file: %s",uVar4);
    uVar4 = 0;
  }
  std::ifstream::~ifstream(aiStack_258);
  return uVar4;
}

