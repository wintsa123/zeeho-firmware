// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_007b4c88
// address: 0x7b4c88
// body: available
// range: 0x7b4c88-0x7b54b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007b4c88(undefined8 *param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  int *piVar12;
  ulong *puVar13;
  int iVar14;
  long *plVar15;
  undefined8 *puVar16;
  short *psVar17;
  uint uVar18;
  ulong *puVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint local_78;
  undefined4 uStack_74;
  undefined1 *local_70;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [16];
  int *local_50;
  undefined1 *local_48;
  int local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  if (*(long *)*param_1 != 0) {
    lVar23 = param_1[1];
    plVar15 = *(long **)*param_1;
    if (*(int *)(lVar23 + 0x304) != 0) {
      do {
        local_64 = 4;
        local_70 = auStack_60;
        local_68 = 0;
        local_48 = (undefined1 *)0x400000000;
        local_28[0] = 0;
        local_20 = (_Rb_tree_node *)0x0;
        local_8 = 0;
        puVar19 = (ulong *)plVar15[4];
        puVar13 = puVar19 + (ulong)*(uint *)(plVar15 + 5) * 2;
        local_50 = &local_40;
        local_18 = local_28;
        local_10 = local_28;
        for (; puVar19 != puVar13; puVar19 = puVar19 + 2) {
          if ((*puVar19 >> 1 & 3) == 0) {
            uVar10 = (uint)puVar19[1];
            if ((uVar10 != 0) &&
               (plVar15 != *(long **)(*(long *)(lVar23 + 0x308) + (ulong)uVar10 * 8))) {
              FUN_007b3874(*puVar19 & 0xfffffffffffffff8,uVar10,*(long *)(lVar23 + 0x308),&local_50,
                           &local_70,*(undefined8 *)(lVar23 + 0x18));
            }
          }
        }
        lVar22 = *plVar15;
        if (lVar22 != 0) {
          do {
            sVar1 = *(short *)(lVar22 + 0x18);
            if (sVar1 == 0xd2) {
              lVar20 = *(long *)(lVar22 + 0x20);
              uVar4 = (uint)*(ushort *)(lVar22 + 0x38);
              lVar5 = (ulong)(uVar4 - 1) * 0x28;
              uVar10 = uVar4;
              if (*(char *)(*(long *)(*(long *)(lVar20 + lVar5) + 0x28) +
                           (ulong)*(uint *)(lVar20 + lVar5 + 8) * 0x10) == 'x') {
                uVar10 = uVar4 - 1;
              }
              if (uVar10 != 4) {
                uVar4 = 4;
                lVar5 = *(long *)(*(long *)(lVar20 + 0xa0) + 0x50);
                if (0x40 < *(uint *)(lVar5 + 0x20)) goto LAB_007b517c;
LAB_007b5134:
                uVar18 = uVar4 + 1;
                uVar8 = *(ulong *)(lVar5 + 0x18) >> 3 & 0x1fff;
                if (((uint)*(ulong *)(lVar5 + 0x18) & 7) - 2 < 3) goto LAB_007b519c;
LAB_007b5150:
                do {
                  uVar4 = (int)uVar8 + uVar18;
                  while( true ) {
                    if (uVar10 == uVar4) goto LAB_007b4dc8;
                    lVar20 = *(long *)(lVar22 + 0x20);
                    lVar5 = *(long *)(*(long *)(lVar20 + (ulong)uVar4 * 0x28) + 0x50);
                    if (*(uint *)(lVar5 + 0x20) < 0x41) goto LAB_007b5134;
LAB_007b517c:
                    uVar18 = uVar4 + 1;
                    uVar8 = **(ulong **)(lVar5 + 0x18) >> 3 & 0x1fff;
                    if (2 < ((uint)**(ulong **)(lVar5 + 0x18) & 7) - 2) goto LAB_007b5150;
LAB_007b519c:
                    if ((int)uVar8 != 0) break;
                    uVar4 = uVar18;
                  }
                  uVar21 = uVar18;
                  while( true ) {
                    iVar14 = *(int *)(*(long *)(lVar20 + (ulong)uVar21 * 0x28) + 0x4c);
                    if (0 < iVar14) {
                      FUN_007b3874(plVar15,iVar14,*(undefined8 *)(lVar23 + 0x308),&local_50,
                                   &local_70,*(undefined8 *)(lVar23 + 0x18));
                    }
                    bVar2 = uVar21 == (int)uVar8 + uVar4;
                    uVar21 = uVar21 + 1;
                    if (bVar2) break;
                    lVar20 = *(long *)(lVar22 + 0x20);
                  }
                } while( true );
              }
            }
            else {
              if (sVar1 < 0) {
                lVar5 = *(long *)(lVar23 + 0x10);
                if ((~(int)sVar1 == *(uint *)(lVar5 + 0x28)) &&
                   (local_78 = *(uint *)(*(long *)(lVar23 + 0x18) + 0x10),
                   *(long *)(*(long *)(lVar23 + 0x308) + (ulong)local_78 * 8) != 0)) {
                  lVar20 = **(long **)(*(long *)(lVar23 + 0x310) + (ulong)local_78 * 8);
                  while (lVar9 = FUN_007b17f0(lVar20), lVar9 != 0) {
                    lVar20 = lVar9;
                  }
                  cVar3 = FUN_007acdf8(lVar20,lVar22,0,lVar5);
                  if ((cVar3 == '\0') &&
                     (uVar8 = FUN_007b370c(&local_50,&local_78), (uVar8 >> 0x20 & 0xff) != 0)) {
                    if (local_64 <= local_68) {
                      FUN_00ffe354(&local_70,auStack_60,0,4);
                    }
                    *(uint *)(local_70 + (ulong)local_68 * 4) = local_78;
                    local_68 = local_68 + 1;
                  }
                }
                plVar7 = *(long **)(lVar22 + 0x20);
                plVar11 = plVar7 + (ulong)*(ushort *)(lVar22 + 0x38) * 5;
                if (plVar7 != plVar11) {
                  lVar5 = *plVar7;
                  sVar1 = *(short *)(lVar5 + 0x18);
                  while (sVar1 != 9) {
                    plVar7 = plVar7 + 5;
                    if (plVar11 == plVar7) goto LAB_007b5018;
                    lVar5 = *plVar7;
                    sVar1 = *(short *)(lVar5 + 0x18);
                  }
                  lVar5 = *(long *)(lVar5 + 0x50);
                  if (lVar5 != 0) {
                    lVar20 = *(long *)(lVar23 + 0x308);
                    local_78 = 1;
                    uVar10 = *(int *)(*(long *)(lVar23 + 0x18) + 0x10) - 1;
                    if (uVar10 != 1) {
                      do {
                        while( true ) {
                          plVar11 = *(long **)(lVar20 + (ulong)local_78 * 8);
                          if (((plVar11 != (long *)0x0) && (plVar15 != plVar11)) &&
                             ((*(uint *)(lVar5 + (ulong)(local_78 >> 5) * 4) >>
                               (ulong)(local_78 & 0x1f) & 1) == 0)) break;
LAB_007b4fbc:
                          local_78 = local_78 + 1;
                          if (uVar10 == local_78) goto LAB_007b5018;
                        }
                        uVar8 = FUN_007b370c(&local_50,&local_78);
                        if ((uVar8 >> 0x20 & 0xff) != 0) {
                          if (local_64 <= local_68) {
                            FUN_00ffe354(&local_70,auStack_60,0,4);
                          }
                          *(uint *)(local_70 + (ulong)local_68 * 4) = local_78;
                          local_68 = local_68 + 1;
                          goto LAB_007b4fbc;
                        }
                        local_78 = local_78 + 1;
                      } while (uVar10 != local_78);
                    }
                  }
                }
LAB_007b5018:
                lVar5 = *(long *)(*(long *)(lVar23 + 0x10) + 8) +
                        (ulong)(uint)~(int)*(short *)(lVar22 + 0x18) * 0x40;
                if ((((uint)*(undefined8 *)(lVar5 + 8) >> 1 & 1) != 0) &&
                   (uVar10 = (uint)*(byte *)(lVar5 + 4), *(byte *)(lVar5 + 4) != 0)) {
                  uVar4 = 0;
                  do {
                    while ((*(byte *)(*(long *)(lVar5 + 0x28) + (ulong)uVar4 * 8 + 2) >> 2 & 1) == 0
                          ) {
                      uVar4 = uVar4 + 1;
                      if (uVar10 <= uVar4) goto LAB_007b50a4;
                    }
                    uVar10 = uVar4 - *(ushort *)(lVar22 + 0x3a);
                    uVar4 = uVar4 + 1;
                    FUN_007b3874(plVar15,*(undefined4 *)
                                          (*(long *)(*(long *)(lVar22 + 0x20) + (ulong)uVar10 * 0x28
                                                    ) + 0x4c),*(undefined8 *)(lVar23 + 0x308),
                                 &local_50,&local_70,*(undefined8 *)(lVar23 + 0x18));
                    uVar10 = (uint)*(byte *)(lVar5 + 4);
                  } while (uVar4 < uVar10);
                }
LAB_007b50a4:
                psVar17 = *(short **)(lVar5 + 0x20);
                if ((psVar17 != (short *)0x0) && (sVar1 = *psVar17, sVar1 != 0)) {
                  do {
                    FUN_007b3874(plVar15,sVar1,*(undefined8 *)(lVar23 + 0x308),&local_50,&local_70,
                                 *(undefined8 *)(lVar23 + 0x18));
                    psVar17 = psVar17 + 1;
                    sVar1 = *psVar17;
                  } while (sVar1 != 0);
                  uVar4 = (uint)*(ushort *)(lVar22 + 0x38);
                  goto LAB_007b4dcc;
                }
              }
LAB_007b4dc8:
              uVar4 = (uint)*(ushort *)(lVar22 + 0x38);
            }
LAB_007b4dcc:
          } while ((uVar4 != 0) &&
                  (plVar11 = (long *)(lVar22 + 0x20), lVar5 = (ulong)(uVar4 - 1) * 0x28,
                  lVar22 = *(long *)(*plVar11 + lVar5),
                  *(char *)(*(long *)(lVar22 + 0x28) + (ulong)*(uint *)(*plVar11 + lVar5 + 8) * 0x10
                           ) == 'x'));
        }
        uVar10 = local_68;
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase(a_Stack_30,local_20);
        if (local_50 != &local_40) {
          free(local_50);
        }
        if (uVar10 == 0) {
          if (local_70 == auStack_60) {
            return;
          }
          free(local_70);
          return;
        }
        lVar23 = param_1[1];
        local_48 = auStack_38;
        local_50 = *(int **)*param_1;
        local_40 = 0;
        local_3c = 4;
        if (local_68 == 0) {
          uVar10 = *(uint *)(lVar23 + 0x358);
          lVar22 = *(long *)(lVar23 + 0x348);
          if (uVar10 != 0) goto LAB_007b4e64;
LAB_007b5240:
          uVar10 = uVar10 * 2;
LAB_007b5244:
          FUN_007b4a80(lVar23 + 0x348,uVar10);
          FUN_007b3d1c(lVar23 + 0x348,&local_50,&local_78);
          puVar13 = (ulong *)CONCAT44(uStack_74,local_78);
          *(int *)(lVar23 + 0x350) = *(int *)(lVar23 + 0x350) + 1;
          if (*puVar13 == 0xfffffffffffffff8) {
LAB_007b53f8:
            *puVar13 = (ulong)local_50;
          }
          else {
LAB_007b527c:
            *(int *)(lVar23 + 0x354) = *(int *)(lVar23 + 0x354) + -1;
            *puVar13 = (ulong)local_50;
          }
          *(undefined4 *)(puVar13 + 2) = 0;
          puVar13[1] = (ulong)(puVar13 + 3);
          *(undefined4 *)((long)puVar13 + 0x14) = 4;
          if (local_40 != 0) {
            FUN_0060d0cc(puVar13 + 1,&local_48);
          }
          if (local_48 != auStack_38) {
            free(local_48);
          }
          *(byte *)(*(long *)*param_1 + 0xfd) = *(byte *)(*(long *)*param_1 + 0xfd) | 1;
          lVar23 = param_1[1];
          puVar16 = (undefined8 *)*param_1;
          uVar10 = *(uint *)(lVar23 + 800);
          if (*(uint *)(lVar23 + 0x324) <= uVar10) {
            FUN_00ffe354(lVar23 + 0x318,lVar23 + 0x328,0,8);
            uVar10 = *(uint *)(lVar23 + 800);
          }
          *(undefined8 *)(*(long *)(lVar23 + 0x318) + (ulong)uVar10 * 8) = *puVar16;
          *(int *)(lVar23 + 800) = *(int *)(lVar23 + 800) + 1;
        }
        else {
          FUN_0050d3e0(&local_48,&local_70);
          uVar10 = *(uint *)(lVar23 + 0x358);
          lVar22 = *(long *)(lVar23 + 0x348);
          if (uVar10 == 0) goto LAB_007b5240;
LAB_007b4e64:
          uVar4 = ((uint)((ulong)local_50 >> 4) & 0xfffffff ^ (uint)local_50 >> 9) & uVar10 - 1;
          puVar19 = (ulong *)(lVar22 + (ulong)uVar4 * 0x28);
          piVar12 = *(int **)(lVar22 + (ulong)uVar4 * 0x28);
          if (local_50 != piVar12) {
            if (piVar12 == (int *)0xfffffffffffffff8) {
LAB_007b53b4:
              puVar13 = puVar19;
            }
            else {
              iVar14 = 1;
              puVar13 = (ulong *)0x0;
              do {
                uVar4 = uVar4 + iVar14 & uVar10 - 1;
                if ((puVar13 == (ulong *)0x0) && (piVar12 == (int *)0xfffffffffffffff0)) {
                  puVar13 = puVar19;
                }
                iVar14 = iVar14 + 1;
                puVar19 = (ulong *)(lVar22 + (ulong)uVar4 * 0x28);
                piVar12 = *(int **)(lVar22 + (ulong)uVar4 * 0x28);
                if (local_50 == piVar12) goto LAB_007b4e8c;
              } while (piVar12 != (int *)0xfffffffffffffff8);
              if (puVar13 == (ulong *)0x0) goto LAB_007b53b4;
            }
            iVar14 = *(int *)(lVar23 + 0x350) + 1;
            if (uVar10 * 3 <= (uint)(iVar14 * 4)) goto LAB_007b5240;
            if ((uVar10 - *(int *)(lVar23 + 0x354)) - iVar14 <= uVar10 >> 3) goto LAB_007b5244;
            *(int *)(lVar23 + 0x350) = iVar14;
            if (*puVar13 == 0xfffffffffffffff8) goto LAB_007b53f8;
            goto LAB_007b527c;
          }
LAB_007b4e8c:
          if (local_48 != auStack_38) {
            free(local_48);
          }
          FUN_0050d3e0(puVar19 + 1,&local_70);
        }
        puVar16 = (undefined8 *)*param_1;
        uVar6 = (**(code **)(**(long **)(param_1[1] + 0x2d0) + 0x60))
                          (*(long **)(param_1[1] + 0x2d0));
        *puVar16 = uVar6;
        if (local_70 != auStack_60) {
          free(local_70);
        }
        if (*(long *)*param_1 == 0) {
          return;
        }
        lVar23 = param_1[1];
        plVar15 = *(long **)*param_1;
        if (*(int *)(lVar23 + 0x304) == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}

