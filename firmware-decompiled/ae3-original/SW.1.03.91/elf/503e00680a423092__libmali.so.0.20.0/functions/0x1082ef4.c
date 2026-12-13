// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_01082ef4
// address: 0x1082ef4
// body: available
// range: 0x1082ef4-0x1083007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01082ef4(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  void *__s1;
  int iVar6;
  
  uVar3 = FUN_01082c9c(param_1 + 0x18);
  if ((long)uVar3 < 1) {
    uVar4 = 0;
  }
  else {
    __s1 = *(void **)(param_1 + 0x18);
    iVar6 = (int)uVar3;
    lVar5 = (long)iVar6;
    if (*(long *)(param_1 + 8) - (long)__s1 < lVar5) {
      uVar4 = 0;
    }
    else {
      *(long *)(param_1 + 0x18) = (long)__s1 + lVar5;
      if (((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0) && (*(char *)((long)__s1 + lVar5) == '$')) {
        *(long *)(param_1 + 0x18) = (long)__s1 + lVar5 + 1;
      }
      if ((((iVar6 < 10) || (iVar2 = memcmp(__s1,"_GLOBAL_",8), iVar2 != 0)) ||
          ((cVar1 = *(char *)((long)__s1 + 8), cVar1 != '_' && cVar1 != '.' && (cVar1 != '$')))) ||
         (*(char *)((long)__s1 + 9) != 'N')) {
        uVar4 = FUN_0108268c(param_1,__s1,uVar3 & 0xffffffff);
      }
      else {
        *(int *)(param_1 + 0x50) = (*(int *)(param_1 + 0x50) + 0x16) - iVar6;
        uVar4 = FUN_0108268c(param_1,"(anonymous namespace)",0x15);
      }
    }
    *(undefined8 *)(param_1 + 0x48) = uVar4;
  }
  return uVar4;
}

