// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006e2580
// address: 0x6e2580
// body: available
// range: 0x6e2580-0x6e266b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e2580(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined1 param_5)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char local_9;
  undefined8 local_8;
  
  cVar3 = (**(code **)(*param_1 + 0x10))();
  bVar2 = false;
  if (cVar3 != '\0') {
    iVar4 = memcmp(param_3,param_4,0x58);
    bVar2 = iVar4 == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,param_2,param_5,bVar2,&local_9,&local_8);
  if (cVar3 != '\0') {
    FUN_006e1954(param_1,param_3);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
    return;
  }
  if (local_9 != '\0') {
    uVar1 = param_4[1];
    *param_3 = *param_4;
    param_3[1] = uVar1;
    uVar1 = param_4[3];
    param_3[2] = param_4[2];
    param_3[3] = uVar1;
    uVar1 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar1;
    uVar1 = param_4[7];
    param_3[6] = param_4[6];
    param_3[7] = uVar1;
    uVar1 = param_4[9];
    param_3[8] = param_4[8];
    param_3[9] = uVar1;
    param_3[10] = param_4[10];
  }
  return;
}

