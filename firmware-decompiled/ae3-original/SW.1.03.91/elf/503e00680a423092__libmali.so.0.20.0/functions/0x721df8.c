// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00721df8
// address: 0x721df8
// body: available
// range: 0x721df8-0x722027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00721df8(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 local_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 local_8;
  undefined3 uStack_3;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar7 = param_2;
    do {
      lVar1 = (lVar7 + 1) * 2;
      lVar5 = lVar7 * 0x18;
      lVar3 = param_1 + lVar5;
      lVar7 = (lVar7 + 1) * 0x30;
      puVar9 = (undefined4 *)(param_1 + lVar7);
      uVar6 = *(uint *)(param_1 + lVar7);
      lVar7 = lVar1;
      if (uVar6 < (uint)puVar9[-6]) {
        lVar7 = lVar1 + -1;
        uVar6 = *(uint *)(param_1 + lVar7 * 0x18);
        puVar9 = (undefined4 *)(param_1 + lVar7 * 0x18);
      }
      *(uint *)(param_1 + lVar5) = uVar6;
      *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(puVar9 + 2);
      *(undefined8 *)(lVar3 + 0xd) = *(undefined8 *)((long)puVar9 + 0xd);
    } while (lVar7 < lVar8);
    if ((param_3 & 1) == 0) goto LAB_00721e94;
LAB_00721ea4:
    local_8 = (undefined5)param_4[2];
    uStack_3 = (undefined3)((ulong)param_4[2] >> 0x28);
    local_18 = *param_4;
    local_10 = (undefined5)param_4[1];
    uStack_b = (undefined3)((ulong)param_4[1] >> 0x28);
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = (undefined5)param_4[2];
      local_18 = *param_4;
      puVar9 = (undefined4 *)(param_1 + param_2 * 0x18);
      local_10 = (undefined5)param_4[1];
      uStack_b = (undefined3)((ulong)param_4[1] >> 0x28);
      puVar4 = puVar9 + 2;
      goto LAB_00721ec4;
    }
    puVar9 = (undefined4 *)(param_1 + param_2 * 0x18);
    lVar7 = param_2;
LAB_00721e94:
    if (lVar7 != (long)(param_3 - 2) / 2) goto LAB_00721ea4;
    lVar8 = lVar7 + 1;
    lVar7 = lVar8 * 2 + -1;
    lVar3 = lVar8 * 0x30 + -0x18;
    lVar8 = param_1 + lVar3;
    *puVar9 = *(undefined4 *)(param_1 + lVar3);
    *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(lVar8 + 8);
    *(undefined8 *)((long)puVar9 + 0xd) = *(undefined8 *)(lVar8 + 0xd);
    local_8 = (undefined5)param_4[2];
    uStack_3 = (undefined3)((ulong)param_4[2] >> 0x28);
    local_18 = *param_4;
    local_10 = (undefined5)param_4[1];
    uStack_b = (undefined3)((ulong)param_4[1] >> 0x28);
    puVar9 = (undefined4 *)(param_1 + lVar7 * 0x18);
  }
  puVar4 = puVar9 + 2;
  if (param_2 < lVar7) {
    while( true ) {
      lVar8 = (lVar7 + -1) / 2;
      puVar9 = (undefined4 *)(param_1 + lVar8 * 0x18);
      cVar2 = FUN_00721990(puVar9,&local_18);
      puVar4 = puVar9 + 2;
      if (cVar2 == '\0') break;
      *(undefined4 *)(param_1 + lVar7 * 0x18) = *(undefined4 *)(param_1 + lVar8 * 0x18);
      lVar7 = param_1 + lVar7 * 0x18;
      *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(puVar9 + 2);
      *(undefined8 *)(lVar7 + 0xd) = *(undefined8 *)((long)puVar9 + 0xd);
      if (lVar8 <= param_2) goto LAB_00721ec4;
      lVar7 = lVar8;
    }
    puVar9 = (undefined4 *)(param_1 + lVar7 * 0x18);
    puVar4 = puVar9 + 2;
  }
LAB_00721ec4:
  *(ulong *)(puVar9 + 2) = CONCAT35(uStack_b,local_10);
  *puVar9 = (undefined4)local_18;
  *(ulong *)((long)puVar4 + 5) = CONCAT53(local_8,uStack_b);
  return;
}

