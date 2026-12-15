// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::wistringstream::wistringstream
// address: 0x1cfe98
// body: available
// range: 0x1cfe98-0x1cffbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistringstream::wistringstream(std::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::wistringstream::wistringstream
          (wistringstream *this,long *param_1,undefined8 *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  wchar_t *pwVar3;
  ulong uVar4;
  allocator aaStack_8 [8];
  
  lVar1 = param_1[1];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = param_1[2];
  *(undefined8 *)(this + 8) = 0;
  wios::init((wios *)(this + *(long *)(lVar1 + -0x18)),(wstreambuf *)0x0);
  lVar1 = *(long *)(*param_1 + -0x18);
  *(long *)this = *param_1;
  *(long *)(this + lVar1) = param_1[3];
  *(undefined ***)(this + 0x10) = &PTR__wstreambuf_0028d118;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  locale::locale((locale *)(this + 0x48));
  pwVar3 = (wchar_t *)*param_3;
  uVar4 = *(ulong *)(pwVar3 + -6);
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_00289df8;
  *(undefined4 *)(this + 0x50) = 0;
                    /* try { // try from 001cff58 to 001cff5b has its CatchHandler @ 001cffbc */
  std::wstring::wstring((wstring *)(this + 0x58),pwVar3,uVar4,aaStack_8);
  uVar4 = 0;
  *(uint *)(this + 0x50) = param_4 | 8;
  if ((param_4 & 3) != 0) {
    uVar4 = *(ulong *)(*(wchar_t **)(this + 0x58) + -6);
  }
                    /* try { // try from 001cff84 to 001cff87 has its CatchHandler @ 001d000c */
  wstringbuf::_M_sync((wstringbuf *)(this + 0x10),*(wchar_t **)(this + 0x58),0,uVar4);
                    /* try { // try from 001cff98 to 001cff9b has its CatchHandler @ 001cfff8 */
  wios::init((wios *)(this + *(long *)(*(long *)this + -0x18)),(wstreambuf *)(this + 0x10));
  return;
}

