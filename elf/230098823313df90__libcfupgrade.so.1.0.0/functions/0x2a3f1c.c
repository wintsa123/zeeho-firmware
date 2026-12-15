// 功能：S19Format：查找 S19Segments。
// rea decompile_all
// name: S19Format::findS19Segments
// address: 0x2a3f1c
// body: available
// range: 0x2a3f1c-0x2a4293 inclusive
// range: 0x2a4380-0x2a438f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::findS19Segments(std::__cxx11::string const&, std::vector<S19Segment,
   std::allocator<S19Segment> >&) */

byte S19Format::findS19Segments(string *param_1,vector *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined8 uVar5;
  istream *piVar6;
  ulong uVar7;
  string asStack_2c8 [32];
  string asStack_2a8 [32];
  string asStack_288 [32];
  ifstream aiStack_268 [528];
  string asStack_58 [32];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_1c;
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  int local_8;
  int local_4;
  
  std::vector<S19Segment,std::allocator<S19Segment>>::clear
            ((vector<S19Segment,std::allocator<S19Segment>> *)param_2);
  std::ifstream::ifstream(aiStack_268,param_1,8);
                    /* try { // try from 002a3f50 to 002a3f9b has its CatchHandler @ 002a436c */
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\x01') {
    std::__cxx11::string::string(asStack_288);
    local_4 = 0;
    local_8 = 0;
    local_c = 0;
    local_d = '\0';
    while( true ) {
                    /* try { // try from 002a3fc4 to 002a3fdb has its CatchHandler @ 002a435c */
      piVar6 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_268,asStack_288);
      bVar2 = std::ios::operator_cast_to_bool((ios *)(piVar6 + *(long *)(*(long *)piVar6 + -0x18)));
      if (!bVar2) break;
      cVar1 = std::__cxx11::string::empty(asStack_288);
      if (cVar1 == '\0') {
        bVar2 = false;
        uVar7 = std::__cxx11::string::size(asStack_288);
        if (uVar7 < 2) {
LAB_002a4048:
          bVar3 = true;
        }
        else {
                    /* try { // try from 002a4024 to 002a403b has its CatchHandler @ 002a4294 */
          std::__cxx11::string::substr((ulong)asStack_288,0);
          bVar2 = true;
          bVar3 = std::operator!=(asStack_58,"S3");
          if (bVar3) goto LAB_002a4048;
          bVar3 = false;
        }
        if (bVar2) {
          std::__cxx11::string::~string(asStack_58);
        }
        if (!bVar3) {
                    /* try { // try from 002a4080 to 002a4083 has its CatchHandler @ 002a42e0 */
          std::__cxx11::string::substr((ulong)asStack_288,2);
                    /* try { // try from 002a4090 to 002a40bb has its CatchHandler @ 002a42c4 */
          local_14 = std::__cxx11::stoul(asStack_2c8,(ulong *)0x0,0x10);
          local_18 = local_14 + -5;
          std::__cxx11::string::substr((ulong)asStack_288,4);
                    /* try { // try from 002a40c8 to 002a418f has its CatchHandler @ 002a42b0 */
          local_1c = std::__cxx11::stoul(asStack_2a8,(ulong *)0x0,0x10);
          if (local_d == '\x01') {
            if (local_1c == local_c) {
              local_8 = local_8 + local_18;
              local_c = local_1c + local_18;
            }
            else {
              local_38 = local_4;
              local_34 = local_8;
              std::vector<S19Segment,std::allocator<S19Segment>>::push_back
                        ((vector<S19Segment,std::allocator<S19Segment>> *)param_2,
                         (S19Segment *)&local_38);
              _mmi_vlog(6,"S19Format",0x106,"Segment found: addr=0x%08X, size=%u",local_4,local_8);
              local_4 = local_1c;
              local_8 = local_18;
              local_c = local_1c + local_18;
            }
          }
          else {
            local_8 = local_18;
            local_c = local_1c + local_18;
            local_d = '\x01';
            local_4 = local_1c;
          }
          std::__cxx11::string::~string(asStack_2a8);
          std::__cxx11::string::~string(asStack_2c8);
        }
      }
    }
                    /* try { // try from 002a41d8 to 002a4267 has its CatchHandler @ 002a435c */
    std::ifstream::close();
    if (local_d != '\0') {
      local_30 = local_4;
      local_2c = local_8;
      std::vector<S19Segment,std::allocator<S19Segment>>::push_back
                ((vector<S19Segment,std::allocator<S19Segment>> *)param_2,(S19Segment *)&local_30);
      _mmi_vlog(6,"S19Format",0x118,"Segment found: addr=0x%08X, size=%u",local_4,local_8);
    }
    uVar5 = std::vector<S19Segment,std::allocator<S19Segment>>::size
                      ((vector<S19Segment,std::allocator<S19Segment>> *)param_2);
    _mmi_vlog(6,"S19Format",0x11b,"Total segments found: %zu",uVar5);
    bVar4 = std::vector<S19Segment,std::allocator<S19Segment>>::empty
                      ((vector<S19Segment,std::allocator<S19Segment>> *)param_2);
    bVar4 = bVar4 ^ 1;
    std::__cxx11::string::~string(asStack_288);
  }
  else {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"S19Format",0xe3,"Failed to open file: %s",uVar5);
    bVar4 = 0;
  }
  std::ifstream::~ifstream(aiStack_268);
  return bVar4;
}

