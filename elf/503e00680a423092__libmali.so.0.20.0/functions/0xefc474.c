// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00efc474
// address: 0xefc474
// body: available
// range: 0xefc474-0xefc58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00efc474(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  
  if (((((*(short *)(param_1 + 0x12) < 0) && (lVar2 = FUN_00efc100(param_1,2), lVar2 != 0)) &&
       (*(int *)(lVar2 + 8) == 3)) &&
      ((**(char **)(lVar2 + -0x18) == '\0' &&
       (plVar3 = *(long **)(*(char **)(lVar2 + -0x18) + 8), *plVar3 == 0xe)))) &&
     (iVar1 = memcmp(plVar3 + 3,"branch_weights",0xe), iVar1 == 0)) {
    if (**(char **)(lVar2 + -0x10) == '\x01') {
      lVar4 = *(long *)(*(char **)(lVar2 + -0x10) + 0x80);
      if (*(char *)(lVar4 + 0x10) != '\r') {
        lVar4 = 0;
      }
    }
    else {
      lVar4 = 0;
    }
    if (((**(char **)(lVar2 + -8) == '\x01') &&
        (lVar2 = *(long *)(*(char **)(lVar2 + -8) + 0x80), *(char *)(lVar2 + 0x10) == '\r')) &&
       (lVar4 != 0)) {
      puVar5 = *(undefined8 **)(lVar4 + 0x18);
      if (0x40 < *(uint *)(lVar4 + 0x20)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      *param_2 = puVar5;
      puVar5 = *(undefined8 **)(lVar2 + 0x18);
      if (0x40 < *(uint *)(lVar2 + 0x20)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      *param_3 = puVar5;
      return 1;
    }
  }
  return 0;
}

