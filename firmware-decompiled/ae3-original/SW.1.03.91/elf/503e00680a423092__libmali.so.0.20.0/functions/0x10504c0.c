// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wostream::operator<<
// address: 0x10504c0
// body: available
// range: 0x10504c0-0x10505c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(std::wstreambuf*) */

wostream * __thiscall std::wostream::operator<<(wostream *this,wstreambuf *param_1)

{
  wios *pwVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  bool bStack_11;
  sentry local_10 [8];
  long *local_8;
  
  sentry::sentry(local_10,this);
  if ((param_1 == (wstreambuf *)0x0) || (local_10[0] == (sentry)0x0)) {
    if (param_1 != (wstreambuf *)0x0) goto LAB_01050518;
    uVar6 = 1;
  }
  else {
                    /* try { // try from 0105050c to 0105050f has its CatchHandler @ 010505dc */
    lVar4 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
                      (param_1,*(wstreambuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8),
                       &bStack_11);
    uVar6 = 4;
    if (lVar4 != 0) goto LAB_01050518;
  }
                    /* try { // try from 0105058c to 0105058f has its CatchHandler @ 010505c8 */
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              uVar6 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
LAB_01050518:
  plVar5 = local_8;
  lVar4 = *(long *)(*local_8 + -0x18);
  if (((((*(uint *)((long)local_8 + lVar4 + 0x18) >> 0xd & 1) == 0) ||
       (cVar2 = uncaught_exception(), cVar2 != '\0')) ||
      (plVar5 = *(long **)((long)plVar5 + lVar4 + 0xe8), plVar5 == (long *)0x0)) ||
     (iVar3 = (**(code **)(*plVar5 + 0x30))(), iVar3 != -1)) {
    return this;
  }
  pwVar1 = (wios *)((long)local_8 + *(long *)(*local_8 + -0x18));
  wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 1);
  return this;
}

