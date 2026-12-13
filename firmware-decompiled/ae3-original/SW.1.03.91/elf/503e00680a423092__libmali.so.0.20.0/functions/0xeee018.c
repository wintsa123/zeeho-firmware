// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00eee018
// address: 0xeee018
// body: available
// range: 0xeee018-0xeee1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eee018(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_10;
  
  lVar9 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar9) {
    lVar2 = param_2;
    do {
      lVar6 = (lVar2 + 1) * 2;
      lVar7 = lVar6 + -1;
      lVar1 = param_1 + lVar2 * 0x18;
      puVar3 = (undefined8 *)(param_1 + (lVar2 + 1) * 0x30);
      if ((ulong)puVar3[2] < (ulong)puVar3[-1]) {
        lVar6 = lVar7;
        puVar3 = (undefined8 *)(param_1 + lVar7 * 0x18);
      }
      *(undefined8 *)(param_1 + lVar2 * 0x18) = *puVar3;
      *(undefined8 *)(lVar1 + 8) = puVar3[1];
      *(undefined8 *)(lVar1 + 0x10) = puVar3[2];
      lVar2 = lVar6;
    } while (lVar6 < lVar9);
    puVar4 = puVar3;
    if ((param_3 & 1) == 0) goto LAB_00eee0a0;
  }
  else {
    if ((param_3 & 1) != 0) {
      uVar8 = *param_4;
      local_10 = param_4[1];
      uVar10 = param_4[2];
      puVar4 = (undefined8 *)(param_1 + param_2 * 0x18);
      goto LAB_00eee154;
    }
    puVar3 = (undefined8 *)(param_1 + param_2 * 0x18);
    lVar6 = param_2;
LAB_00eee0a0:
    puVar4 = puVar3;
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar6 + 1;
      lVar6 = lVar9 * 2 + -1;
      lVar2 = lVar9 * 0x30 + -0x18;
      lVar9 = param_1 + lVar2;
      *puVar3 = *(undefined8 *)(param_1 + lVar2);
      puVar3[1] = *(undefined8 *)(lVar9 + 8);
      puVar4 = (undefined8 *)(param_1 + lVar6 * 0x18);
      puVar3[2] = *(undefined8 *)(lVar9 + 0x10);
    }
  }
  uVar10 = param_4[2];
  local_10 = param_4[1];
  uVar8 = *param_4;
  if (param_2 < lVar6) {
    lVar9 = (lVar6 + -1) / 2;
    uVar5 = *(ulong *)(param_1 + lVar9 * 0x18 + 0x10);
    while (lVar2 = lVar9, uVar5 < uVar10) {
      puVar4 = (undefined8 *)(param_1 + lVar2 * 0x18);
      lVar9 = (lVar2 + -1) / 2;
      lVar1 = param_1 + lVar6 * 0x18;
      *(undefined8 *)(param_1 + lVar6 * 0x18) = *(undefined8 *)(param_1 + lVar2 * 0x18);
      *(undefined8 *)(lVar1 + 8) = puVar4[1];
      *(undefined8 *)(lVar1 + 0x10) = puVar4[2];
      if (lVar2 <= param_2) break;
      uVar5 = *(ulong *)(param_1 + lVar9 * 0x18 + 0x10);
      lVar6 = lVar2;
    }
  }
LAB_00eee154:
  *puVar4 = uVar8;
  puVar4[1] = local_10;
  puVar4[2] = uVar10;
  return;
}

