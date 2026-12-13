// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::backThemeJsonMsg[abi:cxx11]
// address: 0x15c6c4
// body: available
// range: 0x15c6c4-0x15cb4f inclusive
// range: 0x15cc88-0x15cc9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::backThemeJsonMsg[abi:cxx11](mmi::theme::ErrorState) */

string * mmi::theme::ThemeManagerService::backThemeJsonMsg_abi_cxx11_
                   (string *param_1,long param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  Value *pVVar4;
  StreamWriter *pSVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  ostringstream aoStack_3e0 [376];
  unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> auStack_268 [8];
  StreamWriterBuilder aSStack_260 [48];
  Value aVStack_230 [40];
  Value aVStack_208 [40];
  Value aVStack_1e0 [40];
  Value aVStack_1b8 [40];
  Value aVStack_190 [40];
  Value aVStack_168 [40];
  Value aVStack_140 [40];
  Value aVStack_118 [40];
  Value aVStack_f0 [40];
  Value aVStack_c8 [40];
  Value aVStack_a0 [40];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  Value aVStack_50 [40];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  Json::Value::Value(aVStack_230,0);
                    /* try { // try from 0015c6f8 to 0015c6fb has its CatchHandler @ 0015cc74 */
  Json::Value::Value(aVStack_208,(string *)(param_2 + 0x168));
                    /* try { // try from 0015c708 to 0015c71f has its CatchHandler @ 0015cb50 */
  pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
  Json::Value::operator=(pVVar4,aVStack_208);
  Json::Value::~Value(aVStack_208);
  if (param_3 == 4) {
                    /* try { // try from 0015c73c to 0015c73f has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_1e0,100);
                    /* try { // try from 0015c74c to 0015c763 has its CatchHandler @ 0015cb60 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_1e0);
    Json::Value::~Value(aVStack_1e0);
  }
  else if (param_3 == 3) {
                    /* try { // try from 0015c784 to 0015c787 has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_1b8,-1);
                    /* try { // try from 0015c794 to 0015c7ab has its CatchHandler @ 0015cb70 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_1b8);
    Json::Value::~Value(aVStack_1b8);
  }
  else if (param_3 == 1) {
                    /* try { // try from 0015c7cc to 0015c7cf has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_190,-4);
                    /* try { // try from 0015c7dc to 0015c7f3 has its CatchHandler @ 0015cb80 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_190);
    Json::Value::~Value(aVStack_190);
  }
  else if (param_3 == 2) {
                    /* try { // try from 0015c814 to 0015c817 has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_168,-3);
                    /* try { // try from 0015c824 to 0015c83b has its CatchHandler @ 0015cb90 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_168);
    Json::Value::~Value(aVStack_168);
  }
  else if (*(int *)(param_2 + 0x1e8) == 3) {
                    /* try { // try from 0015c860 to 0015c863 has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_140,-1);
                    /* try { // try from 0015c870 to 0015c887 has its CatchHandler @ 0015cba0 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_140);
    Json::Value::~Value(aVStack_140);
  }
  else if ((*(int *)(param_2 + 0x1e8) == 1) || (*(int *)(param_2 + 0x1e8) == 2)) {
                    /* try { // try from 0015c8bc to 0015c8bf has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_118,100);
                    /* try { // try from 0015c8cc to 0015c8e3 has its CatchHandler @ 0015cbb0 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_118);
    Json::Value::~Value(aVStack_118);
  }
  else if (*(int *)(param_2 + 0x1ec) < 100) {
                    /* try { // try from 0015c90c to 0015c90f has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_f0,*(int *)(param_2 + 0x1ec));
                    /* try { // try from 0015c91c to 0015c933 has its CatchHandler @ 0015cbc0 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_f0);
    Json::Value::~Value(aVStack_f0);
  }
  else {
                    /* try { // try from 0015c948 to 0015c94b has its CatchHandler @ 0015cc74 */
    Json::Value::Value(aVStack_c8,99);
                    /* try { // try from 0015c958 to 0015c96f has its CatchHandler @ 0015cbd0 */
    pVVar4 = (Value *)Json::Value::operator[]((char *)aVStack_230);
    Json::Value::operator=(pVVar4,aVStack_c8);
    Json::Value::~Value(aVStack_c8);
  }
                    /* try { // try from 0015c97c to 0015c97f has its CatchHandler @ 0015cc74 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_260);
                    /* try { // try from 0015c98c to 0015c98f has its CatchHandler @ 0015cc64 */
  Json::Value::Value(aVStack_a0,"None");
  std::allocator<char>::allocator();
                    /* try { // try from 0015c9a8 to 0015c9ab has its CatchHandler @ 0015cbf0 */
  std::__cxx11::string::string(asStack_78,"commentStyle",aaStack_58);
                    /* try { // try from 0015c9b4 to 0015c9cb has its CatchHandler @ 0015cbe0 */
  pVVar4 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_260,asStack_78);
  Json::Value::operator=(pVVar4,aVStack_a0);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  Json::Value::~Value(aVStack_a0);
                    /* try { // try from 0015c9f0 to 0015c9f3 has its CatchHandler @ 0015cc64 */
  Json::Value::Value(aVStack_50,"");
  std::allocator<char>::allocator();
                    /* try { // try from 0015ca0c to 0015ca0f has its CatchHandler @ 0015cc18 */
  std::__cxx11::string::string(asStack_28,"indentation",aaStack_8);
                    /* try { // try from 0015ca18 to 0015ca2f has its CatchHandler @ 0015cc08 */
  pVVar4 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_260,asStack_28);
  Json::Value::operator=(pVVar4,aVStack_50);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  Json::Value::~Value(aVStack_50);
                    /* try { // try from 0015ca4c to 0015ca4f has its CatchHandler @ 0015cc64 */
  pSVar5 = (StreamWriter *)Json::StreamWriterBuilder::newStreamWriter();
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
  unique_ptr<std::default_delete<Json::StreamWriter>,void>(auStack_268,pSVar5);
                    /* try { // try from 0015ca64 to 0015ca67 has its CatchHandler @ 0015cc54 */
  std::__cxx11::ostringstream::ostringstream(aoStack_3e0,0x10);
  plVar6 = (long *)std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
                   operator->(auStack_268);
                    /* try { // try from 0015ca94 to 0015caa3 has its CatchHandler @ 0015cc44 */
  (**(code **)(*plVar6 + 0x10))(plVar6,aVStack_230,aoStack_3e0);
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
                    /* try { // try from 0015cb24 to 0015cb27 has its CatchHandler @ 0015cc30 */
  _mmi_vlog(6,puVar2,0x3df,"backThemeJsonMsg %s ",uVar8);
  std::__cxx11::ostringstream::~ostringstream(aoStack_3e0);
  std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
            (auStack_268);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_260);
  Json::Value::~Value(aVStack_230);
  return param_1;
}

