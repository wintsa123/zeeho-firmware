// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__class_type_info::__do_dyncast
// address: 0x107def8
// body: available
// range: 0x107def8-0x107dfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined8 __thiscall
__cxxabiv1::__class_type_info::__do_dyncast
          (__class_type_info *this,undefined8 param_2,undefined4 param_3,long param_4,long param_5,
          long param_6,long param_7,long *param_8)

{
  int iVar1;
  char *__s2;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if (param_5 == param_7) {
    if (__s1 != *(char **)(param_6 + 8)) {
      if (*__s1 == '*') {
        if (__s1 != *(char **)(param_4 + 8)) {
          return 0;
        }
        goto LAB_0107dfac;
      }
      iVar1 = strcmp(__s1,*(char **)(param_6 + 8));
      if (iVar1 != 0) {
        __s2 = *(char **)(param_4 + 8);
        if (__s1 == __s2) goto LAB_0107dfac;
        goto LAB_0107df28;
      }
    }
    *(undefined4 *)((long)param_8 + 0xc) = param_3;
  }
  else {
    __s2 = *(char **)(param_4 + 8);
    if (__s1 == __s2) goto LAB_0107dfac;
    if (*__s1 == '*') {
      return 0;
    }
LAB_0107df28:
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 == 0) {
LAB_0107dfac:
      *param_8 = param_5;
      *(undefined4 *)(param_8 + 2) = 1;
      *(undefined4 *)(param_8 + 1) = param_3;
      return 0;
    }
  }
  return 0;
}

