// 功能：功能未能确认；可见对 buildStringToSign、hmaSha1Base64 的调用。
// rea decompile_all
// name: mmi::utils::SignatureUtil::generateSignature
// address: 0x10a8cc
// body: available
// range: 0x10a8cc-0x10a98b inclusive
// range: 0x10a9c4-0x10a9d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::SignatureUtil::generateSignature(std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, std::__cxx11::string const&) */

void mmi::utils::SignatureUtil::generateSignature(map *param_1,string *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  string *extraout_x1;
  string *in_x2;
  string *in_x8;
  SignatureUtil aSStack_40 [32];
  string asStack_20 [32];
  
  buildStringToSign((SignatureUtil *)param_1,(map *)param_2);
                    /* try { // try from 0010a90c to 0010a90f has its CatchHandler @ 0010a9b0 */
  hmaSha1Base64((SignatureUtil *)param_2,asStack_20,in_x2);
                    /* try { // try from 0010a918 to 0010a91b has its CatchHandler @ 0010a9a0 */
  urlEncodeRFC3986(aSStack_40,extraout_x1);
  puVar1 = PTR_s_SignatureUtil_001217c8;
  uVar2 = std::__cxx11::string::c_str(asStack_20);
  uVar3 = std::__cxx11::string::c_str((string *)aSStack_40);
  uVar4 = std::__cxx11::string::c_str(in_x8);
                    /* try { // try from 0010a970 to 0010a973 has its CatchHandler @ 0010a98c */
  _mmi_vlog(6,puVar1,0x77,"stringToSign: %s, signature: %s, signatureForUrl: %s",uVar2,uVar3,uVar4);
  std::__cxx11::string::~string((string *)aSStack_40);
  std::__cxx11::string::~string(asStack_20);
  return;
}

