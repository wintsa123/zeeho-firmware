// 功能：S19Format：读取 S3Data。
// rea decompile_all
// name: S19Format::getS3Data
// address: 0x2a4390
// body: available
// range: 0x2a4390-0x2a4587 inclusive
// range: 0x2a4664-0x2a466f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::getS3Data(std::__cxx11::string const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

char S19Format::getS3Data(string *param_1,vector *param_2)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [39];
  uchar local_39;
  string asStack_38 [46];
  char local_a;
  byte local_9;
  ulong local_8;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
  bVar1 = false;
  uVar3 = std::__cxx11::string::length(param_1);
  if (0xd < uVar3) {
                    /* try { // try from 002a43d4 to 002a43eb has its CatchHandler @ 002a4588 */
    std::__cxx11::string::substr((ulong)param_1,0);
    bVar1 = true;
    bVar2 = std::operator!=(asStack_38,"S3");
    if (!bVar2) {
      bVar2 = false;
      goto LAB_002a4404;
    }
  }
  bVar2 = true;
LAB_002a4404:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_38);
  }
  if (bVar2) {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0x127,"Invalid S3 record: %s",uVar4);
    cVar5 = '\0';
  }
  else {
                    /* try { // try from 002a446c to 002a446f has its CatchHandler @ 002a45e8 */
    std::__cxx11::string::substr((ulong)param_1,2);
                    /* try { // try from 002a447c to 002a44eb has its CatchHandler @ 002a45cc */
    local_9 = std::__cxx11::stoul(asStack_a0,(ulong *)0x0,0x10);
    uVar3 = std::__cxx11::string::length(param_1);
    if (uVar3 < (ulong)(long)(int)((local_9 + 2) * 2)) {
      cVar5 = '\0';
    }
    else {
      local_a = local_9 - 5;
      std::__cxx11::string::substr((ulong)param_1,0xc);
      local_8 = 0;
      while (uVar3 = std::__cxx11::string::length(asStack_80), cVar5 = local_a, local_8 < uVar3) {
                    /* try { // try from 002a4528 to 002a452b has its CatchHandler @ 002a45b8 */
        std::__cxx11::string::substr((ulong)asStack_80,local_8);
                    /* try { // try from 002a4538 to 002a4553 has its CatchHandler @ 002a45a4 */
        local_39 = std::__cxx11::stoi(asStack_60,(ulong *)0x0,0x10);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,&local_39);
        std::__cxx11::string::~string(asStack_60);
        local_8 = local_8 + 2;
      }
      std::__cxx11::string::~string(asStack_80);
    }
    std::__cxx11::string::~string(asStack_a0);
  }
  return cVar5;
}

