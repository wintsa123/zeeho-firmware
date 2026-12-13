// 功能：功能未能确认；可见对 EVP_sha1、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::utils::SignatureUtil::hmaSha1Base64
// address: 0x10a468
// body: available
// range: 0x10a468-0x10a5c3 inclusive
// range: 0x10a654-0x10a66b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::SignatureUtil::hmaSha1Base64(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall
mmi::utils::SignatureUtil::hmaSha1Base64(SignatureUtil *this,string *param_1,string *param_2)

{
  int key_len;
  EVP_MD *evp_md;
  void *key;
  uchar *d;
  size_t n;
  BIO_METHOD *pBVar1;
  string *in_x8;
  char *pcVar2;
  ulong uVar3;
  string asStack_88 [32];
  uchar auStack_68 [64];
  ulong *local_28;
  uint local_1c;
  allocator aaStack_18 [8];
  BIO *local_10;
  BIO *local_8;
  
  local_1c = 0;
                    /* try { // try from 0010a48c to 0010a567 has its CatchHandler @ 0010a5ec */
  evp_md = EVP_sha1();
  key = (void *)std::__cxx11::string::c_str((string *)this);
  key_len = std::__cxx11::string::size((string *)this);
  d = (uchar *)std::__cxx11::string::c_str(param_1);
  n = std::__cxx11::string::size(param_1);
  HMAC(evp_md,key,key_len,d,n,auStack_68,&local_1c);
  pBVar1 = BIO_f_base64();
  local_8 = BIO_new(pBVar1);
  pBVar1 = BIO_s_mem();
  local_10 = BIO_new(pBVar1);
  local_8 = BIO_push(local_8,local_10);
  BIO_set_flags(local_8,0x100);
  BIO_write(local_8,auStack_68,local_1c);
  BIO_ctrl(local_8,0xb,0,(void *)0x0);
  BIO_ctrl(local_8,0x73,0,&local_28);
  pcVar2 = (char *)local_28[1];
  uVar3 = *local_28;
  std::allocator<char>::allocator();
                    /* try { // try from 0010a594 to 0010a597 has its CatchHandler @ 0010a5c4 */
  std::__cxx11::string::string(asStack_88,pcVar2,uVar3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 0010a5a4 to 0010a5a7 has its CatchHandler @ 0010a5d8 */
  BIO_free_all(local_8);
  std::__cxx11::string::string(in_x8,asStack_88);
  std::__cxx11::string::~string(asStack_88);
  return;
}

