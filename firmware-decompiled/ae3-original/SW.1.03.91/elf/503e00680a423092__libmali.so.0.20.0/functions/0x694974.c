// 功能：功能未能确认；可见对 memcmp、SUB84 的调用。
// rea decompile_all
// name: FUN_00694974
// address: 0x694974
// body: available
// range: 0x694974-0x695c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00695628) */
/* WARNING: Removing unreachable block (ram,0x00695630) */
/* WARNING: Removing unreachable block (ram,0x00695648) */
/* WARNING: Removing unreachable block (ram,0x00695660) */
/* WARNING: Removing unreachable block (ram,0x00695668) */
/* WARNING: Removing unreachable block (ram,0x00695680) */
/* WARNING: Removing unreachable block (ram,0x0069568c) */
/* WARNING: Removing unreachable block (ram,0x00695694) */
/* WARNING: Removing unreachable block (ram,0x006956ac) */
/* WARNING: Removing unreachable block (ram,0x006956c4) */
/* WARNING: Removing unreachable block (ram,0x006956cc) */
/* WARNING: Removing unreachable block (ram,0x006956e4) */
/* WARNING: Removing unreachable block (ram,0x006957bc) */
/* WARNING: Removing unreachable block (ram,0x0069578c) */

undefined8 FUN_00694974(undefined8 param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong *puVar12;
  char *pcVar13;
  undefined8 *puVar14;
  int *piVar15;
  code *pcVar16;
  int *piVar17;
  ulong uVar18;
  ushort *puVar19;
  ulong *puVar20;
  uint uVar21;
  long lVar22;
  size_t __size;
  undefined8 *puVar23;
  undefined8 uVar24;
  long lVar25;
  char *pcVar27;
  char *pcVar26;
  long lVar28;
  undefined1 auVar29 [16];
  long *local_c0;
  ushort *local_88;
  ushort local_80;
  uint local_7c;
  int local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_50;
  uint local_48;
  uint local_44;
  char local_40;
  undefined1 local_3f;
  
  lVar28 = *param_2;
  lVar9 = *(long *)(lVar28 + 0x28);
  lVar25 = *(long *)(lVar9 + 0x20);
  do {
    if (lVar25 == lVar9 + 0x18) {
      return 0;
    }
    if (lVar25 == 0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0x694a0c);
      (*pcVar16)();
    }
    iVar8 = *(int *)(lVar25 + -0x14);
    if ((iVar8 != 0) &&
       ((((iVar8 == 0x662 || (iVar8 == 0x661)) || (iVar8 == 0x639)) || (iVar8 == 0x638)))) {
      for (lVar22 = *(long *)(lVar25 + -0x30); lVar22 != 0; lVar22 = *(long *)(lVar22 + 8)) {
        lVar10 = FUN_00f0b6b8(lVar22);
        if (lVar28 == *(long *)(*(long *)(lVar10 + 0x28) + 0x38)) {
          if (param_2[6] == 0) {
            param_2[0x19] = param_2[0x19] + 200;
            lVar9 = param_2[0xf];
            lVar25 = (lVar9 + 7U & 0xfffffffffffffff8) - lVar9;
            if ((ulong)(param_2[0x10] - lVar9) < lVar25 + 200U) {
              uVar21 = *(uint *)(param_2 + 0x12);
              __size = 0x40000000000;
              if (uVar21 >> 7 < 0x1e) {
                __size = 0x1000L << ((ulong)(uVar21 >> 7) & 0x3f);
              }
              pcVar13 = malloc(__size);
              if (pcVar13 == (char *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar21 = *(uint *)(param_2 + 0x12);
              }
              local_50 = pcVar13;
              if (*(uint *)((long)param_2 + 0x94) <= uVar21) {
                FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
                uVar21 = *(uint *)(param_2 + 0x12);
              }
              puVar14 = (undefined8 *)((ulong)(pcVar13 + 7) & 0xfffffffffffffff8);
              *(char **)(param_2[0x11] + (ulong)uVar21 * 8) = local_50;
              *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
              param_2[0x10] = (long)(pcVar13 + __size);
              param_2[0xf] = (long)(puVar14 + 0x19);
            }
            else {
              puVar14 = (undefined8 *)(lVar9 + lVar25);
              param_2[0xf] = (long)(puVar14 + 0x19);
            }
            if (puVar14 != (undefined8 *)0x0) {
              puVar14[1] = param_2;
              *puVar14 = &PTR_LAB_01362fc0;
              lVar9 = *param_2;
              puVar23 = *(undefined8 **)(lVar9 + 0x28);
              FUN_00ed90f4(*puVar23);
              local_3f = 1;
              local_50 = "module_metadata";
              local_40 = '\x03';
              lVar25 = FUN_00efdacc(puVar23,&local_50);
              if (lVar25 == 0) {
LAB_00695ba0:
                auVar29 = FUN_00f0c9c8(lVar9);
                if ((auVar29._8_8_ < 7) || (iVar8 = memcmp(auVar29._0_8_,"__entry",7), iVar8 != 0))
                {
                  uVar7 = 0xb;
                }
                else {
                  uVar7 = 7;
                }
              }
              else {
                lVar25 = FUN_00ef12dc(lVar25,0);
                lVar25 = *(long *)(*(long *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8) + 0x10);
                if (lVar25 == 0) goto LAB_00695ba0;
                FUN_00ec4f80(lVar9);
                FUN_00ed90f4();
                lVar28 = FUN_00efcee8(lVar9,"function_metadata",0x11);
                if (((lVar28 == 0) ||
                    (lVar28 = *(long *)(*(long *)(lVar28 + (ulong)*(uint *)(lVar28 + 8) * -8) + 0x10
                                       ), lVar28 == 0)) ||
                   ((lVar28 = *(long *)(lVar28 + 0x78), lVar28 == 0 ||
                    ((uVar7 = 0xb, *(char *)(lVar28 + 0x18) == '\0' &&
                     (uVar7 = 10, *(char *)(lVar28 + 0x19) == '\0')))))) {
                  piVar17 = *(int **)(lVar25 + 0x18);
                  if (*(long *)(lVar25 + 0x10) == 0) {
                    if (piVar17 != (int *)0x0) {
                      iVar8 = *piVar17;
LAB_00695bd8:
                      if ((iVar8 == 3) || (iVar8 == 5)) {
                        uVar7 = 0;
                        goto LAB_006959b4;
                      }
                      goto LAB_00695b3c;
                    }
                    piVar15 = *(int **)(lVar25 + 0x20);
                    if ((((piVar15 != (int *)0x0) ||
                         (piVar15 = *(int **)(lVar25 + 0x28), piVar15 != (int *)0x0)) ||
                        (piVar15 = *(int **)(lVar25 + 0x30), piVar15 != (int *)0x0)) ||
                       ((piVar15 = *(int **)(lVar25 + 0x38), piVar15 != (int *)0x0 ||
                        (piVar15 = *(int **)(lVar25 + 0x40), piVar15 != (int *)0x0)))) {
                      iVar8 = *piVar15;
                      goto LAB_00695bd8;
                    }
                  }
                  else {
LAB_00695b3c:
                    uVar7 = 6;
                    if ((piVar17 != (int *)0x0) || (uVar7 = 2, *(long *)(lVar25 + 0x20) != 0))
                    goto LAB_006959b4;
                  }
                  uVar7 = 1;
                  if ((*(long *)(lVar25 + 0x28) == 0) &&
                     (((uVar7 = 4, *(long *)(lVar25 + 0x30) == 0 &&
                       (uVar7 = 5, *(long *)(lVar25 + 0x38) == 0)) &&
                      (uVar7 = 3, *(long *)(lVar25 + 0x40) == 0)))) {
                    if (*(long *)(lVar25 + 0x10) == 0) {
                      auVar29 = FUN_00f0c9c8(lVar9);
                      if (6 < auVar29._8_8_) {
                        iVar8 = memcmp(auVar29._0_8_,"__entry",7);
                        uVar7 = 7;
                        if (iVar8 == 0) goto LAB_006959b4;
                      }
                      uVar7 = 0xb;
                    }
                    else {
                      uVar7 = 9;
                      if (*(char *)(*(long *)(lVar25 + 0x58) + 2) == '\0') {
                        uVar7 = 8;
                      }
                    }
                  }
                }
              }
LAB_006959b4:
              *(undefined4 *)(puVar14 + 2) = uVar7;
              puVar23 = *(undefined8 **)(*param_2 + 0x28);
              puVar14[3] = puVar23;
              uVar24 = FUN_00ed90f4(*puVar23);
              puVar14[4] = uVar24;
              local_3f = 1;
              local_50 = "module_metadata";
              local_40 = '\x03';
              lVar25 = FUN_00efdacc(puVar23,&local_50);
              if (lVar25 == 0) {
                uVar24 = 0;
              }
              else {
                lVar25 = FUN_00ef12dc(lVar25,0);
                uVar24 = *(undefined8 *)
                          (*(long *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8) + 0x10);
              }
              puVar14[5] = uVar24;
              lVar25 = *param_2;
              puVar14[6] = lVar25;
              FUN_00ec4f80(lVar25);
              uVar24 = FUN_00ed90f4();
              puVar14[7] = uVar24;
              lVar25 = FUN_00efcee8(lVar25,"function_metadata",0x11);
              if (lVar25 == 0) {
                uVar24 = 0;
              }
              else {
                uVar24 = *(undefined8 *)
                          (*(long *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8) + 0x10);
              }
              puVar14[8] = uVar24;
              *(undefined1 *)(puVar14 + 9) = 0;
              *(undefined4 *)((long)puVar14 + 0x4c) = 0;
              *(undefined4 *)(puVar14 + 10) = 0;
              *(undefined4 *)((long)puVar14 + 0x54) = 0;
              uVar7 = FUN_00710e4c(puVar14,param_2);
              *(undefined4 *)(puVar14 + 0xb) = uVar7;
              *(undefined4 *)(puVar14 + 0xc) = 2;
              *(undefined4 *)(puVar14 + 0xe) = 0;
              puVar14[0x10] = puVar14 + 0xe;
              puVar14[0x11] = puVar14 + 0xe;
              *puVar14 = &PTR_FUN_01363020;
              puVar14[0x16] = puVar14 + 0x14;
              puVar14[0x17] = puVar14 + 0x14;
              puVar14[0xf] = 0;
              puVar14[0x12] = 0;
              *(undefined4 *)(puVar14 + 0x14) = 0;
              puVar14[0x15] = 0;
              puVar14[0x18] = 0;
              uVar7 = 4;
              if (*(char *)(param_2[2] + 0x188) == '\0') {
                uVar7 = 8;
              }
              *(undefined4 *)((long)puVar14 + 0x5c) = uVar7;
            }
            param_2[6] = (long)puVar14;
            lVar25 = puVar14[8];
            if (lVar25 == 0) goto LAB_00695aec;
LAB_00694a4c:
            uVar21 = *(uint *)(lVar25 + 0x38);
            pcVar16 = *(code **)(*(long *)param_2[2] + 0x28);
          }
          else {
            lVar25 = *(long *)(param_2[6] + 0x40);
            if (lVar25 != 0) goto LAB_00694a4c;
LAB_00695aec:
            uVar21 = 0;
            pcVar16 = *(code **)(*(long *)param_2[2] + 0x28);
          }
          lVar25 = 0;
          if (pcVar16 != (code *)&LAB_005bb2fc) {
            lVar25 = (*pcVar16)();
          }
          local_c0 = (long *)param_2[0x29];
          local_50 = &local_40;
          local_48 = 0;
          local_44 = 8;
          uVar24 = 0;
          if (local_c0 == param_2 + 0x28) {
            return 0;
          }
          goto LAB_00694abc;
        }
      }
    }
    lVar25 = *(long *)(lVar25 + 8);
  } while( true );
LAB_00694abc:
  plVar5 = (long *)local_c0[4];
  if ((long *)local_c0[4] != local_c0 + 3) {
joined_r0x00694ad0:
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1000,0x694dc0);
      (*pcVar16)();
    }
    plVar11 = plVar5;
    if ((((uint)*plVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)plVar5 + 0x36) >> 3 & 1) != 0)) {
      do {
        plVar11 = (long *)plVar11[1];
      } while ((*(ushort *)((long)plVar11 + 0x36) >> 3 & 1) != 0);
    }
    plVar11 = (long *)plVar11[1];
    if (*(ushort *)plVar5[3] - 0x124 < 4) {
      lVar9 = plVar5[5];
      lVar28 = plVar5[4];
      lVar22 = *(long *)(lVar28 + 0x38);
      if (*(ulong *)(lVar9 + 0x70) == (*(ulong *)(lVar9 + 0x70) & (ulong)uVar21)) {
        pcVar13 = (char *)(lVar9 + 0x20);
        lVar10 = lVar9 + 0x40;
        if (*(char *)(lVar9 + 0x40) == '\0') goto LAB_0069533c;
      }
      else {
        pcVar13 = (char *)(lVar9 + 0x40);
        lVar10 = lVar9 + 0x20;
        if (*(char *)(lVar9 + 0x20) == '\0') {
LAB_0069533c:
          uVar1 = *(uint *)(lVar10 + 4);
          if ((int)uVar1 < 0) {
            lVar9 = *(long *)(*(long *)(*(long *)(lVar22 + 0x28) + 0x18) +
                              ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
          }
          else {
            lVar9 = *(long *)(*(long *)(*(long *)(lVar22 + 0x28) + 0xf8) + (ulong)uVar1 * 8);
          }
          if (lVar9 != 0) {
            bVar2 = *(byte *)(lVar9 + 3);
            while ((bVar2 & 1) != 0) {
              lVar9 = *(long *)(lVar9 + 0x18);
              if (lVar9 == 0) goto LAB_00694ecc;
              bVar2 = *(byte *)(lVar9 + 3);
            }
            for (lVar9 = *(long *)(lVar9 + 0x18); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x18)) {
              if ((*(byte *)(lVar9 + 3) & 1) == 0) goto LAB_00694ecc;
            }
            local_70 = (long *)FUN_00a80f10();
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,&local_40,0,8);
            }
            *(long **)(local_50 + (ulong)local_48 * 8) = local_70;
            local_48 = local_48 + 1;
            lVar28 = plVar5[4];
            lVar22 = *(long *)(lVar28 + 0x38);
          }
        }
      }
