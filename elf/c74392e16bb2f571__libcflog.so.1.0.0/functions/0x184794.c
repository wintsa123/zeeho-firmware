// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::log::StatCollector::collectProcessStats
// address: 0x184794
// body: available
// range: 0x184794-0x184a83 inclusive
// range: 0x184b68-0x184b73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::StatCollector::collectProcessStats() */

void __thiscall mmi::log::StatCollector::collectProcessStats(StatCollector *this)

{
  ostream *poVar1;
  string asStack_140 [32];
  string asStack_120 [32];
  string asStack_100 [32];
  allocator aaStack_e0 [8];
  string asStack_d8 [32];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a3a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001847e0 to 001847e3 has its CatchHandler @ 00184aa4 */
  std::__cxx11::string::string(asStack_100,"ps | wc -l",aaStack_e0);
                    /* try { // try from 001847f8 to 001847fb has its CatchHandler @ 00184a94 */
  execCommand((string *)this);
                    /* try { // try from 00184808 to 00184823 has its CatchHandler @ 00184a84 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_120);
  std::operator<<(poVar1,&DAT_0019a3c8);
  std::__cxx11::string::~string(asStack_120);
  std::__cxx11::string::~string(asStack_100);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a3d8);
  std::allocator<char>::allocator();
                    /* try { // try from 00184878 to 0018487b has its CatchHandler @ 00184ad8 */
  std::__cxx11::string::string
            (asStack_b8,
             "echo \'PID     USER       COMMAND         RSS(KB)   VSZ(KB)\' && ps -o pid,user,comm,rss,vsz | tail -n +2 | sort -k4 -rn | head -20"
             ,aaStack_98);
                    /* try { // try from 00184890 to 00184893 has its CatchHandler @ 00184ac8 */
  execCommand((string *)this);
                    /* try { // try from 001848a0 to 001848bb has its CatchHandler @ 00184ab8 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_d8);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_d8);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a490);
  std::allocator<char>::allocator();
                    /* try { // try from 00184910 to 00184913 has its CatchHandler @ 00184b0c */
  std::__cxx11::string::string(asStack_70,"top -bn1 2>/dev/null | head -20",aaStack_50);
                    /* try { // try from 00184928 to 0018492b has its CatchHandler @ 00184afc */
  execCommand((string *)this);
                    /* try { // try from 00184938 to 00184953 has its CatchHandler @ 00184aec */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_90);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a4d8);
  std::allocator<char>::allocator();
                    /* try { // try from 001849a0 to 001849a3 has its CatchHandler @ 00184b20 */
  std::__cxx11::string::string(asStack_140,&DAT_0019a508,aaStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
                    /* try { // try from 001849c8 to 001849cb has its CatchHandler @ 00184b54 */
  execCommand((string *)this);
                    /* try { // try from 001849d8 to 001849f3 has its CatchHandler @ 00184b34 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_40);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_40);
                    /* try { // try from 00184a14 to 00184a47 has its CatchHandler @ 00184b54 */
  std::operator<<((ostream *)(this + 0x20),&DAT_0019a658);
  std::__cxx11::string::operator=(asStack_140,&DAT_0019a680);
  execCommand((string *)this);
                    /* try { // try from 00184a54 to 00184a6f has its CatchHandler @ 00184b44 */
  poVar1 = std::operator<<((ostream *)(this + 0x20),asStack_20);
  std::operator<<(poVar1,"\n");
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_140);
  return;
}

