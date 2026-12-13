// 功能：功能未能确认；可见对 std::ifstream::ifstream、MD5_Init 的调用。
// rea decompile_all
// name: mmi::utils::SignatureUtil::md5sum
// address: 0x10a66c
// body: available
// range: 0x10a66c-0x10a88b inclusive
// range: 0x10a8b4-0x10a8cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0010a7e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::utils::SignatureUtil::md5sum(std::__cxx11::string const&) */

void __thiscall mmi::utils::SignatureUtil::md5sum(SignatureUtil *this,string *param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  size_t len;
  ulong uVar6;
  ostream *this_00;
  string *in_x8;
  stringstream asStack_4428 [16];
  ostream aoStack_4418 [376];
  byte local_42a0 [16];
  byte abStack_4290 [16384];
  MD5_CTX MStack_290;
  ifstream aiStack_230 [264];
  ios aiStack_128 [271];
  byte local_19;
  byte *local_18;
  byte *local_10;
  byte *local_8;
  
  std::ifstream::ifstream(aiStack_230,this,4);
                    /* try { // try from 0010a6a8 to 0010a7bb has its CatchHandler @ 0010a89c */
  cVar3 = std::ios::operator!(aiStack_128);
  puVar2 = PTR_s_SignatureUtil_001217c8;
  if (cVar3 == '\0') {
    MD5_Init(&MStack_290);
    do {
      cVar3 = std::ios::good();
      if (cVar3 == '\0') {
LAB_0010a750:
        bVar1 = false;
      }
      else {
        std::ios::eof();
        if (cVar3 == '\x01') goto LAB_0010a750;
        bVar1 = true;
      }
      if (!bVar1) goto LAB_0010a794;
      std::istream::read((char *)aiStack_230,(long)abStack_4290);
      len = std::istream::gcount();
      MD5_Update(&MStack_290,abStack_4290,len);
    } while( true );
  }
  uVar5 = std::__cxx11::string::c_str((string *)this);
  _mmi_vlog(3,puVar2,0x55,"Cannot open file: %s.",uVar5);
  std::__cxx11::string::string(in_x8);
LAB_0010a87c:
  std::ifstream::~ifstream(aiStack_230);
  return;
LAB_0010a794:
  MD5_Final(local_42a0,&MStack_290);
  uVar4 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_4428,uVar4);
                    /* try { // try from 0010a7cc to 0010a86f has its CatchHandler @ 0010a88c */
  std::ostream::operator<<(aoStack_4418,std::hex);
  uVar6 = std::setfill<char>('0');
  std::operator<<(uVar6,uVar6 & 0xffffffff);
  local_10 = local_42a0;
  local_18 = abStack_4290;
  local_8 = local_10;
  while( true ) {
    if (local_8 == local_18) break;
    local_19 = *local_8;
    uVar6 = std::setw(2);
    this_00 = std::operator<<(uVar6,uVar6 & 0xffffffff);
    std::ostream::operator<<(this_00,(uint)local_19);
    local_8 = local_8 + 1;
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_4428);
  goto LAB_0010a87c;
}

