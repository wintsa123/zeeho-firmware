// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e3569c
// address: 0xe3569c
// body: available
// range: 0xe3569c-0xe358c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3569c(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar5) {
    lVar3 = param_2;
    do {
      lVar6 = (lVar3 + 1) * 2;
      lVar4 = lVar6 + -1;
      puVar8 = (undefined8 *)(param_1 + (lVar3 + 1) * 0x50);
      puVar7 = (undefined8 *)(param_1 + lVar4 * 0x28);
      cVar2 = (*param_5)(puVar8,puVar7);
      if (cVar2 != '\0') {
        lVar6 = lVar4;
        puVar8 = puVar7;
      }
      puVar7 = (undefined8 *)(param_1 + lVar3 * 0x28);
      uVar1 = puVar8[1];
      *puVar7 = *puVar8;
      puVar7[1] = uVar1;
      uVar1 = puVar8[3];
      puVar7[2] = puVar8[2];
      puVar7[3] = uVar1;
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar8 + 4);
      lVar3 = lVar6;
    } while (lVar6 < lVar5);
    puVar7 = puVar8;
    if ((param_3 & 1) == 0) goto LAB_00e35744;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = param_4[4];
      local_28 = *param_4;
      uStack_20 = param_4[1];
      local_18 = param_4[2];
      uStack_10 = param_4[3];
      puVar7 = (undefined8 *)(param_1 + param_2 * 0x28);
      goto LAB_00e35784;
    }
    puVar8 = (undefined8 *)(param_1 + param_2 * 0x28);
    lVar6 = param_2;
LAB_00e35744:
    puVar7 = puVar8;
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar6 = lVar6 * 2 + 1;
      puVar7 = (undefined8 *)(param_1 + lVar6 * 0x28);
      uVar1 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar1;
      uVar1 = puVar7[3];
      puVar8[2] = puVar7[2];
      puVar8[3] = uVar1;
      *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar7 + 4);
    }
  }
  local_8 = param_4[4];
  local_28 = *param_4;
  uStack_20 = param_4[1];
  local_18 = param_4[2];
  uStack_10 = param_4[3];
  if (param_2 < lVar6) {
    while( true ) {
      lVar5 = (lVar6 + -1) / 2;
      puVar7 = (undefined8 *)(param_1 + lVar5 * 0x28);
      cVar2 = (*param_5)(puVar7,&local_28);
      puVar8 = (undefined8 *)(param_1 + lVar6 * 0x28);
      if (cVar2 == '\0') break;
      uVar1 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar1;
      uVar1 = puVar7[3];
      puVar8[2] = puVar7[2];
      puVar8[3] = uVar1;
      *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar7 + 4);
      if (lVar5 <= param_2) goto LAB_00e35784;
      lVar6 = lVar5;
    }
    puVar7 = (undefined8 *)(param_1 + lVar6 * 0x28);
  }
LAB_00e35784:
  *puVar7 = local_28;
  puVar7[1] = uStack_20;
  *(undefined4 *)(puVar7 + 4) = (undefined4)local_8;
  puVar7[2] = local_18;
  puVar7[3] = uStack_10;
  return;
}

