// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__si_class_type_info::__do_dyncast
// address: 0x1030e3c
// body: available
// range: 0x1030e3c-0x1030f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__si_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

undefined8 __thiscall
__cxxabiv1::__si_class_type_info::__do_dyncast
          (__si_class_type_info *this,long param_1,undefined4 param_3,long param_4,long param_5,
          long param_6,long param_7,long *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *__s1;
  
  __s1 = *(char **)(this + 8);
  if ((__s1 == *(char **)(param_4 + 8)) ||
     ((cVar1 = *__s1, cVar1 != '*' && (iVar2 = strcmp(__s1,*(char **)(param_4 + 8)), iVar2 == 0))))
  {
    *param_8 = param_5;
    *(undefined4 *)(param_8 + 1) = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        *(undefined4 *)(param_8 + 2) = 1;
      }
    }
    else {
      uVar3 = 6;
      if (param_7 != param_5 + param_1) {
        uVar3 = 1;
      }
      *(undefined4 *)(param_8 + 2) = uVar3;
    }
  }
  else {
    if ((param_5 != param_7) ||
       ((__s1 != *(char **)(param_6 + 8) &&
        ((cVar1 == '*' || (iVar2 = strcmp(__s1,*(char **)(param_6 + 8)), iVar2 != 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x01030ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                        (*(long **)(this + 0x10),param_1,param_3,param_4,param_5,param_6,param_7,
                         param_8);
      return uVar4;
    }
    *(undefined4 *)((long)param_8 + 0xc) = param_3;
  }
  return 0;
}

