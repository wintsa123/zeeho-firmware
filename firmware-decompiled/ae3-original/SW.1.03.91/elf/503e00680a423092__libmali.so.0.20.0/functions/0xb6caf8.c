// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_00b6caf8
// address: 0xb6caf8
// body: available
// range: 0xb6caf8-0xb6cdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6caf8(long param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x40);
  plVar1 = plVar4 + *(uint *)(*(long *)(param_1 + 8) + 0x48);
  do {
    if (plVar4 == plVar1) {
      *(undefined1 *)(param_1 + 0x44) = 1;
      return;
    }
    lVar19 = *plVar4;
    uVar13 = *(ulong *)(lVar19 + 8);
    if ((uVar13 & 0xfffffffffffffff8) != 0) {
      uVar18 = *(uint *)(*(long *)(param_1 + 8) + 0x70);
      uVar3 = uVar18 & 0x7fffffff;
      uVar9 = (ulong)uVar3;
      uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0xc0) + uVar9 * 4);
      if (uVar2 != 0) {
        uVar3 = uVar2 & 0x7fffffff;
        uVar9 = (ulong)uVar3;
        uVar18 = uVar2;
      }
      lVar17 = *(long *)(param_1 + 0x20);
      uVar2 = *(uint *)(lVar17 + 0x120);
      if ((uVar2 <= uVar3) ||
         (plVar15 = *(long **)(*(long *)(lVar17 + 0x118) + uVar9 * 8), plVar15 == (long *)0x0)) {
        uVar3 = uVar3 + 1;
        if (uVar2 < uVar3) {
          uVar12 = (ulong)uVar3;
          uVar13 = (ulong)uVar2;
          if (uVar12 < uVar13) {
            *(uint *)(lVar17 + 0x120) = uVar3;
            lVar14 = *(long *)(lVar17 + 0x118);
          }
          else {
            if (uVar12 <= uVar13) goto LAB_00b6cc2c;
            if (*(uint *)(lVar17 + 0x124) < uVar12) {
              FUN_00ffe354(lVar17 + 0x118,lVar17 + 0x128,uVar12,8);
              uVar13 = (ulong)*(uint *)(lVar17 + 0x120);
            }
            lVar14 = *(long *)(lVar17 + 0x118);
            uVar6 = *(undefined8 *)(lVar17 + 0x128);
            puVar11 = (undefined8 *)(lVar14 + uVar13 * 8);
            puVar16 = (undefined8 *)(lVar14 + uVar12 * 8);
            if (puVar11 != puVar16) {
              uVar7 = (ulong)puVar11 >> 3 & 1;
              uVar10 = (ulong)((long)puVar16 - (long)(puVar11 + 1)) >> 3;
              uVar12 = uVar10 + 1;
              uVar8 = uVar12;
              if (uVar7 < uVar12) {
                uVar8 = uVar7;
              }
              if (uVar12 < 7) {
                uVar8 = uVar12;
LAB_00b6ccb8:
                *puVar11 = uVar6;
                puVar16 = puVar11 + 1;
                if (uVar8 == 1) {
LAB_00b6cda4:
                  puVar11 = puVar16;
                }
                else {
                  puVar11[1] = uVar6;
                  puVar16 = puVar11 + 2;
                  if (uVar8 == 2) goto LAB_00b6cda4;
                  puVar11[2] = uVar6;
                  puVar16 = puVar11 + 3;
                  if (uVar8 == 3) goto LAB_00b6cda4;
                  puVar11[3] = uVar6;
                  puVar16 = puVar11 + 4;
                  if (uVar8 == 4) goto LAB_00b6cda4;
                  puVar11[4] = uVar6;
                  puVar16 = puVar11 + 5;
                  if (uVar8 != 6) goto LAB_00b6cda4;
                  puVar11[5] = uVar6;
                  puVar11 = puVar11 + 6;
                }
                if (uVar12 != uVar8) goto LAB_00b6cd14;
              }
              else {
                if (uVar8 != 0) goto LAB_00b6ccb8;
LAB_00b6cd14:
                uVar7 = ((uVar12 - uVar8) - 2 >> 1) + 1;
                if (uVar10 != uVar8) {
                  uVar10 = 0;
                  puVar16 = (undefined8 *)(lVar14 + (uVar8 + uVar13) * 8);
                  do {
                    puVar16[1] = uVar6;
                    *puVar16 = uVar6;
                    uVar10 = uVar10 + 1;
                    puVar16 = puVar16 + 2;
                  } while (uVar10 < uVar7);
                  puVar11 = puVar11 + uVar7 * 2;
                  if (uVar7 * 2 == uVar12 - uVar8) goto LAB_00b6cd60;
                }
                *puVar11 = uVar6;
              }
LAB_00b6cd60:
              lVar14 = *(long *)(lVar17 + 0x118);
            }
            *(uint *)(lVar17 + 0x120) = uVar3;
          }
        }
        else {
LAB_00b6cc2c:
          lVar14 = *(long *)(lVar17 + 0x118);
        }
        uVar6 = FUN_00a016b8(uVar18);
        *(undefined8 *)(lVar14 + uVar9 * 8) = uVar6;
        plVar15 = *(long **)(*(long *)(lVar17 + 0x118) + uVar9 * 8);
        FUN_00a01eb0(lVar17,plVar15);
        uVar13 = *(ulong *)(lVar19 + 8);
      }
      puVar5 = (ulong *)FUN_009f8ac0(plVar15,uVar13);
      if ((((puVar5 != (ulong *)(*plVar15 + (ulong)*(uint *)(plVar15 + 1) * 0x18)) &&
           ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
            (*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3))) &&
          (uVar13 = puVar5[2], uVar13 != 0)) &&
         ((uVar9 = *(ulong *)(uVar13 + 8) & 0xfffffffffffffff8, uVar9 != 0 &&
          (lVar19 = *(long *)(uVar9 + 0x10), lVar19 != 0)))) {
        FUN_00b6c924(param_1,uVar13,lVar19,param_2);
      }
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

