// 功能：SignatureUtil：构建 StringToSign。
// rea decompile_all
// name: mmi::utils::SignatureUtil::buildStringToSign
// address: 0x10a230
// body: available
// range: 0x10a230-0x10a3f7 inclusive
// range: 0x10a450-0x10a467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::SignatureUtil::buildStringToSign(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

void __thiscall mmi::utils::SignatureUtil::buildStringToSign(SignatureUtil *this,map *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ostream *poVar4;
  undefined4 unaff_w22;
  undefined8 local_200;
  undefined8 local_1f8;
  ostringstream aoStack_1f0 [376];
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  avStack_78 [24];
  allocator<std::pair<std::__cxx11::string,std::__cxx11::string>> aaStack_60 [8];
  string asStack_58 [32];
  string asStack_38 [32];
  string *local_18;
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  *local_10;
  char local_1;
  
  uVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)this);
  uVar3 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)this);
  std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>::allocator();
                    /* try { // try from 0010a280 to 0010a283 has its CatchHandler @ 0010a3f8 */
  std::
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  ::
  vector<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,void>
            (avStack_78,uVar2,uVar3,aaStack_60);
  std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>::~allocator(aaStack_60);
  uVar2 = std::
          vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
          ::begin(avStack_78);
  uVar3 = std::
          vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
          ::end(avStack_78);
                    /* try { // try from 0010a2ac to 0010a2bb has its CatchHandler @ 0010a43c */
  FUN_0010a9d8(uVar2,uVar3,unaff_w22);
  std::__cxx11::ostringstream::ostringstream(aoStack_1f0,0x10);
  local_1 = '\x01';
  local_10 = avStack_78;
  local_1f8 = std::
              vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
              ::begin(local_10);
  local_200 = std::
              vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
              ::end(local_10);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1f8,(__normal_iterator *)&local_200), bVar1)
  {
    local_18 = (string *)
               __gnu_cxx::
               __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
               ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                            *)&local_1f8);
    bVar1 = std::operator==(local_18,"signature");
    if (!bVar1) {
      if (local_1 != '\x01') {
                    /* try { // try from 0010a34c to 0010a363 has its CatchHandler @ 0010a42c */
        std::operator<<((ostream *)aoStack_1f0,"&");
      }
      local_1 = '\0';
      urlEncodeRFC3986((SignatureUtil *)local_18,asStack_58);
                    /* try { // try from 0010a36c to 0010a39f has its CatchHandler @ 0010a41c */
      poVar4 = std::operator<<((ostream *)aoStack_1f0,asStack_58);
      poVar4 = std::operator<<(poVar4,"=");
      urlEncodeRFC3986((SignatureUtil *)(local_18 + 0x20),asStack_38);
                    /* try { // try from 0010a3ac to 0010a3af has its CatchHandler @ 0010a40c */
      std::operator<<(poVar4,asStack_38);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_58);
    }
    __gnu_cxx::
    __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
    ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                  *)&local_1f8);
  }
                    /* try { // try from 0010a3dc to 0010a3df has its CatchHandler @ 0010a42c */
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_1f0);
  std::
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  ::~vector(avStack_78);
  return;
}