LAB_00694ecc:
      if ((*pcVar13 == '\x01') || (*pcVar13 != '\0')) {
        puVar20 = (ulong *)plVar5[1];
        puVar19 = (ushort *)(*(long *)(lVar25 + 8) + 0xb400);
        if ((ulong *)(lVar28 + 0x18U) != puVar20) goto LAB_00694ef8;
LAB_006954d0:
        puVar20 = (ulong *)(lVar28 + 0x18);
      }
      else {
        puVar20 = (ulong *)plVar5[1];
        puVar19 = (ushort *)(*(long *)(lVar25 + 8) + 0x3c0);
        if ((ulong *)(lVar28 + 0x18U) == puVar20) goto LAB_006954d0;
LAB_00694ef8:
        if (puVar20 == (ulong *)0x0) goto LAB_006954d0;
      }
      puVar12 = (ulong *)FUN_00a510d4(lVar22,puVar19,plVar5 + 9,0);
      FUN_00a240d8(lVar28 + 0x10,puVar12);
      uVar18 = *puVar20;
      puVar12[1] = (ulong)puVar20;
      *puVar12 = *puVar12 & 7 | uVar18 & 0xfffffffffffffff8;
      *(ulong **)((uVar18 & 0xfffffffffffffff8) + 8) = puVar12;
      *puVar20 = (ulong)puVar12 | *puVar20 & 7;
      FUN_00a5f49c(puVar12,lVar22,plVar5[5]);
      FUN_00a5f49c(puVar12,lVar22,pcVar13);
      local_80 = 0;
      local_7c = 5;
      local_88 = puVar19;
      if (puVar19[1] != 0) {
        bVar2 = (byte)puVar19[2];
        if (puVar19[1] != (ushort)bVar2) {
          local_80 = (ushort)bVar2;
          if (*puVar19 - 0x141 < 0x672) {
            local_78 = 9;
            local_80 = bVar2 + 1;
            if ((int)(puVar19[1] - 1) <= (int)(uint)local_80) {
              local_78 = 0xf;
              local_80 = puVar19[1] - 1;
              if (*puVar19 - 0x141 < 0x672) {
                local_78 = 0xf;
              }
              else {
                FUN_006d1fac(&local_88);
              }
            }
          }
          else {
            local_78 = 9;
            FUN_006d21d8(&local_88);
          }
          goto LAB_00695038;
        }
      }
      local_78 = 0x10;
      local_7c = 7;
