// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0070e67c
// address: 0x70e67c
// body: available
// range: 0x70e67c-0x70e847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070e67c(long param_1,long param_2,ulong param_3,uint *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar7 = param_2;
    do {
      lVar5 = (lVar7 + 1) * 2;
      lVar8 = lVar5 + -1;
      lVar6 = (lVar7 + 1) * 0x30;
      puVar4 = (undefined8 *)(param_1 + lVar6);
      puVar1 = (undefined8 *)(param_1 + lVar7 * 0x18);
      if (*(uint *)(param_1 + lVar6) < *(uint *)(puVar4 + -3)) {
        lVar5 = lVar8;
        puVar4 = (undefined8 *)(param_1 + lVar8 * 0x18);
      }
      uVar2 = puVar4[1];
      *puVar1 = *puVar4;
      puVar1[1] = uVar2;
      puVar1[2] = puVar4[2];
      lVar7 = lVar5;
    } while (lVar5 < lVar10);
    if ((param_3 & 1) == 0) goto LAB_0070e700;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = *(undefined8 *)(param_4 + 4);
      uVar9 = *param_4;
      uStack_10 = *(undefined8 *)(param_4 + 2);
      local_18._4_4_ = (undefined4)((ulong)*(undefined8 *)param_4 >> 0x20);
      puVar4 = (undefined8 *)(param_1 + param_2 * 0x18);
      goto LAB_0070e7ac;
    }
    puVar4 = (undefined8 *)(param_1 + param_2 * 0x18);
    lVar5 = param_2;
LAB_0070e700:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar10 = lVar5 + 1;
      lVar5 = lVar10 * 2 + -1;
      lVar10 = param_1 + lVar10 * 0x30;
      uVar2 = *(undefined8 *)(lVar10 + -0x10);
      *puVar4 = *(undefined8 *)(lVar10 + -0x18);
      puVar4[1] = uVar2;
      puVar4[2] = *(undefined8 *)(lVar10 + -8);
      puVar4 = (undefined8 *)(param_1 + lVar5 * 0x18);
    }
  }
  local_8 = *(undefined8 *)(param_4 + 4);
  local_18._4_4_ = (undefined4)((ulong)*(undefined8 *)param_4 >> 0x20);
  uStack_10 = *(undefined8 *)(param_4 + 2);
  uVar9 = *param_4;
  if (param_2 < lVar5) {
    lVar10 = (lVar5 + -1) / 2;
    uVar3 = *(uint *)(param_1 + lVar10 * 0x18);
    while (lVar7 = lVar10, uVar3 < uVar9) {
      puVar4 = (undefined8 *)(param_1 + lVar7 * 0x18);
      puVar1 = (undefined8 *)(param_1 + lVar5 * 0x18);
      lVar10 = (lVar7 + -1) / 2;
      uVar2 = puVar4[1];
      *puVar1 = *puVar4;
      puVar1[1] = uVar2;
      puVar1[2] = puVar4[2];
      if (lVar7 <= param_2) break;
      uVar3 = *(uint *)(param_1 + lVar10 * 0x18);
      lVar5 = lVar7;
    }
  }
LAB_0070e7ac:
  puVar4[2] = local_8;
  local_18 = CONCAT44(local_18._4_4_,uVar9);
  *puVar4 = local_18;
  puVar4[1] = uStack_10;
  return;
}

