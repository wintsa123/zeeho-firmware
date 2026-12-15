// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::backResult[abi:cxx11]
// address: 0x15c3c0
// body: available
// range: 0x15c3c0-0x15c5f7 inclusive
// range: 0x15c6b0-0x15c6c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::backResult[abi:cxx11](signed char) */

string * mmi::theme::ThemeManagerService::backResult_abi_cxx11_
                   (string *param_1,undefined8 param_2,char param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  Value *pVVar4;
  StreamWriter *pSVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  ostringstream aoStack_2a0 [376];
  unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> auStack_128 [8];
  StreamWriterBuilder aSStack_120 [48];
  Value aVStack_f0 [40];
  Value aVStack_c8 [40];
  Value aVStack_a0 [40];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  Value aVStack_50 [40];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  Json::Value::Value(aVStack_f0,0);
                    /* try { // try from 0015c3f0 to 0015c3f3 has its CatchHandler @ 0015c69c */
  Json::Value::Value(aVStack_c8,(int)param_3);
                    /* try { // try from 0015c400 to 0015c417 has its CatchHandler @ 0015c5f8 */
  pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_f0);
  Json::Value::operator=(pVVar4,aVStack_c8);
  Json::Value::~Value(aVStack_c8);
                    /* try { // try from 0015c424 to 0015c427 has its CatchHandler @ 0015c69c */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_120);
                    /* try { // try from 0015c434 to 0015c437 has its CatchHandler @ 0015c68c */
  Json::Value::Value(aVStack_a0,"None");
  std::allocator<char>::allocator();
                    /* try { // try from 0015c450 to 0015c453 has its CatchHandler @ 0015c618 */
  std::__cxx11::string::string(asStack_78,"commentStyle",aaStack_58);
                    /* try { // try from 0015c45c to 0015c473 has its CatchHandler @ 0015c608 */
  pVVar4 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_120,asStack_78);
  Json::Value::operator=(pVVar4,aVStack_a0);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  Json::Value::~Value(aVStack_a0);
                    /* try { // try from 0015c498 to 0015c49b has its CatchHandler @ 0015c68c */
  Json::Value::Value(aVStack_50,"");
  std::allocator<char>::allocator();
                    /* try { // try from 0015c4b4 to 0015c4b7 has its CatchHandler @ 0015c640 */
  std::__cxx11::string::string(asStack_28,"indentation",aaStack_8);
                    /* try { // try from 0015c4c0 to 0015c4d7 has its CatchHandler @ 0015c630 */
  pVVar4 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_120,asStack_28);
  Json::Value::operator=(pVVar4,aVStack_50);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  Json::Value::~Value(aVStack_50);
                    /* try { // try from 0015c4f4 to 0015c4f7 has its CatchHandler @ 0015c68c */
  pSVar5 = (StreamWriter *)Json::StreamWriterBuilder::newStreamWriter();
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
  unique_ptr<std::default_delete<Json::StreamWriter>,void>(auStack_128,pSVar5);
                    /* try { // try from 0015c50c to 0015c50f has its CatchHandler @ 0015c67c */
  std::__cxx11::ostringstream::ostringstream(aoStack_2a0,0x10);
  plVar6 = (long *)std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
                   operator->(auStack_128);
                    /* try { // try from 0015c53c to 0015c54b has its CatchHandler @ 0015c66c */
  (**(code **)(*plVar6 + 0x10))(plVar6,aVStack_f0,aoStack_2a0);
  std::__cxx11::ostringstream::str();
  cVar3 = std::__cxx11::string::empty(param_1);
  if ((cVar3 == '\x01') || (pcVar7 = (char *)std::__cxx11::string::back(param_1), *pcVar7 != '\n'))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::pop_back(param_1);
  }
  puVar2 = PTR_s_Theme_00197260;
  uVar8 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 0015c5cc to 0015c5cf has its CatchHandler @ 0015c658 */
  _mmi_vlog(6,puVar2,0x3ac,"backResult %s ",uVar8);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2a0);
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
            (auStack_128);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_120);
  Json::Value::~Value(aVStack_f0);
  return param_1;
}

