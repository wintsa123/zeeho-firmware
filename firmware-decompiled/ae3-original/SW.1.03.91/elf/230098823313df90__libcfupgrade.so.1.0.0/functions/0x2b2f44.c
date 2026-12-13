// 功能：功能未能确认；可见对 std::__cxx11::string::string、Json::Value::Value 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::makeAfterSaleQueryJsonRsp
// address: 0x2b2f44
// body: available
// range: 0x2b2f44-0x2b3197 inclusive
// range: 0x2b324c-0x2b325f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::makeAfterSaleQueryJsonRsp(std::__cxx11::string, std::__cxx11::string,
   int, int, std::__cxx11::string, int, int, std::__cxx11::string) */

string * __thiscall
mmi::upgrade::UpgradeUtils::makeAfterSaleQueryJsonRsp
          (string *param_1,UpgradeUtils *this,string *param_3,int param_4,int param_5,
          string *param_6,int param_7,int param_8,string *param_9)

{
  Value *pVVar1;
  StreamWriterBuilder aSStack_1b8 [48];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  Value aVStack_138 [40];
  Value aVStack_110 [40];
  Value aVStack_e8 [40];
  Value aVStack_c0 [40];
  Value aVStack_98 [40];
  Value aVStack_70 [40];
  Value aVStack_48 [40];
  string asStack_20 [32];
  
  std::__cxx11::string::string(param_1);
                    /* try { // try from 002b2f88 to 002b2f8b has its CatchHandler @ 002b3238 */
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 002b2f90 to 002b2f93 has its CatchHandler @ 002b3228 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_1b8);
                    /* try { // try from 002b2f9c to 002b2f9f has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_160,(string *)this);
                    /* try { // try from 002b2fac to 002b2fc3 has its CatchHandler @ 002b3198 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_160);
  Json::Value::~Value(aVStack_160);
                    /* try { // try from 002b2fd4 to 002b2fd7 has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_138,param_3);
                    /* try { // try from 002b2fe4 to 002b2ffb has its CatchHandler @ 002b31a8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_138);
  Json::Value::~Value(aVStack_138);
                    /* try { // try from 002b300c to 002b300f has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_110,param_4);
                    /* try { // try from 002b301c to 002b3033 has its CatchHandler @ 002b31b8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_110);
  Json::Value::~Value(aVStack_110);
                    /* try { // try from 002b3044 to 002b3047 has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_e8,param_5);
                    /* try { // try from 002b3054 to 002b306b has its CatchHandler @ 002b31c8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_e8);
  Json::Value::~Value(aVStack_e8);
                    /* try { // try from 002b307c to 002b307f has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_c0,param_6);
                    /* try { // try from 002b308c to 002b30a3 has its CatchHandler @ 002b31d8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_c0);
  Json::Value::~Value(aVStack_c0);
                    /* try { // try from 002b30b4 to 002b30b7 has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_98,param_7);
                    /* try { // try from 002b30c4 to 002b30db has its CatchHandler @ 002b31e8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_98);
  Json::Value::~Value(aVStack_98);
                    /* try { // try from 002b30ec to 002b30ef has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_70,param_8);
                    /* try { // try from 002b30fc to 002b3113 has its CatchHandler @ 002b31f8 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_70);
  Json::Value::~Value(aVStack_70);
                    /* try { // try from 002b3124 to 002b3127 has its CatchHandler @ 002b3218 */
  Json::Value::Value(aVStack_48,param_9);
                    /* try { // try from 002b3134 to 002b314b has its CatchHandler @ 002b3208 */
  pVVar1 = (Value *)Json::Value::operator[]((char *)aVStack_188);
  Json::Value::operator=(pVVar1,aVStack_48);
  Json::Value::~Value(aVStack_48);
                    /* try { // try from 002b3164 to 002b3167 has its CatchHandler @ 002b3218 */
  Json::writeString_abi_cxx11_((Factory *)aSStack_1b8,aVStack_188);
  std::__cxx11::string::operator=(param_1,asStack_20);
  std::__cxx11::string::~string(asStack_20);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_1b8);
  Json::Value::~Value(aVStack_188);
  return param_1;
}

