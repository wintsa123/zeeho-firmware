// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a016b8。
// rea decompile_all
// name: FUN_00b6cdfc
// address: 0xb6cdfc
// body: available
// range: 0xb6cdfc-0xb6d16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b6cdfc(long param_1,long param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  ulong *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  
  param_4 = param_4 & 0xfffffffffffffff8;
  param_3 = param_3 & 0xfffffffffffffff8;
  iVar4 = *(int *)(param_2 + 0x30);
  if (iVar4 != 0) {
    lVar18 = 0;
    do {
      puVar2 = (uint *)(*(long *)(param_2 + 0x28) + lVar18);
      if ((((*(char *)(*(long *)(param_2 + 0x28) + lVar18) == '\0') &&
           (uVar5 = puVar2[1], uVar5 != 0)) && ((*puVar2 & 0x30000000) == 0)) &&
         (((*puVar2 & 0x1000000) == 0 || ((*puVar2 >> 8 & 0xfff) != 0)))) {
        if ((int)uVar5 < 1) {
          lVar16 = *(long *)(param_1 + 0x20);
          uVar3 = uVar5 & 0x7fffffff;
          uVar6 = *(uint *)(lVar16 + 0x120);
          uVar11 = (ulong)uVar6;
          if ((uVar6 <= uVar3) ||
             (plVar19 = *(long **)(*(long *)(lVar16 + 0x118) + (ulong)uVar3 * 8),
             plVar19 == (long *)0x0)) {
            uVar1 = uVar3 + 1;
            if (uVar6 < uVar1) {
              uVar20 = (ulong)uVar1;
              if (uVar20 < uVar11) {
                *(uint *)(lVar16 + 0x120) = uVar1;
                lVar12 = *(long *)(lVar16 + 0x118);
              }
              else {
                if (uVar20 <= uVar11) goto LAB_00b6cfc8;
                if (*(uint *)(lVar16 + 0x124) < uVar20) {
                  FUN_00ffe354(lVar16 + 0x118,lVar16 + 0x128,uVar20,8);
                  uVar11 = (ulong)*(uint *)(lVar16 + 0x120);
                }
                lVar12 = *(long *)(lVar16 + 0x118);
                uVar9 = *(undefined8 *)(lVar16 + 0x128);
                puVar17 = (undefined8 *)(lVar12 + uVar11 * 8);
                puVar13 = (undefined8 *)(lVar12 + uVar20 * 8);
                if (puVar17 != puVar13) {
                  uVar14 = (ulong)puVar17 >> 3 & 1;
                  uVar10 = (ulong)((long)puVar13 - (long)(puVar17 + 1)) >> 3;
                  uVar20 = uVar10 + 1;
                  uVar15 = uVar20;
                  if (uVar14 < uVar20) {
                    uVar15 = uVar14;
                  }
                  if (uVar20 < 7) {
                    uVar15 = uVar20;
LAB_00b6d068:
                    *puVar17 = uVar9;
                    puVar13 = puVar17 + 1;
                    if (uVar15 == 1) {
LAB_00b6d128:
                      puVar17 = puVar13;
                    }
                    else {
                      puVar17[1] = uVar9;
                      puVar13 = puVar17 + 2;
                      if (uVar15 == 2) goto LAB_00b6d128;
                      puVar17[2] = uVar9;
                      puVar13 = puVar17 + 3;
                      if (uVar15 == 3) goto LAB_00b6d128;
                      puVar17[3] = uVar9;
                      puVar13 = puVar17 + 4;
                      if (uVar15 == 4) goto LAB_00b6d128;
                      puVar17[4] = uVar9;
                      puVar13 = puVar17 + 5;
                      if (uVar15 != 6) goto LAB_00b6d128;
                      puVar17[5] = uVar9;
                      puVar17 = puVar17 + 6;
                    }
                    if (uVar20 != uVar15) goto LAB_00b6d0c4;
                  }
                  else {
                    if (uVar15 != 0) goto LAB_00b6d068;
LAB_00b6d0c4:
                    uVar14 = ((uVar20 - uVar15) - 2 >> 1) + 1;
                    if (uVar10 != uVar15) {
                      uVar10 = 0;
                      puVar13 = (undefined8 *)(lVar12 + (uVar15 + uVar11) * 8);
                      do {
                        puVar13[1] = uVar9;
                        *puVar13 = uVar9;
                        uVar10 = uVar10 + 1;
                        puVar13 = puVar13 + 2;
                      } while (uVar10 < uVar14);
                      puVar17 = puVar17 + uVar14 * 2;
                      if (uVar14 * 2 == uVar20 - uVar15) goto LAB_00b6d110;
                    }
                    *puVar17 = uVar9;
                  }
LAB_00b6d110:
                  lVar12 = *(long *)(lVar16 + 0x118);
                }
                *(uint *)(lVar16 + 0x120) = uVar1;
              }
            }
            else {
LAB_00b6cfc8:
              lVar12 = *(long *)(lVar16 + 0x118);
            }
            uVar9 = FUN_00a016b8(uVar5);
            *(undefined8 *)(lVar12 + (ulong)uVar3 * 8) = uVar9;
            plVar19 = *(long **)(*(long *)(lVar16 + 0x118) + (ulong)uVar3 * 8);
            FUN_00a01eb0(lVar16,plVar19);
          }
          puVar8 = (ulong *)FUN_009f8ac0(plVar19,param_3 | 2);
          if ((((puVar8 != (ulong *)(*plVar19 + (ulong)*(uint *)(plVar19 + 1) * 0x18)) &&
               ((*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3) <=
                (*(uint *)(param_3 + 0x18) | 1))) && (uVar11 = puVar8[2], uVar11 != 0)) &&
             (((param_4 == param_3 ||
               (puVar8 = (ulong *)FUN_009f8ac0(plVar19,param_4 | 2),
               puVar8 == (ulong *)(*plVar19 + (ulong)*(uint *)(plVar19 + 1) * 0x18))) ||
              (((*(uint *)(param_4 + 0x18) | 1) <
                (*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3) ||
               (uVar11 != puVar8[2])))))) {
            return 0;
          }
        }
        else {
          cVar7 = FUN_00a812a8(*(undefined8 *)(param_1 + 0x18),uVar5);
          if (cVar7 == '\0') {
            return 0;
          }
        }
      }
      lVar18 = lVar18 + 0x20;
    } while (lVar18 != ((ulong)(iVar4 - 1) + 1) * 0x20);
  }
  return 1;
}

