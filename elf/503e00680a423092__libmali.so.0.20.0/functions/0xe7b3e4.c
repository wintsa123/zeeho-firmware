// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00e7b3e4
// address: 0xe7b3e4
// body: available
// range: 0xe7b3e4-0xe7b67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7b3e4(undefined8 param_1,int *param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b4;
  undefined1 local_b0 [32];
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  if (param_3 == 0) {
    return 0;
  }
  piVar2 = param_2 + param_3 * 4;
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  if (param_2 != piVar2) {
    do {
      iVar4 = *param_2;
      uVar11 = 0;
      local_b8 = 0;
      local_b4 = 4;
      local_c0 = local_b0;
      do {
        piVar1 = param_2 + 2;
        if (iVar4 != *param_2) goto LAB_00e7b4c0;
        param_2 = param_2 + 4;
        if (local_b4 <= (uint)uVar11) {
          FUN_00ffe354(&local_c0,local_b0,0,8);
          uVar11 = (ulong)local_b8;
        }
        *(undefined8 *)(local_c0 + uVar11 * 8) = *(undefined8 *)piVar1;
        local_b8 = local_b8 + 1;
        uVar11 = (ulong)local_b8;
      } while (param_2 != piVar2);
      uVar11 = (ulong)local_b8;
LAB_00e7b4c0:
      uVar7 = FUN_00e7afc8(param_1,local_c0,uVar11);
      uVar10 = local_88;
      if (local_88 < local_84) {
        lVar12 = (ulong)local_88 << 4;
      }
      else {
        uVar11 = (ulong)local_84 + 2;
        uVar8 = uVar11 | uVar11 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar11 = (uVar8 | uVar8 >> 0x10 | uVar11 >> 0x20) + 1;
        if (uVar11 < 0x100000000) {
          __size = uVar11 * 0x10;
          uVar13 = (uint)uVar11;
        }
        else {
          uVar13 = 0xffffffff;
          __size = 0xffffffff0;
        }
        puVar9 = malloc(__size);
        if (puVar9 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar10 = local_88;
        }
        lVar12 = (ulong)uVar10 * 0x10;
        puVar5 = puVar9;
        for (puVar6 = local_90; puVar6 != local_90 + (ulong)uVar10 * 2; puVar6 = puVar6 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            uVar3 = puVar6[1];
            *puVar5 = *puVar6;
            puVar5[1] = uVar3;
          }
          puVar5 = puVar5 + 2;
        }
        if (local_90 != local_80) {
          free(local_90);
          lVar12 = (ulong)local_88 << 4;
          uVar10 = local_88;
        }
        local_90 = puVar9;
        local_84 = uVar13;
      }
      if ((long)local_90 + lVar12 != 0) {
        *(int *)((long)local_90 + lVar12) = iVar4;
        *(undefined8 *)((long)local_90 + lVar12 + 8) = uVar7;
        uVar10 = local_88;
      }
      local_88 = uVar10 + 1;
      if (local_c0 != local_b0) {
        free(local_c0);
      }
    } while (piVar2 != param_2);
  }
  uVar7 = FUN_00e780c8(param_1,local_90,local_88);
  if (local_90 != local_80) {
    free(local_90);
  }
  return uVar7;
}

