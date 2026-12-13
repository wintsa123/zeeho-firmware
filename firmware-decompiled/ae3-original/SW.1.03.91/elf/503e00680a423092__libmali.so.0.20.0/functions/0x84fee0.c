// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0084fee0
// address: 0x84fee0
// body: available
// range: 0x84fee0-0x85004b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0084fee0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  char local_10 [8];
  undefined8 local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  sVar3 = *(short *)(param_2 + 0x18);
  if ((sVar3 == 10) || (sVar3 == 0x21)) {
    lVar8 = param_2;
  }
  else {
    if (sVar3 != 0x74) {
      return 0;
    }
    lVar8 = FUN_007d2454(param_2,0);
    if (lVar8 == 0) {
      return 0;
    }
  }
  local_10[0] = **(char **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_10[0] == '\0') {
    cVar4 = FUN_00b44b3c(local_10);
    cVar5 = FUN_00b44abc(local_10);
    if (cVar4 != '\0') goto LAB_0084ffd4;
  }
  else {
    cVar5 = (byte)(local_10[0] + 0xa6U) < 0x1d || (byte)(local_10[0] - 8U) < 6;
    if ((byte)(local_10[0] - 0xeU) < 0x69) {
LAB_0084ffd4:
      iVar1 = *(int *)(param_1 + 0x3c);
      goto joined_r0x0084ffd8;
    }
  }
  if (cVar5 == '\0') {
    iVar1 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
  }
joined_r0x0084ffd8:
  if (iVar1 == 0) {
    puVar7 = *(undefined8 **)(*(long *)(lVar8 + 0x50) + 0x18);
    if (0x40 < *(uint *)(*(long *)(lVar8 + 0x50) + 0x20)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    return (uint)puVar7 & 1 ^ 1;
  }
  lVar8 = *(long *)(lVar8 + 0x50);
  uVar2 = *(uint *)(lVar8 + 0x20);
  if (uVar2 < 0x41) {
    return (uint)(*(long *)(lVar8 + 0x18) == 0);
  }
  uVar6 = FUN_00fd9f6c(lVar8 + 0x18);
  return (uint)(uVar2 == uVar6);
}

