// 功能：功能未能确认；可见对 std::__cxx11::to_string、string 的调用。
// rea decompile_all
// name: mmi::system::SystemManagerService::formatJsonStr
// address: 0x1acae8
// body: available
// range: 0x1acae8-0x1accf7 inclusive
// range: 0x1acdc0-0x1acdcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::formatJsonStr(std::__cxx11::string&, std::__cxx11::string
   const&, std::__cxx11::string const&, unsigned int const&, bool&) */

void __thiscall
mmi::system::SystemManagerService::formatJsonStr
          (SystemManagerService *this,string *param_1,string *param_2,string *param_3,uint *param_4,
          bool *param_5)

{
  string asStack_1c0 [32];
  string asStack_1a0 [32];
  string asStack_180 [32];
  string asStack_160 [32];
  string asStack_140 [32];
  string asStack_120 [32];
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  if (*param_5 == false) {
    std::operator+(",[\"",param_2);
                    /* try { // try from 001acc3c to 001acc3f has its CatchHandler @ 001acdac */
    std::operator+(asStack_40,"\",\"");
                    /* try { // try from 001acc50 to 001acc53 has its CatchHandler @ 001acd9c */
    std::operator+(asStack_60,param_3);
                    /* try { // try from 001acc68 to 001acc6b has its CatchHandler @ 001acd8c */
    std::operator+(asStack_80,"\",");
                    /* try { // try from 001acc7c to 001acc7f has its CatchHandler @ 001acd7c */
    std::__cxx11::to_string((__cxx11 *)(ulong)*param_4,(uint)asStack_20);
                    /* try { // try from 001acc90 to 001acc93 has its CatchHandler @ 001acd6c */
    std::operator+(asStack_a0,asStack_20);
                    /* try { // try from 001acca8 to 001accab has its CatchHandler @ 001acd5c */
    std::operator+(asStack_c0,"]");
    std::__cxx11::string::operator=(param_1,asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    std::__cxx11::string::~string(asStack_c0);
    std::__cxx11::string::~string(asStack_20);
    std::__cxx11::string::~string(asStack_a0);
    std::__cxx11::string::~string(asStack_80);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::~string(asStack_40);
  }
  else {
    *param_5 = false;
    std::operator+("[\"",param_2);
                    /* try { // try from 001acb54 to 001acb57 has its CatchHandler @ 001acd48 */
    std::operator+(asStack_120,"\",\"");
                    /* try { // try from 001acb68 to 001acb6b has its CatchHandler @ 001acd38 */
    std::operator+(asStack_140,param_3);
                    /* try { // try from 001acb80 to 001acb83 has its CatchHandler @ 001acd28 */
    std::operator+(asStack_160,"\",");
                    /* try { // try from 001acb94 to 001acb97 has its CatchHandler @ 001acd18 */
    std::__cxx11::to_string((__cxx11 *)(ulong)*param_4,(uint)asStack_100);
                    /* try { // try from 001acba8 to 001acbab has its CatchHandler @ 001acd08 */
    std::operator+(asStack_180,asStack_100);
                    /* try { // try from 001acbc0 to 001acbc3 has its CatchHandler @ 001accf8 */
    std::operator+(asStack_1a0,"]");
    std::__cxx11::string::operator=(param_1,asStack_1c0);
    std::__cxx11::string::~string(asStack_1c0);
    std::__cxx11::string::~string(asStack_1a0);
    std::__cxx11::string::~string(asStack_100);
    std::__cxx11::string::~string(asStack_180);
    std::__cxx11::string::~string(asStack_160);
    std::__cxx11::string::~string(asStack_140);
    std::__cxx11::string::~string(asStack_120);
  }
  return;
}

