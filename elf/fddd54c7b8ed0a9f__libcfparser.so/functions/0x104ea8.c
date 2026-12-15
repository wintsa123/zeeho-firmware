// 功能：ConfigParser：加载 FromFile。
// rea decompile_all
// name: mmi::utils::ConfigParser::loadFromFile
// address: 0x104ea8
// body: available
// range: 0x104ea8-0x1052a3 inclusive
// range: 0x105338-0x10534b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3490868d6fc0950edbc594ad652a94c8c2f67d6c18d3b0a12dd44330b4d41502
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::ConfigParser::loadFromFile(std::__cxx11::string const&) */

undefined8 __thiscall mmi::utils::ConfigParser::loadFromFile(ConfigParser *this,string *param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  streambuf *psVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  string *local_498;
  string asStack_490 [32];
  stringstream asStack_470 [16];
  ostream aoStack_460 [376];
  ifstream aiStack_2e8 [528];
  string asStack_d8 [32];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::ifstream::ifstream(aiStack_2e8,param_1,8);
                    /* try { // try from 00104ed8 to 00104f47 has its CatchHandler @ 00105324 */
  cVar3 = std::ifstream::is_open();
  puVar2 = PTR_s_ConfigParser_00119408;
  if (cVar3 == '\x01') {
    uVar4 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_470,uVar4);
                    /* try { // try from 00104f4c to 00104f6f has its CatchHandler @ 00105314 */
    psVar6 = (streambuf *)std::ifstream::rdbuf();
    std::ostream::operator<<(aoStack_460,psVar6);
    std::__cxx11::stringstream::str();
                    /* try { // try from 00104f74 to 00104f77 has its CatchHandler @ 00105304 */
    std::ifstream::close();
    local_498 = asStack_490;
    std::allocator<char>::allocator();
                    /* try { // try from 00104f98 to 00104f9b has its CatchHandler @ 001052b4 */
    std::__cxx11::string::string(asStack_b8,"name",aaStack_98);
                    /* try { // try from 00104fac to 00104faf has its CatchHandler @ 001052a4 */
    FUN_00104c3c(asStack_d8,&local_498,asStack_b8);
    std::__cxx11::string::operator=((string *)this,asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::allocator<char>::allocator();
                    /* try { // try from 00104fec to 00104fef has its CatchHandler @ 001052d4 */
    std::__cxx11::string::string(asStack_70,"version",aaStack_50);
                    /* try { // try from 00105000 to 00105003 has its CatchHandler @ 001052c4 */
    FUN_00104c3c(asStack_90,&local_498,asStack_70);
    std::__cxx11::string::operator=((string *)(this + 0x20),asStack_90);
    std::__cxx11::string::~string(asStack_90);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    std::allocator<char>::allocator();
                    /* try { // try from 00105044 to 00105047 has its CatchHandler @ 001052f4 */
    std::__cxx11::string::string(asStack_28,"path",aaStack_8);
                    /* try { // try from 00105058 to 0010505b has its CatchHandler @ 001052e4 */
    FUN_00104c3c(asStack_48,&local_498,asStack_28);
    std::__cxx11::string::operator=((string *)(this + 0x40),asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    cVar3 = std::__cxx11::string::empty((string *)this);
    if (((cVar3 == '\0') &&
        (cVar3 = std::__cxx11::string::empty((string *)(this + 0x20)), cVar3 == '\0')) &&
       (cVar3 = std::__cxx11::string::empty((string *)(this + 0x40)), cVar3 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    puVar2 = PTR_s_ConfigParser_00119408;
    if (bVar1) {
                    /* try { // try from 001050fc to 0010527f has its CatchHandler @ 00105304 */
      _mmi_vlog(3,PTR_s_ConfigParser_00119408,0x31,"Failed to parse XML: missing required fields");
      puVar2 = PTR_s_ConfigParser_00119408;
      cVar3 = std::__cxx11::string::empty((string *)this);
      if (cVar3 == '\0') {
        pcVar9 = (char *)std::__cxx11::string::c_str((string *)this);
      }
      else {
        pcVar9 = "missing";
      }
      _mmi_vlog(3,puVar2,0x32,"  name: %s",pcVar9);
      puVar2 = PTR_s_ConfigParser_00119408;
      cVar3 = std::__cxx11::string::empty((string *)(this + 0x20));
      if (cVar3 == '\0') {
        pcVar9 = (char *)std::__cxx11::string::c_str((string *)(this + 0x20));
      }
      else {
        pcVar9 = "missing";
      }
      _mmi_vlog(3,puVar2,0x33,"  version: %s",pcVar9);
      puVar2 = PTR_s_ConfigParser_00119408;
      cVar3 = std::__cxx11::string::empty((string *)(this + 0x40));
      if (cVar3 == '\0') {
        pcVar9 = (char *)std::__cxx11::string::c_str((string *)(this + 0x40));
      }
      else {
        pcVar9 = "missing";
      }
      _mmi_vlog(3,puVar2,0x34,"  path: %s",pcVar9);
      uVar5 = 0;
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)this);
      uVar7 = std::__cxx11::string::c_str((string *)(this + 0x20));
      uVar8 = std::__cxx11::string::c_str((string *)(this + 0x40));
      _mmi_vlog(6,puVar2,0x39,"Config loaded successfully: name=%s, version=%s, path=%s",uVar5,uVar7
                ,uVar8);
      uVar5 = 1;
    }
    std::__cxx11::string::~string(asStack_490);
    std::__cxx11::stringstream::~stringstream(asStack_470);
  }
  else {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,puVar2,0xf,"Failed to open config file: %s",uVar5);
    uVar5 = 0;
  }
  std::ifstream::~ifstream(aiStack_2e8);
  return uVar5;
}

