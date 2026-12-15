// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006a15e8
// address: 0x6a15e8
// body: available
// range: 0x6a15e8-0x6a20cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006a15e8(long *param_1,ulong param_2)

{
  int iVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  code *pcVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  uint local_dc;
  undefined8 *local_c0;
  ushort *local_a8;
  ushort local_a0;
  undefined4 local_9c;
  int local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 local_80 [40];
  ulong local_58;
  undefined1 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 3;
  FUN_006a108c(param_1 + 0x32);
  uVar20 = (ulong)*(uint *)(param_1 + 1);
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((long)param_1 + 0x1a1) = 0;
  *(undefined1 *)((long)param_1 + 0x1a2) = 0;
  if (uVar20 < 4) {
    if (uVar20 == 3) goto LAB_006a16e0;
    if (*(uint *)((long)param_1 + 0xc) < 3) {
      uVar12 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = (uVar12 | uVar12 >> 2) + 1;
      local_58 = uVar12;
      plVar24 = malloc(uVar12 * 0x80);
      if (plVar24 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar20 = (ulong)*(uint *)(param_1 + 1);
      }
      plVar14 = (long *)*param_1;
      plVar23 = plVar14 + uVar20 * 0x10;
      if (plVar14 != plVar23) {
        plVar25 = plVar24;
        do {
          while (plVar25 == (long *)0x0) {
LAB_006a2008:
            plVar14 = plVar14 + 0x10;
            plVar25 = plVar25 + 0x10;
            if (plVar23 == plVar14) goto LAB_006a2050;
          }
          *plVar25 = (long)(plVar25 + 2);
          *(undefined4 *)(plVar25 + 1) = 0;
          *(undefined4 *)((long)plVar25 + 0xc) = 0x1c;
          if ((int)plVar14[1] == 0) goto LAB_006a2008;
          plVar2 = plVar14 + 0x10;
          FUN_0060d0cc(plVar25,plVar14);
          plVar14 = plVar2;
          plVar25 = plVar25 + 0x10;
        } while (plVar23 != plVar2);
LAB_006a2050:
        plVar14 = (long *)*param_1;
        plVar23 = plVar14 + (ulong)*(uint *)(param_1 + 1) * 0x10;
        if (plVar14 != plVar14 + (ulong)*(uint *)(param_1 + 1) * 0x10) {
          do {
            plVar25 = plVar23 + -0x10;
            if ((long *)*plVar25 != plVar23 + -0xe) {
              free((long *)*plVar25);
            }
            plVar23 = plVar25;
          } while (plVar25 != plVar14);
          plVar14 = (long *)*param_1;
        }
      }
      if (param_1 + 2 != plVar14) {
        free(plVar14);
      }
      uVar20 = (ulong)*(uint *)(param_1 + 1);
      *param_1 = (long)plVar24;
      *(int *)((long)param_1 + 0xc) = (int)uVar12;
    }
    else {
      plVar24 = (long *)*param_1;
    }
    for (plVar14 = plVar24 + uVar20 * 0x10; plVar14 != plVar24 + 0x30; plVar14 = plVar14 + 0x10) {
      if (plVar14 != (long *)0x0) {
        local_58 = local_58 & 0xffffffff00000000;
        *plVar14 = (long)(plVar14 + 2);
        *(undefined4 *)(plVar14 + 1) = 0;
        *(undefined4 *)((long)plVar14 + 0xc) = 0x1c;
        FUN_006a1468(plVar14,0x1c,&local_58);
      }
    }
  }
  else {
    puVar16 = (undefined8 *)(*param_1 + 0x180);
    puVar21 = (undefined8 *)(*param_1 + uVar20 * 0x80);
    while (puVar22 = puVar21, puVar16 != puVar21) {
      while( true ) {
        puVar21 = puVar22 + -0x10;
        if ((undefined8 *)*puVar21 == puVar22 + -0xe) break;
        free((undefined8 *)*puVar21);
        puVar22 = puVar21;
        if (puVar16 == puVar21) goto LAB_006a16d8;
      }
    }
  }
LAB_006a16d8:
  *(undefined4 *)(param_1 + 1) = 3;
LAB_006a16e0:
  local_50 = 0;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  local_58 = param_2;
  FUN_005f5460(&local_58);
  puVar16 = local_40;
  lVar26 = *(long *)(*(long *)(param_2 + 0x38) + 0x38);
  if (local_40 == local_48) {
  }
  else {
    local_c0 = local_48;
    do {
      plVar24 = (long *)*local_c0;
      *(int *)(*(long *)*param_1 + 4) = *(int *)(*(long *)*param_1 + 4) + 1;
      if ((*(byte *)(plVar24 + 0xc) & 0x1f) < 0x10) {
        iVar8 = (*(byte *)(plVar24 + 0xc) & 0x1f) + 0xc;
        *(int *)(*(long *)*param_1 + (long)iVar8 * 4) =
             *(int *)(*(long *)*param_1 + (long)iVar8 * 4) + 1;
      }
      uVar10 = (**(code **)(*plVar24 + 0x20))(plVar24);
      iVar8 = FUN_006cd2fc(&DAT_013e1790,uVar10,0x31);
      if (iVar8 != 0) {
        *(undefined1 *)(param_1 + 0x34) = 1;
      }
      uVar9 = *(byte *)(plVar24 + 0xc) & 0x1f;
      if (uVar9 < 0x10) {
        if ((uVar9 == 0xb) || (uVar9 == 0xd)) {
          *(int *)(*(long *)*param_1 + 0x18) = *(int *)(*(long *)*param_1 + 0x18) + 1;
          if (*(code **)(*plVar24 + 0x10) == (code *)&LAB_005f3e58) {
            iVar8 = (int)((plVar24[0xe] - plVar24[0xd] >> 3) + 1U >> 1);
          }
          else {
            iVar8 = (**(code **)(*plVar24 + 0x10))(plVar24);
          }
          *(int *)(*(long *)*param_1 + 0x24) = *(int *)(*(long *)*param_1 + 0x24) + -1 + iVar8;
          if (((*(byte *)(plVar24 + 0xc) & 0x1f) < 0x10) &&
             ((*(byte *)(plVar24 + 0xc) & 0x1f) - 0xd < 2)) {
            *(int *)(*(long *)*param_1 + 0x1c) = *(int *)(*(long *)*param_1 + 0x1c) + 2;
            goto LAB_006a1ebc;
          }
        }
        else if (uVar9 - 0xd < 2) {
          lVar11 = plVar24[10];
          FUN_006d54e8(&local_90,**(undefined2 **)(lVar11 + 0x18));
          local_a8 = *(ushort **)(lVar11 + 0x18);
          local_a0 = 0;
          local_9c = 6;
          local_98 = 1;
          uVar6 = local_a8[1];
          if ((uVar6 == 0) || ((byte)local_a8[2] == uVar6)) {
            lVar18 = 0x1fffffffe0;
          }
          else {
            local_a0 = uVar6 - 1;
            if (0x671 < *local_a8 - 0x141) {
              FUN_006d1fac(&local_a8,0xf);
              lVar18 = 0x1fffffffe0;
              if (local_98 != 0xf) goto LAB_006a1e00;
            }
            lVar18 = (ulong)local_a0 << 5;
          }
LAB_006a1e00:
          uVar9 = 1;
          local_a8 = *(ushort **)(*(long *)(lVar11 + 0x28) + lVar18 + 0x10);
          sVar7 = FUN_006d74c4(&local_a8,9);
          if ((ushort)(sVar7 - 0xa7U) < 10) {
            uVar9 = *(uint *)(&DAT_01213bc0 + (ulong)(ushort)(sVar7 - 0xa7U) * 4);
          }
          sVar7 = FUN_006d74c4(&local_a8,0x21);
          if (sVar7 == 0x4d) {
            uVar9 = uVar9 + 1 >> 1;
          }
          *(uint *)(*(long *)*param_1 + 0x1c) = *(int *)(*(long *)*param_1 + 0x1c) + uVar9;
          if (*(code **)(*plVar24 + 0x10) == (code *)&LAB_005f3e58) {
            iVar8 = (int)((plVar24[0xe] - plVar24[0xd] >> 3) + 1U >> 1);
          }
          else {
            iVar8 = (**(code **)(*plVar24 + 0x10))(plVar24);
          }
          *(int *)(*(long *)*param_1 + 0x24) = *(int *)(*(long *)*param_1 + 0x24) + -1 + iVar8;
LAB_006a1ebc:
          *(int *)(*(long *)*param_1 + 0x2c) = *(int *)(*(long *)*param_1 + 0x2c) + 1;
        }
        else {
          if ((uVar9 != 1) && (((*(byte *)(plVar24 + 0xc) & 0x1f) == 0 || (2 < uVar9 - 8))))
          goto LAB_006a17e0;
          *(int *)(*(long *)*param_1 + 0x20) = *(int *)(*(long *)*param_1 + 0x20) + 1;
          if (*(code **)(*plVar24 + 0x10) == (code *)&LAB_005f3e58) {
            iVar8 = (int)((plVar24[0xe] - plVar24[0xd] >> 3) + 1U >> 1);
          }
          else {
            iVar8 = (**(code **)(*plVar24 + 0x10))(plVar24);
          }
          *(int *)(*(long *)*param_1 + 0x24) = *(int *)(*(long *)*param_1 + 0x24) + -1 + iVar8;
        }
      }
      else {
LAB_006a17e0:
        if (*(code **)(*plVar24 + 0x10) == (code *)&LAB_005f3e58) {
          iVar8 = (int)((plVar24[0xe] - plVar24[0xd] >> 3) + 1U >> 1);
        }
        else {
          iVar8 = (**(code **)(*plVar24 + 0x10))(plVar24);
        }
        *(int *)(*(long *)*param_1 + 0x24) = *(int *)(*(long *)*param_1 + 0x24) + iVar8;
      }
      local_dc = 0;
      pcVar15 = *(code **)(*plVar24 + 0x10);
      if (pcVar15 != (code *)&LAB_005f3e58) goto LAB_006a1a18;
LAB_006a1838:
      if (local_dc < (uint)((plVar24[0xe] - plVar24[0xd] >> 3) + 1U >> 1)) {
        do {
          local_88 = 0;
          local_84 = 2;
          local_90 = local_80;
          FUN_005f4224(plVar24,local_dc,&local_90);
          if (local_88 == 0) {
            **(int **)*param_1 = **(int **)*param_1 + 1;
          }
          else {
            uVar20 = 0;
            iVar8 = 0;
            bVar3 = false;
            bVar4 = false;
            do {
              cVar5 = FUN_006cc2f4(**(undefined2 **)(*(long *)(local_90 + uVar20 * 8) + 0x18));
              if (cVar5 == '\0') {
                uVar9 = (int)uVar20 + 10;
                *(int *)(*(long *)*param_1 + (ulong)uVar9 * 4) =
                     *(int *)(*(long *)*param_1 + (ulong)uVar9 * 4) + 1;
              }
              lVar11 = *(long *)(local_90 + uVar20 * 8);
              if (((*(ushort *)(lVar11 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)(lVar11 + 0x36) & 4) != 0)) {
                uVar9 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar11 + 0x18) + 8) >> 8) & 1;
              }
              else {
                uVar9 = FUN_00a59d64(lVar11,0x100,1);
                uVar9 = uVar9 & 0xff;
              }
              if (uVar9 != 0) {
                *(int *)(*(long *)*param_1 + 8) = *(int *)(*(long *)*param_1 + 8) + 1;
              }
              cVar5 = FUN_006cc2f4(**(undefined2 **)(*(long *)(local_90 + uVar20 * 8) + 0x18));
              if (cVar5 != '\0') {
                iVar8 = iVar8 + 1;
              }
              lVar11 = *(long *)(local_90 + uVar20 * 8);
              uVar6 = **(ushort **)(lVar11 + 0x18);
              if (uVar6 == 0x172) {
                bVar4 = true;
              }
              else if (uVar6 == 0x504) {
                bVar3 = true;
              }
              local_a8 = *(ushort **)(lVar11 + 0x40);
              piVar13 = (int *)(lVar11 + 0x40);
              if (((ulong)local_a8 & 0xfffffffffffffff8) != 0) {
                if ((*(ulong *)(lVar11 + 0x40) & 7) == 0) {
                  local_a8 = *(ushort **)(lVar11 + 0x40);
                  if (((ulong)local_a8 & 7) == 0) {
                    local_a8 = *(ushort **)(lVar11 + 0x40);
                    uVar12 = (ulong)local_a8 & 0xfffffffffffffff8;
                  }
                  else {
                    uVar12 = 0;
                  }
                  *(ulong *)(lVar11 + 0x40) = uVar12;
                  piVar19 = (int *)(lVar11 + 0x48);
                  if (piVar19 == piVar13) {
LAB_006a1ca8:
                    uVar6 = **(ushort **)(lVar11 + 0x18);
                  }
                  else {
LAB_006a1bd4:
                    do {
                      while( true ) {
                        uVar17 = **(ulong **)piVar13;
                        uVar12 = uVar17 & 0xfffffffffffffff8;
                        if ((((((uint)uVar17 >> 2 & 1) != 0) && (uVar12 != 0)) &&
                            (*(int *)(uVar12 + 8) == 4)) &&
                           (*(char *)(*(long *)(lVar26 + 8) +
                                      (ulong)(uint)(*(int *)(uVar12 + 0x10) +
                                                   *(int *)(lVar26 + 0x20)) * 0x28 + 0x15) != '\0'))
                        break;
LAB_006a1bc8:
                        piVar13 = piVar13 + 2;
                        if (piVar19 == piVar13) goto LAB_006a1c3c;
                      }
                      if (((ushort)(*(ulong **)piVar13)[4] >> 1 & 1) == 0) {
                        *(int *)(*(long *)*param_1 + 0x14) = *(int *)(*(long *)*param_1 + 0x14) + 1;
                        goto LAB_006a1bc8;
                      }
                      piVar13 = piVar13 + 2;
                      *(int *)(*(long *)*param_1 + 0x10) = *(int *)(*(long *)*param_1 + 0x10) + 1;
                    } while (piVar19 != piVar13);
LAB_006a1c3c:
                    uVar6 = **(ushort **)(lVar11 + 0x18);
                  }
                }
                else {
                  local_a8 = *(ushort **)(lVar11 + 0x40);
                  if (((uint)local_a8 & 7) == 3) {
                    local_a8 = *(ushort **)(lVar11 + 0x40);
                    piVar19 = (int *)((ulong)local_a8 & 0xfffffffffffffff8);
                    if (piVar19 != (int *)0x0) {
                      piVar13 = piVar19 + 2;
                      piVar19 = piVar13 + (long)*piVar19 * 2;
                      if (piVar19 != piVar13) goto LAB_006a1bd4;
                      goto LAB_006a1ca8;
                    }
                  }
                }
              }
              if (uVar6 == 0x4b4) {
LAB_006a1b18:
                if ((5 < *(uint *)(lVar11 + 0x30)) &&
                   (((*(char *)(*(long *)(lVar11 + 0x28) + 0xa0) == '\x01' &&
                     (uVar12 = *(ulong *)(*(long *)(lVar11 + 0x28) + 0xb0),
                     ((uint)uVar12 >> 0xb & 1) == 0)) && (((uint)(uVar12 >> 2) & 3) == 1)))) {
                  iVar1 = (*(byte *)(plVar24 + 0xc) & 0x1f) + 0xc;
                  *(int *)(*(long *)*param_1 + (long)iVar1 * 4) =
                       *(int *)(*(long *)*param_1 + (long)iVar1 * 4) + 1;
                }
              }
              else if (uVar6 < 0x4b5) {
                if ((uVar6 == 0x41c) || (uVar6 == 0x49b)) goto LAB_006a1b18;
              }
              else if ((uVar6 == 0x667) || ((uVar6 == 0x797 || (uVar6 == 0x574))))
              goto LAB_006a1b18;
              uVar9 = (int)uVar20 + 1;
              uVar20 = (ulong)uVar9;
            } while (uVar9 < local_88);
            **(int **)*param_1 = **(int **)*param_1 + 1;
            if (iVar8 == 2) {
              *(int *)(*(long *)*param_1 + 0xc) = *(int *)(*(long *)*param_1 + 0xc) + 1;
            }
            if ((bVar4) && (*(char *)((long)param_1 + 0x1a1) == '\0')) {
              FUN_0050d3e0(*param_1 + 0x100);
              *(undefined1 *)((long)param_1 + 0x1a1) = 1;
            }
            if ((bVar3) && (*(char *)((long)param_1 + 0x1a2) == '\0')) {
              FUN_0050d3e0(*param_1 + 0x80);
              *(undefined1 *)((long)param_1 + 0x1a2) = 1;
            }
          }
          if (local_90 != local_80) {
            free(local_90);
          }
          local_dc = local_dc + 1;
          pcVar15 = *(code **)(*plVar24 + 0x10);
          if (pcVar15 == (code *)&LAB_005f3e58) goto LAB_006a1838;
LAB_006a1a18:
          uVar9 = (*pcVar15)(plVar24);
          if (uVar9 <= local_dc) break;
        } while( true );
      }
      local_c0 = local_c0 + 1;
    } while (puVar16 != local_c0);
    puVar16 = local_48;
  }
  lVar26 = (long)local_40 - (long)puVar16;
  uVar9 = 0;
  uVar20 = 0;
  if (lVar26 >> 3 != 0) {
    do {
      plVar24 = (long *)puVar16[uVar20];
      uVar9 = uVar9 + 1;
      if (plVar24 != (long *)0x0) {
        (**(code **)(*plVar24 + 8))(plVar24);
        lVar26 = (long)local_40 - (long)local_48;
        puVar16 = local_48;
      }
      uVar20 = (ulong)uVar9;
    } while (uVar20 < (ulong)(lVar26 >> 3));
  }
  operator_delete(local_18);
  operator_delete(local_30);
  if (local_48 != (undefined8 *)0x0) {
    operator_delete(local_48);
  }
  return param_1;
}

