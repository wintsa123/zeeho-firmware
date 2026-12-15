// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007ef8a0
// address: 0x7ef8a0
// body: available
// range: 0x7ef8a0-0x7efadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ef8a0(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_28;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar7 = param_2;
    do {
      lVar9 = (lVar7 + 1) * 2;
      lVar8 = lVar9 + -1;
      puVar6 = (undefined8 *)(param_1 + (lVar7 + 1) * 0x50);
      puVar5 = (undefined8 *)(param_1 + lVar8 * 0x28);
      uVar2 = (uint)(*(uint *)(puVar5 + 4) < *(uint *)(puVar6 + 4));
      if (*(uint *)(puVar5 + 4) == *(uint *)(puVar6 + 4)) {
        uVar4 = FUN_00fd9610(puVar6[1] + 0x18,puVar5[1] + 0x18);
        uVar2 = (uint)(uVar4 >> 0x1f) & 1;
      }
      if (uVar2 != 0) {
        lVar9 = lVar8;
        puVar6 = puVar5;
      }
      puVar5 = (undefined8 *)(param_1 + lVar7 * 0x28);
      uVar1 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar1;
      uVar1 = puVar6[3];
      puVar5[2] = puVar6[2];
      puVar5[3] = uVar1;
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar6 + 4);
      lVar7 = lVar9;
    } while (lVar9 < lVar10);
    puVar5 = puVar6;
    if ((param_3 & 1) == 0) goto LAB_007ef968;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_28 = *param_4;
      local_18 = param_4[2];
      uStack_10 = param_4[3];
      lVar10 = param_4[1];
      uVar2 = *(uint *)(param_4 + 4);
      puVar5 = (undefined8 *)(param_1 + param_2 * 0x28);
      goto LAB_007ef9e8;
    }
    puVar6 = (undefined8 *)(param_1 + param_2 * 0x28);
    lVar9 = param_2;
LAB_007ef968:
    puVar5 = puVar6;
    if (lVar9 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar9 * 2 + 1;
      puVar5 = (undefined8 *)(param_1 + lVar9 * 0x28);
      uVar1 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar1;
      uVar1 = puVar5[3];
      puVar6[2] = puVar5[2];
      puVar6[3] = uVar1;
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar5 + 4);
    }
  }
  local_28 = *param_4;
  local_18 = param_4[2];
  uStack_10 = param_4[3];
  lVar10 = param_4[1];
  uVar2 = *(uint *)(param_4 + 4);
  if (param_2 < lVar9) {
    lVar7 = (lVar9 + -1) - (lVar9 + -1 >> 0x3f);
    do {
      lVar8 = lVar7 >> 1;
      puVar5 = (undefined8 *)(param_1 + lVar8 * 0x28);
      uVar3 = (uint)(uVar2 < *(uint *)(puVar5 + 4));
      if (uVar2 == *(uint *)(puVar5 + 4)) {
        uVar4 = FUN_00fd9610(puVar5[1] + 0x18,lVar10 + 0x18);
        uVar3 = (uint)(uVar4 >> 0x1f) & 1;
      }
      puVar6 = (undefined8 *)(param_1 + lVar9 * 0x28);
      if (uVar3 == 0) {
        puVar5 = (undefined8 *)(param_1 + lVar9 * 0x28);
        break;
      }
      uVar1 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar1;
      lVar7 = (lVar8 + -1) - (lVar8 + -1 >> 0x3f);
      uVar1 = puVar5[3];
      puVar6[2] = puVar5[2];
      puVar6[3] = uVar1;
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar5 + 4);
      lVar9 = lVar8;
    } while (param_2 < lVar8);
  }
LAB_007ef9e8:
  *(uint *)(puVar5 + 4) = uVar2;
  puVar5[2] = local_18;
  puVar5[3] = uStack_10;
  *puVar5 = local_28;
  puVar5[1] = lVar10;
  return;
}

