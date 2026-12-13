// 功能：功能未能确认；函数体调用了 FUN_0084fb10、FUN_0084fee0。
// rea decompile_all
// name: FUN_00864ae8
// address: 0x864ae8
// body: available
// range: 0x864ae8-0x864ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00864ae8(long *param_1,long param_2,uint param_3,undefined8 *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  char local_10 [8];
  undefined8 local_8;
  
  if (*(short *)(param_2 + 0x18) == 0x97) {
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    *param_4 = *puVar5;
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(puVar5 + 1);
    lVar6 = *(long *)(param_2 + 0x20);
    *param_5 = *(undefined8 *)(lVar6 + 0x28);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar6 + 0x30);
    lVar6 = *(long *)(param_2 + 0x20);
    *param_6 = *(undefined8 *)(lVar6 + 0x50);
    *(undefined4 *)(param_6 + 1) = *(undefined4 *)(lVar6 + 0x58);
    return '\x01';
  }
  if (*(short *)(param_2 + 0x18) != 0x96) {
    return '\0';
  }
  cVar1 = FUN_0084fb10(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_0084fee0(*param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x78));
  if (cVar1 == '\0') {
    return '\0';
  }
  lVar6 = *param_1;
  local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8);
  if (local_10[0] == '\0') {
    cVar2 = FUN_00b44b3c(local_10);
    cVar3 = FUN_00b44abc(local_10);
    if (cVar2 == '\0') goto LAB_00864be0;
  }
  else {
    cVar3 = (byte)(local_10[0] + 0xa6U) < 0x1d || (byte)(local_10[0] - 8U) < 6;
    if (0x68 < (byte)(local_10[0] - 0xeU)) {
LAB_00864be0:
      if (cVar3 == '\0') {
        iVar4 = *(int *)(lVar6 + 0x34);
      }
      else {
        iVar4 = *(int *)(lVar6 + 0x38);
      }
      goto LAB_00864be8;
    }
  }
  iVar4 = *(int *)(lVar6 + 0x3c);
LAB_00864be8:
  if (iVar4 == 0) {
    return '\0';
  }
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  *param_4 = *puVar5;
  *(undefined4 *)(param_4 + 1) = *(undefined4 *)(puVar5 + 1);
  lVar6 = *(long *)(param_2 + 0x20);
  *param_5 = *(undefined8 *)(lVar6 + 0x28);
  *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar6 + 0x30);
  lVar6 = *(long *)(param_2 + 0x20);
  *param_6 = *(undefined8 *)(lVar6 + 0xa0);
  *(undefined4 *)(param_6 + 1) = *(undefined4 *)(lVar6 + 0xa8);
  return cVar1;
}

