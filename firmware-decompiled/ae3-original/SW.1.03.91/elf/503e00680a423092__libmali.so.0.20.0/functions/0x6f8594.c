// 功能：功能未能确认；函数体调用了 FUN_006f82dc、FUN_006f822c。
// rea decompile_all
// name: FUN_006f8594
// address: 0x6f8594
// body: available
// range: 0x6f8594-0x6f873f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f8594(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_c;
  uint *local_8;
  
  uVar3 = *(uint *)(param_1 + 0xd8);
  local_c = *(uint *)(param_2 + 1) >> 3;
  lVar6 = *(long *)(param_1 + 200);
  if (uVar3 == 0) {
LAB_006f86c8:
    uVar3 = uVar3 * 2;
LAB_006f86cc:
    FUN_006f82dc(param_1 + 200,uVar3);
    FUN_006f822c(param_1 + 200,&local_c,&local_8);
    iVar5 = *(int *)(param_1 + 0xd0) + 1;
    puVar9 = local_8;
  }
  else {
    uVar4 = local_c * 0x25 & uVar3 - 1;
    puVar9 = (uint *)(lVar6 + (ulong)uVar4 * 0x48);
    uVar7 = *(uint *)(lVar6 + (ulong)uVar4 * 0x48);
    if (local_c == uVar7) {
LAB_006f85ec:
      uVar3 = puVar9[4];
      if (puVar9[5] <= uVar3) {
        FUN_00ffe354(puVar9 + 2,puVar9 + 6,0);
        uVar3 = puVar9[4];
      }
      goto LAB_006f85fc;
    }
    if (uVar7 != 0xffffffff) {
      iVar5 = 1;
      puVar8 = (uint *)0x0;
      do {
        uVar4 = uVar4 + iVar5 & uVar3 - 1;
        if ((puVar8 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar8 = puVar9;
        }
        iVar5 = iVar5 + 1;
        puVar9 = (uint *)(lVar6 + (ulong)uVar4 * 0x48);
        uVar7 = *(uint *)(lVar6 + (ulong)uVar4 * 0x48);
        if (local_c == uVar7) goto LAB_006f85ec;
      } while (uVar7 != 0xffffffff);
      if (puVar8 != (uint *)0x0) {
        puVar9 = puVar8;
      }
    }
    iVar5 = *(int *)(param_1 + 0xd0) + 1;
    if (uVar3 * 3 <= (uint)(iVar5 * 4)) goto LAB_006f86c8;
    if ((uVar3 - *(int *)(param_1 + 0xd4)) - iVar5 <= uVar3 >> 3) goto LAB_006f86cc;
  }
  *(int *)(param_1 + 0xd0) = iVar5;
  if (*puVar9 != 0xffffffff) {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + -1;
  }
  *(uint **)(puVar9 + 2) = puVar9 + 6;
  uVar3 = 0;
  *puVar9 = local_c;
  puVar9[4] = 0;
  puVar9[5] = 2;
LAB_006f85fc:
  uVar2 = param_2[1];
  puVar1 = (undefined8 *)(*(long *)(puVar9 + 2) + (ulong)uVar3 * 0x18);
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  puVar1[2] = param_2[2];
  puVar9[4] = puVar9[4] + 1;
  return;
}

