// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00725f24
// address: 0x725f24
// body: available
// range: 0x725f24-0x72616f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00725f24(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 local_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 local_8;
  undefined3 uStack_3;
  
  lVar7 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar7) {
    lVar2 = param_2;
    do {
      lVar5 = (lVar2 + 1) * 2;
      lVar3 = (lVar2 + 1) * 0x30;
      puVar6 = (undefined4 *)(param_1 + lVar3);
      cVar1 = (*param_5)(puVar6,param_1 + lVar3 + -0x18);
      if (cVar1 != '\0') {
        lVar5 = lVar5 + -1;
        puVar6 = (undefined4 *)(param_1 + lVar5 * 0x18);
      }
      *(undefined4 *)(param_1 + lVar2 * 0x18) = *puVar6;
      lVar2 = param_1 + lVar2 * 0x18;
      *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(lVar2 + 0xd) = *(undefined8 *)((long)puVar6 + 0xd);
      lVar2 = lVar5;
    } while (lVar5 < lVar7);
    if ((param_3 & 1) == 0) goto LAB_00725fe0;
LAB_00725ff0:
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
      puVar6 = (undefined4 *)(param_1 + param_2 * 0x18);
      local_10 = (undefined5)param_4[1];
      uStack_b = (undefined3)((ulong)param_4[1] >> 0x28);
      puVar4 = puVar6 + 2;
      goto LAB_00726010;
    }
    puVar6 = (undefined4 *)(param_1 + param_2 * 0x18);
    lVar5 = param_2;
LAB_00725fe0:
    if (lVar5 != (long)(param_3 - 2) / 2) goto LAB_00725ff0;
    lVar7 = lVar5 + 1;
    lVar5 = lVar7 * 2 + -1;
    lVar2 = lVar7 * 0x30 + -0x18;
    lVar7 = param_1 + lVar2;
    *puVar6 = *(undefined4 *)(param_1 + lVar2);
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(lVar7 + 8);
    *(undefined8 *)((long)puVar6 + 0xd) = *(undefined8 *)(lVar7 + 0xd);
    local_8 = (undefined5)param_4[2];
    uStack_3 = (undefined3)((ulong)param_4[2] >> 0x28);
    local_18 = *param_4;
    local_10 = (undefined5)param_4[1];
    uStack_b = (undefined3)((ulong)param_4[1] >> 0x28);
    puVar6 = (undefined4 *)(param_1 + lVar5 * 0x18);
  }
  puVar4 = puVar6 + 2;
  if (param_2 < lVar5) {
    while( true ) {
      lVar7 = (lVar5 + -1) / 2;
      puVar6 = (undefined4 *)(param_1 + lVar7 * 0x18);
      cVar1 = (*param_5)(puVar6,&local_18);
      puVar4 = puVar6 + 2;
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + lVar5 * 0x18) = *(undefined4 *)(param_1 + lVar7 * 0x18);
      lVar5 = param_1 + lVar5 * 0x18;
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(lVar5 + 0xd) = *(undefined8 *)((long)puVar6 + 0xd);
      if (lVar7 <= param_2) goto LAB_00726010;
      lVar5 = lVar7;
    }
    puVar6 = (undefined4 *)(param_1 + lVar5 * 0x18);
    puVar4 = puVar6 + 2;
  }
LAB_00726010:
  *(ulong *)(puVar6 + 2) = CONCAT35(uStack_b,local_10);
  *puVar6 = (undefined4)local_18;
  *(ulong *)((long)puVar4 + 5) = CONCAT53(local_8,uStack_b);
  return;
}