LAB_00695038:
      if (local_78 != 0x10) {
LAB_00695040:
        plVar6 = local_70;
        local_70 = (long *)CONCAT71(local_70._1_7_,1);
        local_68 = 0;
        local_60 = 0;
        local_70._4_4_ = SUB84(plVar6,4);
        local_70 = (long *)(CONCAT44(local_70._4_4_,(undefined4)local_70) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar12,lVar22,&local_70);
        if (1 < local_78 - 1U) {
          if (0xb < local_78 - 3U) goto LAB_00694e30;
          if (0x671 < *local_88 - 0x141) {
            FUN_006d2644(&local_88);
            goto LAB_00695038;
          }
          if (local_7c == 6) {
            local_80 = local_80 + 1;
            if ((int)(uint)local_80 < (int)(local_88[1] - 1)) {
              if (local_78 - 3U < 6) {
                local_78 = local_78 + 6;
              }
              else if (local_78 == 0xe) {
                local_78 = 0xf;
              }
              else {
                local_78 = local_78 + -5;
              }
              goto LAB_00695038;
            }
          }
          else {
            local_80 = local_80 + 2;
            if ((int)(uint)local_80 < (int)(local_88[1] - 1)) {
              local_78 = local_78 + 1;
              if (local_78 != *(int *)(&DAT_01254894 + (ulong)local_7c * 8)) goto LAB_00695038;
              goto LAB_00694d6c;
            }
            if (((local_7c - 3 < 2) || (local_7c < 2)) || (local_7c == 2)) goto LAB_00694e30;
          }
          uVar3 = local_88[1];
          if ((uVar3 != 0) && ((byte)local_88[2] != uVar3)) {
            uVar4 = *local_88;
            goto joined_r0x0069554c;
          }
          goto LAB_00694e30;
        }
        local_80 = local_80 + 1;
        if ((byte)local_88[2] == local_80) {
          if (((local_7c - 3 < 2) || (local_7c < 2)) ||
             ((local_88[1] == 0 || (bVar2 = (byte)local_88[2], (ushort)bVar2 == local_88[1]))))
          goto LAB_00694e30;
          local_80 = (ushort)bVar2;
          local_78 = 3;
          if (*local_88 - 0x141 < 0x672) goto code_r0x006951bc;
          FUN_006d21d8(&local_88,3);
        }
        else {
          if (local_7c != 6) {
            local_78 = local_78 + 1;
            if (local_78 != *(int *)(&DAT_01254894 + (ulong)local_7c * 8)) goto LAB_00695038;
            goto LAB_00694d6c;
          }
          local_78 = local_78 + 1;
        }
        goto LAB_00695038;
      }
      goto LAB_00694d74;
    }
    if (*(ushort *)plVar5[3] - 0x128 < 4) {
      lVar9 = plVar5[5];
      lVar28 = plVar5[4];
      lVar22 = *(long *)(lVar28 + 0x38);
      if (((ulong)uVar21 & *(ulong *)(lVar9 + 0x70)) == 0) {
        pcVar13 = (char *)(lVar9 + 0x40);
        lVar10 = lVar9 + 0x20;
        if (*(char *)(lVar9 + 0x20) == '\0') goto LAB_00695434;
      }
      else {
        pcVar13 = (char *)(lVar9 + 0x20);
        lVar10 = lVar9 + 0x40;
        if (*(char *)(lVar9 + 0x40) == '\0') {
LAB_00695434:
          uVar1 = *(uint *)(lVar10 + 4);
          if ((int)uVar1 < 0) {
            lVar9 = *(long *)(*(long *)(*(long *)(lVar22 + 0x28) + 0x18) +
                              ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
          }
          else {
            lVar9 = *(long *)(*(long *)(*(long *)(lVar22 + 0x28) + 0xf8) + (ulong)uVar1 * 8);
          }
          if (lVar9 != 0) {
            bVar2 = *(byte *)(lVar9 + 3);
            while ((bVar2 & 1) != 0) {
              lVar9 = *(long *)(lVar9 + 0x18);
              if (lVar9 == 0) goto LAB_00694b58;
              bVar2 = *(byte *)(lVar9 + 3);
            }
            for (lVar9 = *(long *)(lVar9 + 0x18); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x18)) {
              if ((*(byte *)(lVar9 + 3) & 1) == 0) goto LAB_00694b58;
            }
            local_70 = (long *)FUN_00a80f10();
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,&local_40,0,8);
            }
            *(long **)(local_50 + (ulong)local_48 * 8) = local_70;
            local_48 = local_48 + 1;
            lVar28 = plVar5[4];
            lVar22 = *(long *)(lVar28 + 0x38);
          }
        }
      }
