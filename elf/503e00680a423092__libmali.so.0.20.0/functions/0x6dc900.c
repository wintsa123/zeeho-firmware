// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006dc900
// address: 0x6dc900
// body: available
// range: 0x6dc900-0x6dcaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dc900(long *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  char local_5;
  uint local_4;
  
  cVar1 = (**(code **)(*param_1 + 0xc0))(param_1,&local_5);
  if (cVar1 != '\0') {
    if (local_5 == '\0') {
      local_4 = *param_2;
    }
    else {
      *param_2 = 0;
      local_4 = 0;
    }
    FUN_006dc88c(param_1,&local_4,"IS_ATTRIBUTE_VARIANT",1);
    pcVar4 = *(code **)(*param_1 + 200);
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar3 = uVar2 & 0xff;
    if ((uVar2 & 0xff) != 0) {
      uVar3 = local_4 >> 1 & 1;
    }
    cVar1 = (*pcVar4)(param_1,"IS_EPTA_VARIANT",uVar3);
    if (cVar1 != '\0') {
      local_4 = local_4 | 2;
    }
    FUN_006dc88c(param_1,&local_4,"IS_GEOMETRY_COUNT_VARIANT",4);
    FUN_006dc88c(param_1,&local_4,"IS_NOLOD_VARIANT",0x20);
    FUN_006dc88c(param_1,&local_4,"IS_NO_SAMPLER_TRANSFORM_VARIANT",0x40);
    FUN_006dc88c(param_1,&local_4,"IS_PILOTEE_VARIANT",0x80);
    FUN_006dc88c(param_1,&local_4,"IS_POSITION_VARIANT",0x100);
    FUN_006dc88c(param_1,&local_4,"IS_NO_INDEX_BUFFER_VARIANT",0x400);
    FUN_006dc88c(param_1,&local_4,"IS_PER_FRAGMENT_VARIANT",0x800);
    FUN_006dc88c(param_1,&local_4,"IS_NO_ATEST_VARIANT",0x1000);
    FUN_006dc88c(param_1,&local_4,"IS_FAST_EXTERNAL_SAMPLER_TRANSFORM_VARIANT",0x2000);
    *param_2 = local_4;
    (**(code **)(*param_1 + 0xd0))(param_1);
  }
  return;
}

