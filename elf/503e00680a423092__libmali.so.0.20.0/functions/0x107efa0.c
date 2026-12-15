// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::do_narrow
// address: 0x107efa0
// body: available
// range: 0x107efa0-0x107f09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::do_narrow(wchar_t const*, wchar_t const*, char, char*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_narrow
          (ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,char param_3,char *param_4)

{
  char cVar1;
  wchar_t __c;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar3 = __uselocale(*(undefined8 *)(this + 0x10));
  if (this[0x18] == (ctype<wchar_t>)0x0) {
    if (param_1 < param_2) {
      lVar4 = 0;
      do {
                    /* try { // try from 0107f000 to 0107f003 has its CatchHandler @ 0107f0a8 */
        iVar2 = wctob(param_1[lVar4]);
        cVar1 = (char)iVar2;
        if (iVar2 == -1) {
          cVar1 = param_3;
        }
        param_4[lVar4] = cVar1;
        lVar4 = lVar4 + 1;
      } while (lVar4 != (~(ulong)param_1 + (long)param_2 >> 2) + 1);
    }
  }
  else if (param_1 < param_2) {
    lVar4 = 0;
    do {
      __c = param_1[lVar4];
      if ((uint)__c < 0x80) {
        *(ctype<wchar_t> *)(param_4 + lVar4) = this[(ulong)(uint)__c + 0x19];
      }
      else {
                    /* try { // try from 0107f084 to 0107f087 has its CatchHandler @ 0107f09c */
        iVar2 = wctob(__c);
        cVar1 = (char)iVar2;
        if (iVar2 == -1) {
          cVar1 = param_3;
        }
        param_4[lVar4] = cVar1;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != (~(ulong)param_1 + (long)param_2 >> 2) + 1);
  }
  __uselocale(uVar3);
  return param_2;
}

