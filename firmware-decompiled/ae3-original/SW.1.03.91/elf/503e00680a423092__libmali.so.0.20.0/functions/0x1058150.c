// 功能：功能未能确认；可见对 ios::clear、sentry::sentry 的调用。
// rea decompile_all
// name: std::istream::putback
// address: 0x1058150
// body: available
// range: 0x1058150-0x105822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::putback(char) */

istream * __thiscall std::istream::putback(istream *this,char param_1)

{
  ios *piVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
             *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) & 0xfffffffd);
  sentry::sentry(local_8,this,true);
  if (local_8[0] != (sentry)0x0) {
    piVar1 = (ios *)(this + *(long *)(*(long *)this + -0x18));
    plVar3 = *(long **)(piVar1 + 0xe8);
    if (plVar3 == (long *)0x0) {
      ios::clear(piVar1,*(uint *)(piVar1 + 0x20) | 1);
    }
    else {
      uVar4 = plVar3[2];
      if (((ulong)plVar3[1] < uVar4) && (*(char *)(uVar4 - 1) == param_1)) {
        plVar3[2] = uVar4 - 1;
      }
      else {
                    /* try { // try from 010581d8 to 010581db has its CatchHandler @ 0105822c */
        iVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,param_1);
        if (iVar2 == -1) {
          ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                     *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
        }
      }
    }
  }
  return this;
}

