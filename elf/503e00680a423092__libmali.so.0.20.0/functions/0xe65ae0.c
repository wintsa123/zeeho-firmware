// 功能：功能未能确认；可见将 param_5 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e65ae0
// address: 0xe65ae0
// body: available
// range: 0xe65ae0-0xe65c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e65ae0(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined4 param_5,
                 undefined8 *param_6)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar5) {
    lVar6 = param_2;
    do {
      lVar3 = (lVar6 + 1) * 2;
      lVar2 = (lVar6 + 1) * 0x20;
      puVar4 = (undefined8 *)(param_1 + lVar2);
      cVar1 = FUN_00e658d8(param_6,*(undefined8 *)(param_1 + lVar2),puVar4[-2]);
      if (cVar1 != '\0') {
        lVar3 = lVar3 + -1;
        puVar4 = (undefined8 *)(param_1 + lVar3 * 0x10);
      }
      *(undefined8 *)(param_1 + lVar6 * 0x10) = *puVar4;
      *(undefined4 *)(param_1 + lVar6 * 0x10 + 8) = *(undefined4 *)(puVar4 + 1);
      lVar6 = lVar3;
    } while (lVar3 < lVar5);
    if ((param_3 & 1) == 0) goto LAB_00e65b80;
LAB_00e65b90:
    local_8 = param_6[2];
    local_18 = *param_6;
    uStack_10 = param_6[1];
  }
  else {
    puVar4 = (undefined8 *)(param_1 + param_2 * 0x10);
    lVar3 = param_2;
    if ((param_3 & 1) != 0) goto LAB_00e65bac;
LAB_00e65b80:
    if (lVar3 != (long)(param_3 - 2) / 2) goto LAB_00e65b90;
    lVar5 = lVar3 + 1;
    local_8 = param_6[2];
    lVar3 = lVar5 * 2 + -1;
    lVar5 = lVar5 * 0x20 + -0x10;
    *puVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_1 + lVar5 + 8);
    puVar4 = (undefined8 *)(param_1 + lVar3 * 0x10);
    local_18 = *param_6;
    uStack_10 = param_6[1];
  }
  if (param_2 < lVar3) {
    while( true ) {
      lVar5 = (lVar3 + -1) / 2;
      lVar6 = lVar5 * 0x10;
      puVar4 = (undefined8 *)(param_1 + lVar6);
      cVar1 = FUN_00e658d8(&local_18,*(undefined8 *)(param_1 + lVar6),param_4);
      if (cVar1 == '\0') break;
      *(undefined8 *)(param_1 + lVar3 * 0x10) = *(undefined8 *)(param_1 + lVar6);
      *(undefined4 *)(param_1 + lVar3 * 0x10 + 8) = *(undefined4 *)(puVar4 + 1);
      if (lVar5 <= param_2) goto LAB_00e65bac;
      lVar3 = lVar5;
    }
    puVar4 = (undefined8 *)(param_1 + lVar3 * 0x10);
  }
LAB_00e65bac:
  *puVar4 = param_4;
  *(undefined4 *)(puVar4 + 1) = param_5;
  return;
}

