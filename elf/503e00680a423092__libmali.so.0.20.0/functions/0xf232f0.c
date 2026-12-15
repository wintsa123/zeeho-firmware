// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f232f0
// address: 0xf232f0
// body: available
// range: 0xf232f0-0xf23457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f232f0(long *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar7 = *param_2;
  lVar6 = *(long *)param_2[-3];
  uVar2 = FUN_00f04d88(lVar6);
  uVar3 = FUN_00f04d88(lVar7);
  cVar1 = *(char *)(lVar6 + 8);
  cVar4 = cVar1;
  if (cVar1 == '\x10') {
    cVar4 = *(char *)(**(long **)(lVar6 + 0x10) + 8);
  }
  if ((byte)(cVar4 - 1U) < 6) {
    cVar4 = *(char *)(lVar7 + 8);
    if (cVar4 == '\x10') {
      cVar5 = *(char *)(**(long **)(lVar7 + 0x10) + 8);
    }
    else {
      cVar5 = cVar4;
    }
    if ((byte)(cVar5 - 1U) < 6) {
      if ((cVar1 == '\x10') == (cVar4 == '\x10')) {
        if (uVar3 < uVar2) {
          FUN_00f201f8(param_1,param_2);
          return;
        }
        lVar6 = *param_1;
        local_18[0] = "DestTy too big for FPTrunc";
      }
      else {
        lVar6 = *param_1;
        local_18[0] = "fptrunc source and destination must both be a vector or neither";
      }
    }
    else {
      lVar6 = *param_1;
      local_18[0] = "FPTrunc only produces an FP";
    }
  }
  else {
    lVar6 = *param_1;
    local_18[0] = "FPTrunc only operates on FP";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar6,param_1 + 9,local_18);
  if (*param_1 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

