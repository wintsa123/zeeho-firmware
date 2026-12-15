// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009faac0
// address: 0x9faac0
// body: available
// range: 0x9faac0-0x9fadeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_009faac0(long *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined4 *local_8;
  
  plVar1 = param_1 + 1;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  FUN_00ff1c1c(plVar1,(int)param_2[9]);
  puVar18 = (undefined8 *)param_2[8];
  puVar2 = puVar18 + *(uint *)(param_2 + 9);
  if (puVar18 != puVar2) {
    local_8 = (undefined4 *)0x0;
    puVar16 = (undefined4 *)0x0;
    do {
      while( true ) {
        puVar15 = (undefined4 *)*puVar18;
        uVar12 = *(ulong *)(puVar15 + 2) & 0xfffffffffffffff8;
        if (uVar12 == 0) break;
        uVar9 = *(ulong *)(puVar15 + 2) >> 1 & 3;
        puVar16 = puVar15;
        if (uVar9 == 0) {
          lVar10 = *(long *)(*param_1 + 0x98);
          if (*(long *)(uVar12 + 0x10) == 0) {
            uVar6 = *(uint *)(lVar10 + 0x1a0);
            puVar11 = *(ulong **)(lVar10 + 0x198);
            puVar3 = puVar11 + (ulong)uVar6 * 2;
            for (lVar13 = (long)((ulong)uVar6 * 0x10) >> 4; 0 < lVar13;
                lVar13 = (lVar13 - lVar7) + -1) {
              uVar4 = *(uint *)((puVar11[(lVar13 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                      (uint)(puVar11[(lVar13 >> 1) * 2] >> 1) & 3;
              lVar8 = lVar13 >> 1;
              while (lVar7 = lVar8, *(uint *)(uVar12 + 0x18) <= uVar4) {
                if (lVar7 == 0) goto LAB_009fada4;
                lVar8 = lVar7 >> 1;
                lVar13 = lVar7;
                uVar4 = *(uint *)((puVar11[(lVar7 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                        (uint)(puVar11[(lVar7 >> 1) * 2] >> 1) & 3;
              }
              puVar11 = puVar11 + lVar7 * 2 + 2;
            }
LAB_009fada4:
            if (puVar3 == puVar11) {
              if (uVar6 != 0) {
                puVar11 = puVar11 + -2;
              }
            }
            else if (*(uint *)(uVar12 + 0x18) <
                     (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3)
                    ) {
              puVar11 = puVar11 + -2;
            }
            uVar12 = puVar11[1];
          }
          else {
            uVar12 = *(ulong *)(*(long *)(uVar12 + 0x10) + 0x20);
          }
          plVar19 = *(long **)(uVar12 + 0x40);
          plVar17 = *(long **)(uVar12 + 0x48);
          if (plVar17 != plVar19) {
            while( true ) {
              uVar12 = *(ulong *)(*(long *)(lVar10 + 0x108) +
                                  (ulong)*(uint *)(*plVar19 + 0x30) * 0x10 + 8);
              uVar9 = uVar12 >> 1 & 3;
              if (uVar9 == 0) {
                uVar12 = *(ulong *)(uVar12 & 0xfffffffffffffff8) | 6;
              }
              else {
                uVar6 = (int)uVar9 - 1;
                uVar12 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1 |
                         uVar12 & 0xfffffffffffffff8;
              }
              puVar11 = (ulong *)FUN_009f8ac0(param_2,uVar12);
              if (((puVar11 != (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) &&
                  ((*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3)
                   <= (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3)))
                 && ((undefined4 *)puVar11[2] != (undefined4 *)0x0)) {
                FUN_00ff1ce0(plVar1,*puVar15,*(undefined4 *)puVar11[2]);
              }
              plVar19 = plVar19 + 1;
              if (plVar17 == plVar19) break;
              lVar10 = *(long *)(*param_1 + 0x98);
            }
          }
        }
        else {
          uVar6 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar6 << 1;
          uVar5 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000;
          uVar14 = uVar5 | uVar9 | uVar12;
          puVar11 = (ulong *)FUN_009f8ac0(param_2,uVar14);
          if (puVar11 != (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) {
            if (((*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3) <=
                 (*(uint *)((uVar5 | uVar9 & 0xfffffffffffffff8 | uVar12) + 0x18) |
                 (uint)(uVar14 >> 1) & 3)) && ((undefined4 *)puVar11[2] != (undefined4 *)0x0)) {
              FUN_00ff1ce0(plVar1,*puVar15,*(undefined4 *)puVar11[2]);
            }
            goto LAB_009fab94;
          }
        }
        puVar18 = puVar18 + 1;
        if (puVar2 == puVar18) goto LAB_009faca8;
      }
      if (local_8 == (undefined4 *)0x0) {
        local_8 = puVar15;
      }
      else {
        FUN_00ff1ce0(plVar1,*local_8,*puVar15);
        local_8 = puVar15;
      }
LAB_009fab94:
      puVar18 = puVar18 + 1;
    } while (puVar2 != puVar18);
LAB_009faca8:
    if ((local_8 != (undefined4 *)0x0) && (puVar16 != (undefined4 *)0x0)) {
      FUN_00ff1ce0(plVar1,*puVar16,*local_8);
    }
  }
  FUN_00ff1d38(plVar1);
  return (int)param_1[7];
}

