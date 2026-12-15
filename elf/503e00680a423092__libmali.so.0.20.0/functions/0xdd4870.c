// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd4870
// address: 0xdd4870
// body: available
// range: 0xdd4870-0xdd4a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd4870(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  ulong local_8;
  
  lVar9 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar9) {
    lVar10 = param_2;
    do {
      lVar7 = (lVar10 + 1) * 2;
      lVar6 = (lVar10 + 1) * 0x20;
      puVar8 = (undefined8 *)(param_1 + lVar6);
      local_20 = *(undefined8 *)(param_1 + lVar6);
      local_18 = puVar8[1] & 0xfffffffffffffff8;
      lVar5 = FUN_00dd1634(param_6,&local_20);
      local_10 = *(undefined8 *)(param_1 + lVar6 + -0x10);
      iVar3 = *(int *)(lVar5 + 0x10);
      local_8 = *(ulong *)(param_1 + lVar6 + -0x10 + 8) & 0xfffffffffffffff8;
      lVar5 = FUN_00dd1634(param_6,&local_10);
      puVar1 = (undefined8 *)(param_1 + lVar10 * 0x10);
      if (*(int *)(lVar5 + 0x10) < iVar3) {
        lVar7 = lVar7 + -1;
        puVar8 = (undefined8 *)(param_1 + lVar7 * 0x10);
      }
      uVar2 = puVar8[1];
      *puVar1 = *puVar8;
      puVar1[1] = uVar2;
      lVar10 = lVar7;
    } while (lVar7 < lVar9);
    if ((param_3 & 1) == 0) goto LAB_00dd494c;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar8 = (undefined8 *)(param_1 + param_2 * 0x10);
      local_10 = param_4;
      local_8 = param_5;
      goto LAB_00dd4978;
    }
    puVar8 = (undefined8 *)(param_1 + param_2 * 0x10);
    lVar7 = param_2;
LAB_00dd494c:
    if (lVar7 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar7 + 1;
      lVar7 = lVar9 * 2 + -1;
      lVar9 = param_1 + lVar9 * 0x20;
      uVar2 = *(undefined8 *)(lVar9 + -8);
      *puVar8 = *(undefined8 *)(lVar9 + -0x10);
      puVar8[1] = uVar2;
      puVar8 = (undefined8 *)(param_1 + lVar7 * 0x10);
    }
  }
  local_10 = param_4;
  local_8 = param_5;
  if (param_2 < lVar7) {
    local_20 = param_6;
    while( true ) {
      lVar9 = (lVar7 + -1) / 2;
      puVar8 = (undefined8 *)(param_1 + lVar9 * 0x10);
      cVar4 = FUN_00dd1738(&local_20,puVar8,&local_10);
      puVar1 = (undefined8 *)(param_1 + lVar7 * 0x10);
      if (cVar4 == '\0') break;
      uVar2 = puVar8[1];
      *puVar1 = *puVar8;
      puVar1[1] = uVar2;
      if (lVar9 <= param_2) goto LAB_00dd4978;
      lVar7 = lVar9;
    }
    puVar8 = puVar1;
  }
LAB_00dd4978:
  *puVar8 = local_10;
  puVar8[1] = local_8;
  return;
}

