// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd2ae4
// address: 0xdd2ae4
// body: available
// range: 0xdd2ae4-0xdd2c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd2ae4(uint *param_1,long *param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  uint *puVar4;
  long lVar5;
  long *local_8;
  
  uVar2 = *param_1;
  param_1[1] = 0;
  *param_1 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    puVar4 = *(uint **)(param_1 + 2);
    lVar5 = (ulong)param_1[4] * 0x78;
  }
  else {
    puVar4 = param_1 + 2;
    lVar5 = 0x1e0;
  }
  puVar1 = (uint *)((long)puVar4 + lVar5);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 0x1e) {
    if (puVar4 != (uint *)0x0) {
      puVar4[0] = 0xfffffff8;
      puVar4[1] = 0xffffffff;
    }
  }
  for (; param_2 != param_3; param_2 = param_2 + 0xf) {
    if ((*param_2 != -8) && (*param_2 != -0x10)) {
      FUN_00dce5fc(param_1,param_2,&local_8);
      plVar3 = local_8;
      *local_8 = *param_2;
      FUN_00dd2944(local_8 + 1,param_2 + 1);
      FUN_00dd2944(plVar3 + 8,param_2 + 8);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      if ((long *)param_2[0xb] != param_2 + 0xd) {
        free((long *)param_2[0xb]);
      }
      if ((*(byte *)(param_2 + 8) & 1) == 0) {
        operator_delete((void *)param_2[9]);
      }
      if ((long *)param_2[4] != param_2 + 6) {
        free((long *)param_2[4]);
      }
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        operator_delete((void *)param_2[2]);
      }
    }
  }
  return;
}

