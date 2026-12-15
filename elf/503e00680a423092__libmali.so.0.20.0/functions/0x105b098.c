// 功能：功能未能确认；可见对 wios::clear、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::unget
// address: 0x105b098
// body: available
// range: 0x105b098-0x105b16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::unget() */

wistream * __thiscall std::wistream::unget(wistream *this)

{
  int iVar1;
  long *plVar2;
  wistream *pwVar3;
  ulong uVar4;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) & 0xfffffffd);
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    return this;
  }
  pwVar3 = this + *(long *)(*(long *)this + -0x18);
  plVar2 = *(long **)(pwVar3 + 0xe8);
  if (plVar2 != (long *)0x0) {
    uVar4 = plVar2[2];
    if ((ulong)plVar2[1] < uVar4) {
      iVar1 = *(int *)(uVar4 - 4);
      plVar2[2] = uVar4 - 4;
    }
    else {
                    /* try { // try from 0105b164 to 0105b167 has its CatchHandler @ 0105b170 */
      iVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,0xffffffff);
    }
    if (iVar1 != -1) {
      return this;
    }
    pwVar3 = this + *(long *)(*(long *)this + -0x18);
  }
  wios::clear((wios *)pwVar3,*(uint *)(pwVar3 + 0x20) | 1);
  return this;
}

