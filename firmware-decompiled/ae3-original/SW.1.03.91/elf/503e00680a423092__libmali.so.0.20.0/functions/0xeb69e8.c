// 功能：功能未能确认；可见将 0 写入 uVar12 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00eb69e8
// address: 0xeb69e8
// body: available
// range: 0xeb69e8-0xeb6c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb69e8(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  size_t __size;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  uint local_224;
  ulong local_220;
  undefined8 local_218;
  undefined8 *local_210;
  uint local_208;
  uint local_204;
  undefined8 local_200 [64];
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    uVar12 = *(ulong *)(param_1 + 0x30);
    local_208 = 0;
    local_204 = 0x20;
    if (uVar12 != 0) {
      local_218 = *(undefined8 *)(uVar12 + 0x18);
      local_220 = uVar12;
      local_210 = local_200;
      FUN_00eb68b8(&local_210,&local_220);
      uVar9 = (ulong)local_208;
      *(undefined4 *)(uVar12 + 0x30) = 0;
      iVar2 = 1;
      iVar3 = 2;
      puVar7 = local_210;
      uVar11 = local_208;
      uVar8 = local_208;
      while (local_208 = uVar11, uVar8 != 0) {
        uVar9 = uVar9 & 0xffffffff;
        plVar6 = (long *)puVar7[uVar9 * 2 + -1];
        if (*(long **)(puVar7[uVar9 * 2 + -2] + 0x20) == plVar6) {
          *(int *)(puVar7[uVar9 * 2 + -2] + 0x34) = iVar2;
          uVar9 = (ulong)uVar11 - 1;
          local_208 = (uint)uVar9;
        }
        else {
          lVar14 = *plVar6;
          puVar7[uVar9 * 2 + -1] = plVar6 + 1;
          uVar13 = *(undefined8 *)(lVar14 + 0x18);
          if (uVar11 < local_204) {
            uVar9 = (ulong)uVar11;
            lVar10 = uVar9 << 4;
          }
          else {
            uVar12 = (ulong)local_204 + 2;
            uVar9 = uVar12 | uVar12 >> 1;
            uVar9 = uVar9 | uVar9 >> 2;
            uVar9 = uVar9 | uVar9 >> 4;
            uVar9 = uVar9 | uVar9 >> 8;
            local_220 = (uVar9 | uVar9 >> 0x10 | uVar12 >> 0x20) + 1;
            if (local_220 < 0x100000000) {
              __size = local_220 * 0x10;
              local_224 = (uint)local_220;
            }
            else {
              local_220 = 0xffffffff;
              local_224 = 0xffffffff;
              __size = 0xffffffff0;
            }
            puVar7 = malloc(__size);
            if (puVar7 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar11 = local_208;
            }
            uVar9 = (ulong)uVar11;
            lVar10 = uVar9 * 0x10;
            puVar4 = puVar7;
            for (puVar5 = local_210; puVar5 != local_210 + uVar9 * 2; puVar5 = puVar5 + 2) {
              if (puVar4 != (undefined8 *)0x0) {
                uVar1 = puVar5[1];
                *puVar4 = *puVar5;
                puVar4[1] = uVar1;
              }
              puVar4 = puVar4 + 2;
            }
            if (local_210 != local_200) {
              free(local_210);
              uVar9 = (ulong)local_208;
              lVar10 = uVar9 << 4;
            }
            local_204 = local_224;
            local_210 = puVar7;
          }
          if ((long)local_210 + lVar10 != 0) {
            *(long *)((long)local_210 + lVar10) = lVar14;
            *(undefined8 *)((long)local_210 + lVar10 + 8) = uVar13;
            uVar9 = (ulong)local_208;
          }
          uVar9 = uVar9 + 1;
          *(int *)(lVar14 + 0x30) = iVar2;
          local_208 = (uint)uVar9;
          puVar7 = local_210;
        }
        iVar2 = iVar3;
        iVar3 = iVar3 + 1;
        uVar11 = local_208;
        uVar8 = (uint)uVar9;
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x40) = 1;
      if (puVar7 != local_200) {
        free(puVar7);
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

