// 功能：string：查找指定内容。
// rea decompile_all
// name: std::string::find
// address: 0x107179c
// body: available
// range: 0x107179c-0x1071857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::find(char const*, unsigned long, unsigned long) const */

ulong __thiscall std::string::find(string *this,char *param_1,ulong param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)this;
  uVar3 = *(ulong *)(lVar5 + -0x18);
  if (param_3 == 0) {
    if (uVar3 < param_2) {
      param_2 = 0xffffffffffffffff;
    }
    uVar4 = param_2;
  }
  else {
    uVar4 = 0xffffffffffffffff;
    if ((param_3 <= uVar3) && (param_2 <= uVar3 - param_3)) {
      cVar1 = *param_1;
      uVar4 = param_2;
      do {
        uVar4 = uVar4 + 1;
        if ((*(char *)(lVar5 + param_2) == cVar1) &&
           (iVar2 = memcmp((void *)(lVar5 + uVar4),param_1 + 1,param_3 - 1), iVar2 == 0)) {
          return param_2;
        }
        param_2 = param_2 + 1;
      } while (uVar4 <= uVar3 - param_3);
      uVar4 = 0xffffffffffffffff;
    }
  }
  return uVar4;
}

