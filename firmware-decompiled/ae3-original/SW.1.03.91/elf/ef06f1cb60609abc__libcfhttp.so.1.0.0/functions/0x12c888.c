// 功能：HttpClientUtil：构建 MultipartData。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::buildMultipartData
// address: 0x12c888
// body: available
// range: 0x12c888-0x12ca6f inclusive
// range: 0x12cab4-0x12cac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::buildMultipartData(std::__cxx11::string const&, std::vector<unsigned
   char, std::allocator<unsigned char> > const&, std::__cxx11::string const&) */

void __thiscall
mmi::utils::HttpClientUtil::buildMultipartData
          (HttpClientUtil *this,string *param_1,vector *param_2,string *param_3)

{
  string *psVar1;
  char *pcVar2;
  ulong uVar3;
  type *ptVar4;
  type *ptVar5;
  pair<std::__cxx11::string,std::__cxx11::string> *in_x8;
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  HttpClientUtil aHStack_28 [32];
  allocator aaStack_8 [8];
  
  generateBoundary_abi_cxx11_(aHStack_28);
  std::allocator<char>::allocator();
                    /* try { // try from 0012c8c8 to 0012c8cb has its CatchHandler @ 0012ca70 */
  std::__cxx11::string::string(asStack_48,"\r\n",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  std::__cxx11::string::string(asStack_68);
                    /* try { // try from 0012c8e8 to 0012ca23 has its CatchHandler @ 0012ca90 */
  psVar1 = (string *)std::__cxx11::string::append(asStack_68,"--");
  psVar1 = (string *)std::__cxx11::string::append(psVar1,(string *)aHStack_28);
  std::__cxx11::string::append(psVar1,asStack_48);
  psVar1 = (string *)
           std::__cxx11::string::append(asStack_68,"Content-Disposition: form-data; name=\"");
  psVar1 = (string *)std::__cxx11::string::append(psVar1,(string *)this);
  psVar1 = (string *)std::__cxx11::string::append(psVar1,"\"; filename=\"");
  psVar1 = (string *)std::__cxx11::string::append(psVar1,(string *)param_2);
  psVar1 = (string *)std::__cxx11::string::append(psVar1,"\"");
  std::__cxx11::string::append(psVar1,asStack_48);
  std::__cxx11::string::append(asStack_68,"Content-Type: application/octet-stream\r\n\r\n");
  pcVar2 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  std::__cxx11::string::append(asStack_68,pcVar2,uVar3);
  std::__cxx11::string::append(asStack_68,asStack_48);
  psVar1 = (string *)std::__cxx11::string::append(asStack_68,"--");
  psVar1 = (string *)std::__cxx11::string::append(psVar1,(string *)aHStack_28);
  psVar1 = (string *)std::__cxx11::string::append(psVar1,"--");
  std::__cxx11::string::append(psVar1,asStack_48);
  std::operator+("multipart/form-data; boundary=",(string *)aHStack_28);
  ptVar4 = std::move<std::__cxx11::string&>(asStack_68);
  ptVar5 = std::move<std::__cxx11::string_const&>(asStack_88);
                    /* try { // try from 0012ca44 to 0012ca47 has its CatchHandler @ 0012ca80 */
  std::pair<std::__cxx11::string,std::__cxx11::string>::
  pair<std::__cxx11::string,std::__cxx11::string_const,true>
            (in_x8,(string *)ptVar4,(string *)ptVar5);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string((string *)aHStack_28);
  return;
}