LAB_00694b58:
      if ((*pcVar13 == '\x01') || (*pcVar13 != '\0')) {
        puVar20 = (ulong *)plVar5[1];
        puVar19 = (ushort *)(*(long *)(lVar25 + 8) + 0xb400);
        if ((ulong *)(lVar28 + 0x18U) != puVar20) goto LAB_00694b84;
LAB_00695574:
        puVar20 = (ulong *)(lVar28 + 0x18);
      }
      else {
        puVar20 = (ulong *)plVar5[1];
        puVar19 = (ushort *)(*(long *)(lVar25 + 8) + 0x3c0);
        if ((ulong *)(lVar28 + 0x18U) == puVar20) goto LAB_00695574;
LAB_00694b84:
        if (puVar20 == (ulong *)0x0) goto LAB_00695574;
      }
      puVar12 = (ulong *)FUN_00a510d4(lVar22,puVar19,plVar5 + 9,0);
      FUN_00a240d8(lVar28 + 0x10,puVar12);
      uVar18 = *puVar20;
      puVar12[1] = (ulong)puVar20;
      *puVar12 = *puVar12 & 7 | uVar18 & 0xfffffffffffffff8;
      *(ulong **)((uVar18 & 0xfffffffffffffff8) + 8) = puVar12;
      *puVar20 = (ulong)puVar12 | *puVar20 & 7;
      FUN_00a5f49c(puVar12,lVar22,plVar5[5]);
      FUN_00a5f49c(puVar12,lVar22,pcVar13);
      local_80 = 0;
      local_7c = 5;
      local_88 = puVar19;
      if (puVar19[1] != 0) {
        bVar2 = (byte)puVar19[2];
        if (puVar19[1] != (ushort)bVar2) {
          local_80 = (ushort)bVar2;
          if (*puVar19 - 0x141 < 0x672) {
            local_78 = 9;
            local_80 = bVar2 + 1;
            if ((int)(puVar19[1] - 1) <= (int)(uint)local_80) {
              local_78 = 0xf;
              local_80 = puVar19[1] - 1;
              if (*puVar19 - 0x141 < 0x672) {
                local_78 = 0xf;
              }
              else {
                FUN_006d1fac(&local_88);
              }
            }
          }
          else {
            local_78 = 9;
            FUN_006d21d8(&local_88);
          }
          goto LAB_00694cc4;
        }
      }
      local_78 = 0x10;
      local_7c = 7;
