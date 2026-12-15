// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00a76978
// address: 0xa76978
// body: available
// range: 0xa76978-0xa76a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a76978(long *param_1,undefined8 *param_2)

{
  size_t __n;
  int iVar1;
  undefined4 uVar2;
  ulong *puVar3;
  ulong *__s1;
  ulong uVar4;
  ulong uVar5;
  
  param_2 = (undefined8 *)*param_2;
  if (((uint)*(undefined8 *)*param_1 >> 2 & 1) == 0) {
    uVar4 = 0;
    __s1 = (ulong *)0x0;
    if (((uint)*param_2 >> 2 & 1) == 0) {
      return 0;
    }
  }
  else {
    puVar3 = (ulong *)((undefined8 *)*param_1)[-1];
    __s1 = puVar3 + 2;
    uVar4 = *puVar3;
    if (((uint)*param_2 >> 2 & 1) == 0) {
      uVar5 = 0;
      goto LAB_00a769e4;
    }
  }
  uVar5 = *(ulong *)param_2[-1];
  __n = uVar4;
  if (uVar5 < uVar4) {
    __n = uVar5;
  }
  if (__n != 0) {
    iVar1 = memcmp(__s1,(ulong *)param_2[-1] + 2,__n);
    if (iVar1 != 0) {
      uVar2 = 1;
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
LAB_00a769e4:
  if (uVar4 == uVar5) {
    return 0;
  }
  uVar2 = 1;
  if (uVar4 < uVar5) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

