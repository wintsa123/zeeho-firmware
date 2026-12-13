// 功能：功能未能确认；函数体调用了 FUN_00a82e3c、FUN_009ec9b0。
// rea decompile_all
// name: FUN_00a8854c
// address: 0xa8854c
// body: available
// range: 0xa8854c-0xa88c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a8854c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  ulong **local_c8;
  ulong *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  ulong *local_a0;
  uint local_98;
  uint local_94;
  ulong auStack_90 [8];
  ulong *local_50;
  uint local_48;
  uint local_44;
  ulong auStack_40 [8];
  
  lVar5 = FUN_00a82e3c(*(undefined8 *)(param_2 + 0x3d0),*(undefined8 *)(param_2 + 0x3d8));
  if (lVar5 != *(long *)(param_2 + 0x3d8)) {
    uVar6 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_2 + 0x858) + 0x98),lVar5);
    *(undefined8 *)(param_1 + 8) = uVar6;
    lVar5 = *(long *)(param_2 + 0x858);
    uVar6 = FUN_00a82e88(*(undefined8 *)(param_2 + 0x3d8),*(undefined8 *)(param_2 + 0x3d0));
    uVar6 = FUN_009ec9b0(*(undefined8 *)(lVar5 + 0x98),uVar6);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    lVar5 = *(long *)(param_2 + 0x30);
    lVar17 = *(long *)(param_2 + 0x38);
    if (lVar5 != lVar17) {
      do {
        if (**(short **)(*(long *)(lVar5 + 8) + 0x18) == 0xf) {
          lVar7 = *(long *)(*(long *)(lVar5 + 8) + 0x28);
          uVar6 = *(undefined8 *)(param_2 + 0x858);
          iVar1 = *(int *)(lVar7 + 0x24);
          if ((((iVar1 < 0) && ((*(byte *)(lVar7 + 0x23) & 0x30) == 0)) &&
              (((*(byte *)(lVar7 + 0x23) & 1) == 0 || ((*(uint *)(lVar7 + 0x20) >> 8 & 0xfff) != 0))
              )) && ((iVar2 = *(int *)(lVar7 + 4), iVar2 < 0 &&
                     ((*(byte *)(lVar7 + 3) & *(byte *)(lVar7 + 3) >> 2 & 1) == 0)))) {
            plVar8 = (long *)FUN_009ecf78(uVar6,iVar1);
            uVar9 = *(ulong *)*plVar8;
            if (((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <=
                 *(uint *)((*(ulong *)(param_1 + 8) & 0xfffffffffffffff8) + 0x18)) ||
               (uVar9 = ((ulong *)*plVar8)[(ulong)*(uint *)(plVar8 + 1) * 3 + -2], iVar18 = iVar1,
               (*(uint *)((*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8) + 0x18) | 3) <=
               (*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3))) {
              plVar8 = (long *)FUN_009ecf78(uVar6,iVar2);
              uVar9 = *(ulong *)*plVar8;
              if (((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <=
                   *(uint *)((*(ulong *)(param_1 + 8) & 0xfffffffffffffff8) + 0x18)) ||
                 (uVar9 = ((ulong *)*plVar8)[(ulong)*(uint *)(plVar8 + 1) * 3 + -2],
                 (*(uint *)((*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8) + 0x18) | 3) <=
                 (*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3)))
              goto LAB_00a885e8;
              iVar18 = iVar2;
              iVar2 = iVar1;
            }
            puVar10 = (undefined8 *)FUN_009ecf78(uVar6,iVar2);
            puVar11 = (ulong *)FUN_009f8ac0(puVar10,*(undefined8 *)*plVar8);
            puVar13 = (ulong *)*puVar10 + (ulong)*(uint *)(puVar10 + 1) * 3;
            if (puVar11 != puVar13) {
              uVar9 = *puVar11 & 0xfffffffffffffff8;
              uVar16 = *(ulong *)*plVar8 & 0xfffffffffffffff8;
              uVar3 = *(uint *)(uVar16 + 0x18) | (uint)(*(ulong *)*plVar8 >> 1) & 3;
              puVar12 = puVar11;
              if (((*(uint *)(uVar9 + 0x18) | (uint)(*puVar11 >> 1) & 3) <= uVar3) &&
                 (uVar3 < (*(uint *)((puVar11[1] & 0xfffffffffffffff8) + 0x18) |
                          (uint)(puVar11[1] >> 1) & 3))) {
                puVar12 = puVar11 + 3;
                if (puVar13 == puVar12) goto LAB_00a885e8;
                uVar9 = puVar11[3] & 0xfffffffffffffff8;
              }
              if (((((ulong *)*puVar10 == puVar12) ||
                   ((uVar9 != (puVar12[-2] & 0xfffffffffffffff8) &&
                    (uVar16 != (puVar12[-3] & 0xfffffffffffffff8))))) && (uVar9 != 0)) &&
                 ((*(long *)(uVar9 + 0x10) != 0 &&
                  (puVar13 = (ulong *)FUN_00a85e24(param_2), puVar13 != (ulong *)0x0)))) {
                local_98 = 0;
                local_94 = 8;
                local_a0 = auStack_90;
                lVar7 = FUN_00a85eb4(plVar8,*(undefined8 *)
                                             (*plVar8 + (ulong)*(uint *)(plVar8 + 1) * 0x18 + -0x10)
                                    );
                uVar9 = *(ulong *)(lVar7 + 8) & 0xfffffffffffffff8;
                if (uVar9 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *(undefined8 *)(uVar9 + 0x10);
                }
                lVar7 = FUN_00a85e24(param_2,uVar6);
                puVar11 = *(ulong **)(lVar7 + 0x70);
                puVar12 = puVar11 + (ulong)*(uint *)(lVar7 + 0x78) * 2;
                if (puVar11 != puVar12) {
                  if (puVar13 == (ulong *)(param_2 + 0x170U)) {
                    do {
                      if ((((*puVar11 >> 1 & 3) == 0) && ((int)puVar11[1] == iVar18)) &&
                         (local_50 = (ulong *)(*puVar11 & 0xfffffffffffffff8), puVar13 != local_50))
                      {
                        if (local_94 <= local_98) {
                          FUN_00ffe354(&local_a0,auStack_90,0,8);
                        }
                        local_a0[local_98] = (ulong)local_50;
                        local_98 = local_98 + 1;
                      }
                      puVar11 = puVar11 + 2;
                    } while (puVar12 != puVar11);
                  }
                  else {
                    do {
                      if ((((*puVar11 >> 1 & 3) == 0) && ((int)puVar11[1] == iVar18)) &&
                         (puVar14 = (ulong *)(*puVar11 & 0xfffffffffffffff8), puVar13 != puVar14)) {
                        cVar4 = FUN_00ae2f40(param_2 + 0x868,puVar14,puVar13);
                        if (cVar4 != '\0') goto LAB_00a88b00;
                        local_50 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
                        if (local_94 <= local_98) {
                          FUN_00ffe354(&local_a0,auStack_90,0,8);
                        }
                        local_a0[local_98] = (ulong)local_50;
                        local_98 = local_98 + 1;
                      }
                      puVar11 = puVar11 + 2;
                    } while (puVar12 != puVar11);
                  }
                }
                local_c8 = &local_50;
                local_44 = 8;
                local_48 = 0;
                local_50 = auStack_40;
                if ((*(ulong *)*plVar8 & 0xfffffffffffffff8) == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *(undefined8 *)((*(ulong *)*plVar8 & 0xfffffffffffffff8) + 0x10);
                }
                puVar14 = (ulong *)FUN_00a85e24(param_2,uVar6);
                puVar11 = (ulong *)puVar13[4];
                puVar12 = puVar11 + (ulong)(uint)puVar13[5] * 2;
                if (puVar11 != puVar12) {
                  if (puVar14 != (ulong *)(param_2 + 0x170U)) {
LAB_00a889c8:
                    if ((((*puVar11 >> 1 & 3) != 1) || (iVar2 != (int)puVar11[1])) ||
                       (puVar15 = (ulong *)(*puVar11 & 0xfffffffffffffff8), puVar14 == puVar15))
                    goto LAB_00a889bc;
                    cVar4 = FUN_00ae2f40(param_2 + 0x868,puVar15,puVar14);
                    if (cVar4 == '\0') {
                      local_b0 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
                      if (local_44 <= local_48) {
                        FUN_00ffe354(local_c8,auStack_40,0,8);
                      }
                      local_50[local_48] = (ulong)local_b0;
                      local_48 = local_48 + 1;
                      goto LAB_00a889bc;
                    }
                    FUN_00a88534(local_c8);
LAB_00a88b00:
                    FUN_00a88534(&local_a0);
                    goto LAB_00a885e8;
                  }
                  do {
                    if ((((*puVar11 >> 1 & 3) == 1) && (iVar2 == (int)puVar11[1])) &&
                       (puVar15 = (ulong *)(*puVar11 & 0xfffffffffffffff8), puVar14 != puVar15)) {
                      local_b0 = puVar15;
                      if (local_44 <= local_48) {
                        FUN_00ffe354(local_c8,auStack_40,0,8);
                      }
                      local_50[local_48] = (ulong)local_b0;
                      local_48 = local_48 + 1;
                    }
                    puVar11 = puVar11 + 2;
                  } while (puVar12 != puVar11);
                }
LAB_00a88a4c:
                puVar11 = local_a0 + local_98;
                for (puVar12 = local_a0; puVar12 != puVar11; puVar12 = puVar12 + 1) {
                  local_b0 = (ulong *)(*puVar12 | 6);
                  local_a4 = 0;
                  local_a8 = 4;
                  FUN_00a8605c(param_2,puVar13,&local_b0);
                }
                puVar13 = local_50 + local_48;
                for (puVar11 = local_50; puVar11 != puVar13; puVar11 = puVar11 + 1) {
                  local_b0 = (ulong *)(*puVar11 | 6);
                  local_a4 = 0;
                  local_a8 = 4;
                  FUN_00a8605c(param_2,puVar14,&local_b0);
                }
                FUN_00a88534(local_c8);
                FUN_00a88534(&local_a0);
              }
            }
          }
        }
LAB_00a885e8:
        lVar5 = lVar5 + 0x128;
      } while (lVar17 != lVar5);
    }
  }
  return;
LAB_00a889bc:
  puVar11 = puVar11 + 2;
  if (puVar12 == puVar11) goto LAB_00a88a4c;
  goto LAB_00a889c8;
}

