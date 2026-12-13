// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_005e1ff0
// address: 0x5e1ff0
// body: available
// range: 0x5e1ff0-0x5e215b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e1ff0(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  ulong local_8;
  
  iVar12 = 0;
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x78) + (ulong)*(uint *)(param_2 + 0xd8) * 0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar11 = *(ulong **)(param_2 + 0x70);
  puVar2 = puVar11 + (ulong)*(uint *)(param_2 + 0x78) * 2;
  local_8 = param_2;
  do {
    if (puVar11 == puVar2) {
      *(int *)(*(long *)(param_1 + 0x60) + (ulong)*(uint *)(param_2 + 0xd8) * 4) = iVar12;
      puVar11 = *(ulong **)(param_1 + 0x98);
      if (puVar11 == *(ulong **)(param_1 + 0xa0)) {
        FUN_005e1f14(param_1 + 0x90,&local_8);
      }
      else {
        lVar8 = 0;
        if (puVar11 != (ulong *)0x0) {
          *puVar11 = local_8;
          lVar8 = *(long *)(param_1 + 0x98);
        }
        *(long *)(param_1 + 0x98) = lVar8 + 8;
      }
      return;
    }
    uVar7 = *puVar11 & 0xfffffffffffffff8;
    puVar9 = *(ulong **)(uVar7 + 0x20);
    puVar3 = puVar9 + (ulong)*(uint *)(uVar7 + 0x28) * 2;
    uVar6 = 0;
    do {
      uVar10 = uVar6;
      if (puVar9 == puVar3) {
        if (uVar10 == param_2) goto LAB_005e20fc;
        goto LAB_005e2098;
      }
      uVar5 = *puVar9;
      puVar9 = puVar9 + 2;
      uVar5 = uVar5 & 0xfffffffffffffff8;
      uVar6 = uVar10;
    } while ((((*(byte *)(uVar5 + 0xfd) >> 2 & 1) != 0) || (uVar6 = uVar5, uVar5 == uVar10)) ||
            (uVar10 == 0));
    uVar10 = 0;
    if (param_2 == 0) {
LAB_005e20fc:
      iVar12 = iVar12 + 1;
      if (*(int *)(uVar7 + 0xd8) != -1) {
        uVar6 = 3;
        uVar4 = *(uint *)(uVar10 + 0xd8);
        if (*(long *)(uVar7 + 0xc0) == 0) {
          uVar6 = FUN_005f412c(*(long *)(param_1 + 0x10) + 0x9a0);
          uVar6 = uVar6 & 0xffffffff;
        }
        lVar8 = (ulong)uVar4 * 0x18 + uVar6 * 4;
        *(int *)(*(long *)(param_1 + 0x78) + lVar8) =
             *(int *)(*(long *)(param_1 + 0x78) + lVar8) + 1;
        param_2 = local_8;
      }
    }
LAB_005e2098:
    puVar11 = puVar11 + 2;
  } while( true );
}

