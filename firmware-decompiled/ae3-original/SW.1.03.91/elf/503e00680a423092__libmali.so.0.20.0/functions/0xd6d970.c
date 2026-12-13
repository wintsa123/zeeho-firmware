// 功能：功能未能确认；函数体调用了 FUN_00d6b3dc、FUN_00d6b65c。
// rea decompile_all
// name: FUN_00d6d970
// address: 0xd6d970
// body: available
// range: 0xd6d970-0xd6db9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d6d970(long param_1,long *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  int iVar12;
  long *local_20;
  long local_18;
  long lStack_10;
  uint local_8;
  
  local_18 = *param_2;
  lStack_10 = param_2[1];
  local_8 = param_3;
  cVar6 = FUN_00d6b3dc(param_1,&local_18,&local_20);
  if (cVar6 != '\0') {
    lVar7 = *(long *)(param_1 + 0x18);
    puVar10 = (undefined4 *)(lVar7 + (ulong)*(uint *)(local_20 + 2) * 0x20);
    uVar2 = puVar10[6];
    uVar3 = uVar2;
    if (uVar2 == 0xffffffff) {
      puVar8 = (undefined4 *)(lVar7 + (ulong)param_3 * 0x20);
      uVar3 = puVar8[6];
    }
    else {
      do {
        puVar8 = (undefined4 *)(lVar7 + (ulong)uVar3 * 0x20);
        uVar3 = puVar8[6];
      } while (uVar3 != 0xffffffff);
      uVar4 = *puVar8;
      do {
        puVar10[6] = uVar4;
        puVar10 = (undefined4 *)(lVar7 + (ulong)uVar2 * 0x20);
        lVar7 = *(long *)(param_1 + 0x18);
        uVar2 = puVar10[6];
      } while (uVar2 != 0xffffffff);
      puVar8 = (undefined4 *)(lVar7 + (ulong)param_3 * 0x20);
      uVar3 = puVar8[6];
    }
    if (uVar3 != 0xffffffff) {
      uVar9 = (ulong)uVar3;
      uVar11 = uVar9;
      do {
        puVar1 = (undefined4 *)(lVar7 + uVar11 * 0x20);
        uVar3 = puVar1[6];
        uVar11 = (ulong)uVar3;
      } while (uVar3 != 0xffffffff);
      uVar4 = *puVar1;
      while( true ) {
        puVar8[6] = uVar4;
        puVar8 = (undefined4 *)(lVar7 + uVar9 * 0x20);
        uVar9 = (ulong)(uint)puVar8[6];
        if (puVar8[6] == 0xffffffff) break;
        lVar7 = *(long *)(param_1 + 0x18);
      }
    }
    if (puVar10 != puVar8) {
      uVar4 = *puVar8;
      uVar5 = *puVar10;
      cVar6 = FUN_00d6b65c(param_1,uVar5,uVar4);
      if ((cVar6 == '\0') && (cVar6 = FUN_00d6b65c(param_1,uVar4,uVar5), cVar6 == '\0')) {
        FUN_00d6b8a4(param_1,uVar5,uVar4);
      }
    }
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar12 = *(int *)(param_1 + 8) + 1;
  if ((uint)(iVar12 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0xc)) - iVar12) goto LAB_00d6dacc;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00d6d7e4(param_1,uVar3);
  FUN_00d6b3dc(param_1,&local_18,&local_20);
  iVar12 = *(int *)(param_1 + 8) + 1;
LAB_00d6dacc:
  *(int *)(param_1 + 8) = iVar12;
  if ((*local_20 != -8) || ((int)local_20[1] != -1)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  *local_20 = local_18;
  local_20[1] = lStack_10;
  *(uint *)(local_20 + 2) = local_8;
  return 1;
}

