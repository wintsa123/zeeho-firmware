// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00721c14
// address: 0x721c14
// body: available
// range: 0x721c14-0x721df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00721c14(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined4 param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar4 = (long)(param_3 - 1) / 2;
  local_10 = param_4;
  local_8 = param_5;
  if (param_2 < lVar4) {
    lVar2 = param_2;
    do {
      lVar6 = (lVar2 + 1) * 2;
      lVar3 = lVar6 + -1;
      puVar5 = (undefined8 *)(param_1 + (lVar2 + 1) * 0x18);
      if (*(uint *)((long)puVar5 + 4) < *(uint *)(puVar5 + -1)) {
        lVar6 = lVar3;
        puVar5 = (undefined8 *)(param_1 + lVar3 * 0xc);
      }
      *(undefined8 *)(param_1 + lVar2 * 0xc) = *puVar5;
      *(undefined4 *)(param_1 + lVar2 * 0xc + 8) = *(undefined4 *)(puVar5 + 1);
      lVar2 = lVar6;
    } while (lVar6 < lVar4);
    if ((param_3 & 1) == 0) goto LAB_00721cb4;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar5 = (undefined8 *)(param_1 + param_2 * 0xc);
      goto LAB_00721cd8;
    }
    puVar5 = (undefined8 *)(param_1 + param_2 * 0xc);
    lVar6 = param_2;
LAB_00721cb4:
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar4 = lVar6 + 1;
      lVar6 = lVar4 * 2 + -1;
      lVar4 = param_1 + lVar4 * 0x18;
      *puVar5 = *(undefined8 *)(lVar4 + -0xc);
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(lVar4 + -4);
      puVar5 = (undefined8 *)(param_1 + lVar6 * 0xc);
    }
  }
  if (param_2 < lVar6) {
    while( true ) {
      lVar4 = (lVar6 + -1) / 2;
      puVar5 = (undefined8 *)(param_1 + lVar4 * 0xc);
      cVar1 = FUN_007219a4(puVar5,&local_10);
      if (cVar1 == '\0') break;
      *(undefined8 *)(param_1 + lVar6 * 0xc) = *(undefined8 *)(param_1 + lVar4 * 0xc);
      *(undefined4 *)(param_1 + lVar6 * 0xc + 8) = *(undefined4 *)(puVar5 + 1);
      if (lVar4 <= param_2) goto LAB_00721cd8;
      lVar6 = lVar4;
    }
    puVar5 = (undefined8 *)(param_1 + lVar6 * 0xc);
  }
LAB_00721cd8:
  *puVar5 = local_10;
  *(undefined4 *)(puVar5 + 1) = local_8;
  return;
}