LAB_00694cc4:
      if (local_78 != 0x10) {
LAB_00694ccc:
        plVar6 = local_70;
        local_70 = (long *)CONCAT71(local_70._1_7_,1);
        local_68 = 0;
        local_60 = 0;
        local_70._4_4_ = SUB84(plVar6,4);
        local_70 = (long *)(CONCAT44(local_70._4_4_,(undefined4)local_70) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar12,lVar22,&local_70);
        if (1 < local_78 - 1U) {
          if (0xb < local_78 - 3U) goto LAB_00694e30;
          if (0x671 < *local_88 - 0x141) {
            FUN_006d2644(&local_88);
            goto LAB_00694cc4;
          }
          if (local_7c == 6) {
            local_80 = local_80 + 1;
            if ((int)(uint)local_80 < (int)(local_88[1] - 1)) {
              if (local_78 - 3U < 6) {
                local_78 = local_78 + 6;
              }
              else if (local_78 == 0xe) {
                local_78 = 0xf;
              }
              else {
                local_78 = local_78 + -5;
              }
              goto LAB_00694cc4;
            }
          }
          else {
            local_80 = local_80 + 2;
            if (local_88[1] - 1 != (uint)local_80 && (int)(uint)local_80 <= (int)(local_88[1] - 1))
            {
              local_78 = local_78 + 1;
              if (local_78 == *(int *)(&DAT_01254894 + (ulong)local_7c * 8)) goto LAB_00694d6c;
              goto LAB_00694cc4;
            }
            if (((local_7c - 3 < 2) || (local_7c < 2)) || (local_7c == 2)) goto LAB_00694e30;
          }
          uVar3 = local_88[1];
          if ((uVar3 != 0) && ((byte)local_88[2] != uVar3)) {
            uVar4 = *local_88;
            goto joined_r0x00695618;
          }
          goto LAB_00694e30;
        }
        local_80 = local_80 + 1;
        if ((byte)local_88[2] == local_80) {
          if (((local_7c - 3 < 2) || (local_7c < 2)) ||
             ((local_88[1] == 0 || (bVar2 = (byte)local_88[2], local_88[1] == (ushort)bVar2))))
          goto LAB_00694e30;
          local_80 = (ushort)bVar2;
          local_78 = 3;
          if (*local_88 - 0x141 < 0x672) goto code_r0x006952d4;
          FUN_006d21d8(&local_88,3);
        }
        else {
          if (local_7c != 6) {
            local_78 = local_78 + 1;
            if (local_78 != *(int *)(&DAT_01254894 + (ulong)local_7c * 8)) goto LAB_00694cc4;
            goto LAB_00694d6c;
          }
          local_78 = local_78 + 1;
        }
        goto LAB_00694cc4;
      }
      goto LAB_00694d74;
    }
    goto LAB_00694da4;
  }
