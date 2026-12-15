// 功能：S19Format：读取 S0Data。
// rea decompile_all
// name: S19Format::getS0Data
// address: 0x2a32c0
// body: available
// range: 0x2a32c0-0x2a39b3 inclusive
// range: 0x2a3ad4-0x2a3ae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::getS0Data(std::__cxx11::string, std::vector<unsigned char, std::allocator<unsigned
   char> >&, std::vector<unsigned char, std::allocator<unsigned char> >&, std::vector<unsigned char,
   std::allocator<unsigned char> >&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

undefined8
S19Format::getS0Data
          (string *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_3,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_4,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_5)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  istream *piVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  string asStack_2c8 [32];
  string asStack_2a8 [36];
  uchar local_284;
  uchar local_283;
  uchar local_282;
  uchar local_281;
  undefined1 auStack_280 [8];
  string asStack_278 [32];
  ifstream aiStack_258 [528];
  string asStack_48 [40];
  ulong local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  ulong local_8;
  
  std::ifstream::ifstream(aiStack_258,param_1,8);
                    /* try { // try from 002a32f8 to 002a3343 has its CatchHandler @ 002a3ac0 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 != '\x01') {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0xf,"Failed to open file: %s",uVar4);
    uVar4 = 0;
    goto LAB_002a39a4;
  }
  std::__cxx11::string::string(asStack_278);
                    /* try { // try from 002a335c to 002a33cb has its CatchHandler @ 002a3ab0 */
  piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                     ((istream *)aiStack_258,asStack_278);
  cVar2 = std::ios::operator!((ios *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18)));
  if (cVar2 == '\0') {
    std::ifstream::close();
    bVar1 = false;
    uVar6 = std::__cxx11::string::length(asStack_278);
    if (uVar6 < 10) {
LAB_002a3418:
      bVar3 = true;
    }
    else {
                    /* try { // try from 002a33f4 to 002a340b has its CatchHandler @ 002a39b4 */
      std::__cxx11::string::substr((ulong)asStack_278,0);
      bVar1 = true;
      bVar3 = std::operator!=(asStack_48,"S0");
      if (bVar3) goto LAB_002a3418;
      bVar3 = false;
    }
    if (bVar1) {
      std::__cxx11::string::~string(asStack_48);
    }
    if (bVar3) {
      uVar4 = std::__cxx11::string::c_str(asStack_278);
                    /* try { // try from 002a346c to 002a34db has its CatchHandler @ 002a3ab0 */
      _mmi_vlog(3,"S19Format",0x20,"Invalid S0 record: %s",uVar4);
      uVar4 = 0;
    }
    else {
      uVar6 = std::__cxx11::string::length(asStack_278);
      if (uVar6 < 0x66) {
        uVar4 = std::__cxx11::string::length(asStack_278);
        uVar7 = std::__cxx11::string::c_str(asStack_278);
        _mmi_vlog(3,"S19Format",0x26,"Invalid S0 record--too short: len=%zu, expected>=%u, line=%s",
                  uVar4,0x66,uVar7);
        uVar4 = 0;
      }
      else {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(param_2);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(param_3);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(param_4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(param_5);
        uVar6 = std::__cxx11::string::length(asStack_278);
        if (uVar6 < 10) {
          uVar4 = std::__cxx11::string::length(asStack_278);
                    /* try { // try from 002a3550 to 002a357f has its CatchHandler @ 002a3a3c */
          _mmi_vlog(3,"S19Format",0x3b,"S0 line too short for substr: len=%zu",uVar4);
          uVar4 = 0;
        }
        else {
          std::__cxx11::string::length(asStack_278);
          std::__cxx11::string::substr((ulong)asStack_278,8);
          lVar8 = std::__cxx11::string::length(asStack_2c8);
          if (lVar8 != 0x5c) {
            uVar4 = std::__cxx11::string::length(asStack_2c8);
                    /* try { // try from 002a35cc to 002a361b has its CatchHandler @ 002a3a20 */
            _mmi_vlog(4,"S19Format",0x45,
                      "dataHex length %zu != 92 chars (46 bytes); parsing may be truncated or misaligned"
                      ,uVar4);
          }
          local_8 = 0;
          local_20 = std::__cxx11::string::length(asStack_2c8);
          local_c = 0;
          for (; (local_c < 10 && (local_8 + 1 < local_20)); local_8 = local_8 + 2) {
            std::__cxx11::string::substr((ulong)asStack_2c8,local_8);
                    /* try { // try from 002a3628 to 002a3643 has its CatchHandler @ 002a39d0 */
            local_281 = std::__cxx11::stoi(asStack_2a8,(ulong *)0x0,0x10);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(param_2,&local_281);
            std::__cxx11::string::~string(asStack_2a8);
            local_c = local_c + 1;
          }
          lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
          if (lVar8 != 10) {
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
                    /* try { // try from 002a36b4 to 002a3707 has its CatchHandler @ 002a3a20 */
            _mmi_vlog(4,"S19Format",99,"version size %zu != 10 bytes (truncated)",uVar4);
          }
          FUN_002a3144(auStack_280,"version",param_2);
          local_10 = 0;
          for (; (local_10 < 6 && (local_8 + 1 < local_20)); local_8 = local_8 + 2) {
            std::__cxx11::string::substr((ulong)asStack_2c8,local_8);
                    /* try { // try from 002a3714 to 002a372f has its CatchHandler @ 002a39e4 */
            local_282 = std::__cxx11::stoi(asStack_2a8,(ulong *)0x0,0x10);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(param_3,&local_282);
            std::__cxx11::string::~string(asStack_2a8);
            local_10 = local_10 + 1;
          }
          lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
          if (lVar8 != 6) {
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
                    /* try { // try from 002a37a0 to 002a37f3 has its CatchHandler @ 002a3a20 */
            _mmi_vlog(4,"S19Format",0x6e,"ecuName size %zu != 6 bytes (truncated)",uVar4);
          }
          FUN_002a3144(auStack_280,"ecuName",param_3);
          local_14 = 0;
          for (; (local_14 < 10 && (local_8 + 1 < local_20)); local_8 = local_8 + 2) {
            std::__cxx11::string::substr((ulong)asStack_2c8,local_8);
                    /* try { // try from 002a3800 to 002a381b has its CatchHandler @ 002a39f8 */
            local_283 = std::__cxx11::stoi(asStack_2a8,(ulong *)0x0,0x10);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(param_4,&local_283);
            std::__cxx11::string::~string(asStack_2a8);
            local_14 = local_14 + 1;
          }
          lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_4);
          if (lVar8 != 10) {
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_4);
                    /* try { // try from 002a388c to 002a38df has its CatchHandler @ 002a3a20 */
            _mmi_vlog(4,"S19Format",0x79,"supplier size %zu != 10 bytes (truncated)",uVar4);
          }
          FUN_002a3144(auStack_280,"supplier",param_4);
          local_18 = 0;
          for (; (local_18 < 0x14 && (local_8 + 1 < local_20)); local_8 = local_8 + 2) {
            std::__cxx11::string::substr((ulong)asStack_2c8,local_8);
                    /* try { // try from 002a38ec to 002a3907 has its CatchHandler @ 002a3a0c */
            local_284 = std::__cxx11::stoi(asStack_2a8,(ulong *)0x0,0x10);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(param_5,&local_284);
            std::__cxx11::string::~string(asStack_2a8);
            local_18 = local_18 + 1;
          }
          lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_5);
          if (lVar8 != 0x14) {
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_5);
                    /* try { // try from 002a3978 to 002a398f has its CatchHandler @ 002a3a20 */
            _mmi_vlog(4,"S19Format",0x84,"componentCode size %zu != 20 bytes (truncated)",uVar4);
          }
          FUN_002a3144(auStack_280,"componentCode",param_5);
          uVar4 = 1;
          std::__cxx11::string::~string(asStack_2c8);
        }
      }
    }
  }
  else {
    std::ifstream::close();
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0x17,"Failed to read file: %s",uVar4);
    uVar4 = 0;
  }
  std::__cxx11::string::~string(asStack_278);
LAB_002a39a4:
  std::ifstream::~ifstream(aiStack_258);
  return uVar4;
}

