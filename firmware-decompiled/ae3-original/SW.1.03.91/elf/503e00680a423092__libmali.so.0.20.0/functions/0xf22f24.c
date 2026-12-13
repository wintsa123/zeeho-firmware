// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f22f24
// address: 0xf22f24
// body: available
// range: 0xf22f24-0xf23067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f22f24(long *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = *param_2;
  lVar2 = *(long *)param_2[-3];
  cVar1 = *(char *)(lVar3 + 8);
  if ((cVar1 == '\x10') != (*(char *)(lVar2 + 8) == '\x10')) {
    lVar2 = *param_1;
    local_18[0] = "FPToUI source and dest must both be vector or scalar";
    goto LAB_00f22f88;
  }
  if (cVar1 == '\x10') {
    if ((byte)(*(char *)(**(long **)(lVar2 + 0x10) + 8) - 1U) < 6) {
      if (*(char *)(**(long **)(lVar3 + 0x10) + 8) == '\v') {
        if (*(long *)(lVar2 + 0x20) == *(long *)(lVar3 + 0x20)) goto LAB_00f23018;
        lVar2 = *param_1;
        local_18[0] = "FPToUI source and dest vector length mismatch";
        goto LAB_00f22f88;
      }
      goto LAB_00f23038;
    }
  }
  else if ((byte)(*(char *)(lVar2 + 8) - 1U) < 6) {
    if (cVar1 == '\v') {
LAB_00f23018:
      FUN_00f201f8(param_1,param_2);
      return;
    }
LAB_00f23038:
    lVar2 = *param_1;
    local_18[0] = "FPToUI result must be integer or integer vector";
    goto LAB_00f22f88;
  }
  lVar2 = *param_1;
  local_18[0] = "FPToUI source must be FP or FP vector";
LAB_00f22f88:
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar2,param_1 + 9,local_18);
  if (*param_1 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

