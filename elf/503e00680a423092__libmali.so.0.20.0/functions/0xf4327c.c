// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f4327c
// address: 0xf4327c
// body: available
// range: 0xf4327c-0xf4340b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4327c(long param_1,void *param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar1 = false;
  if (param_3 == 5) {
    iVar3 = memcmp(param_2,".dump",5);
    bVar1 = iVar3 == 0;
  }
  lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar4 + 8) != 3) {
    local_18[0] = "expected string in \'.dump\' or \'.load\' directive";
    local_7 = 1;
    local_8 = 3;
    uVar2 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
    return uVar2;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar4 + 8) != 9) {
    local_7 = 1;
    local_18[0] = "unexpected token in \'.dump\' or \'.load\' directive";
    local_8 = 3;
    uVar2 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
    return uVar2;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  if (bVar1) {
    local_18[0] = "ignoring directive .dump for now";
  }
  else {
    local_18[0] = "ignoring directive .load for now";
  }
  local_8 = 3;
  local_7 = 1;
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x78))
                    (*(long **)(param_1 + 8),param_4,local_18,0,0);
  return uVar2;
}