LAB_00694dc0:
  local_c0 = (long *)local_c0[1];
  if (param_2 + 0x28 == local_c0) {
    pcVar13 = local_50 + (ulong)local_48 * 8;
    pcVar26 = local_50;
    if (pcVar13 != local_50) {
      do {
        pcVar27 = pcVar26 + 8;
        FUN_00a5a078(*(undefined8 *)pcVar26);
        pcVar26 = pcVar27;
      } while (pcVar13 != pcVar27);
      pcVar13 = local_50;
    }
    if (pcVar13 == &local_40) {
      return uVar24;
    }
    free(pcVar13);
    return uVar24;
  }
  goto LAB_00694abc;
code_r0x006951bc:
  local_80 = (ushort)bVar2;
  if ((int)(local_88[1] - 1) <= (int)(uint)bVar2) {
    if (local_7c == 2) goto LAB_00694e30;
    uVar3 = local_88[1];
    uVar4 = *local_88;
joined_r0x0069554c:
    local_80 = uVar3 - 1;
    if (0x671 < uVar4 - 0x141) {
      local_78 = 0xf;
      FUN_006d1fac(&local_88,0xf);
      goto LAB_00695038;
    }
    local_78 = 0xf;
  }
  goto LAB_00695040;
code_r0x006952d4:
  local_80 = (ushort)bVar2;
  if ((int)(local_88[1] - 1) <= (int)(uint)bVar2) {
    if (local_7c == 2) goto LAB_00694e30;
    uVar3 = local_88[1];
    uVar4 = *local_88;
joined_r0x00695618:
    local_80 = uVar3 - 1;
    if (0x671 < uVar4 - 0x141) {
      local_78 = 0xf;
      FUN_006d1fac(&local_88,0xf);
      goto LAB_00694cc4;
    }
    local_78 = 0xf;
  }
  goto LAB_00694ccc;
LAB_00694e30:
  local_7c = 7;
LAB_00694d6c:
  local_78 = 0x10;
LAB_00694d74:
  local_70 = plVar5;
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,&local_40,0,8);
  }
  uVar24 = 1;
  *(long **)(local_50 + (ulong)local_48 * 8) = local_70;
  local_48 = local_48 + 1;
LAB_00694da4:
  plVar5 = plVar11;
  if (local_c0 + 3 == plVar11) goto LAB_00694dc0;
  goto joined_r0x00694ad0;
}

