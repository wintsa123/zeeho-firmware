// 功能：功能未能确认；可见对 sentry::sentry、sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::wostream::_M_insert<unsigned_long_long>
// address: 0x2349f4
// body: available
// range: 0x2349f4-0x234b1b inclusive
// range: 0x234bc0-0x234bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream& std::wostream::_M_insert<unsigned long long>(unsigned long long) */

wostream * __thiscall std::wostream::_M_insert<unsigned_long_long>(wostream *this,ulonglong param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  int local_44;
  sentry asStack_40 [16];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  num_put *local_8;
  
  sentry::sentry(asStack_40,this);
  bVar1 = sentry::operator_cast_to_bool(asStack_40);
  if (bVar1) {
    local_44 = 0;
                    /* try { // try from 00234a4c to 00234ab3 has its CatchHandler @ 00234b1c */
    local_8 = __check_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                        (*(num_put **)(this + *(long *)(*(long *)this + -0x18) + 0xf8));
    FUN_0023553c(&local_20,this);
    lVar4 = *(long *)(*(long *)this + -0x18);
    uVar3 = wios::fill((wios *)(this + *(long *)(*(long *)this + -0x18)));
    local_30 = num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
                         (local_8,local_20,uStack_18,this + lVar4,uVar3,param_1);
    cVar2 = FUN_002355a0(local_30);
    if (cVar2 != '\0') {
      FUN_0019c280(&local_44,1);
    }
    if (local_44 != 0) {
                    /* try { // try from 00234b04 to 00234b07 has its CatchHandler @ 00234bac */
      wios::setstate((wios *)(this + *(long *)(*(long *)this + -0x18)),local_44);
    }
  }
  sentry::~sentry(asStack_40);
  return this;
}

