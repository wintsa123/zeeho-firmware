// 功能：功能未能确认；可见对 Init::Init、locale 的调用。
// rea decompile_all
// name: std::ios_base::sync_with_stdio
// address: 0x1a1660
// body: available
// range: 0x1a1660-0x1a18cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::sync_with_stdio(bool) */

byte std::ios_base::sync_with_stdio(bool param_1)

{
  byte bVar1;
  Init aIStack_8 [8];
  
  bVar1 = DAT_00290c60;
  if ((DAT_00290c60 & !param_1) == 0) {
    return DAT_00290c60;
  }
  Init::Init(aIStack_8);
  DAT_00290c60 = 0;
  DAT_00291088 = &PTR__streambuf_0028d098;
  locale::~locale((locale *)&DAT_002910c0);
  DAT_00290fe8 = &PTR__streambuf_0028d098;
  locale::~locale((locale *)&DAT_00291020);
  DAT_00291038 = &PTR__streambuf_0028d098;
  locale::~locale((locale *)&DAT_00291070);
  DAT_00291178 = &PTR__wstreambuf_0028d118;
  locale::~locale((locale *)&DAT_002911b0);
  DAT_002910d8 = &PTR__wstreambuf_0028d118;
  locale::~locale((locale *)&DAT_00291110);
  DAT_00291128 = &PTR__wstreambuf_0028d118;
  locale::~locale((locale *)&DAT_00291160);
                    /* try { // try from 001a176c to 001a18a3 has its CatchHandler @ 001a18cc */
  FUN_001ec088(&DAT_002913b8,_stdout,0x10,0x2000);
  FUN_001ec088(&DAT_002911c8,_stdin,8,0x2000);
  FUN_001ec088(&DAT_002912c0,_stderr,0x10,0x2000);
  ios::rdbuf((ios *)&DAT_00291ad8,(streambuf *)&DAT_002913b8);
  ios::rdbuf((ios *)&DAT_002917a8,(streambuf *)&DAT_002911c8);
  ios::rdbuf((ios *)&DAT_002918b8,(streambuf *)&DAT_002912c0);
  ios::rdbuf((ios *)&DAT_002919c8,(streambuf *)&DAT_002912c0);
  FUN_001ec248(&DAT_002916a0,_stdout,0x10,0x2000);
  FUN_001ec248(&DAT_002914b0,_stdin,8,0x2000);
  FUN_001ec248(&DAT_002915a8,_stderr,0x10,0x2000);
  wios::rdbuf((wios *)&DAT_00291f20,(wstreambuf *)&DAT_002916a0);
  wios::rdbuf((wios *)&DAT_00291bf0,(wstreambuf *)&DAT_002914b0);
  wios::rdbuf((wios *)&DAT_00291d00,(wstreambuf *)&DAT_002915a8);
  wios::rdbuf((wios *)&DAT_00291e10,(wstreambuf *)&DAT_002915a8);
  Init::~Init(aIStack_8);
  return bVar1;
}

