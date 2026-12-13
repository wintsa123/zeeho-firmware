// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00750814
// address: 0x750814
// body: available
// range: 0x750814-0x75248f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00750814(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined2 unaff_w26;
  undefined2 unaff_w28;
  undefined2 local_d8;
  undefined2 local_d4;
  undefined2 local_b0;
  undefined2 local_ac;
  undefined2 local_a8;
  undefined2 local_a4;
  undefined2 local_a0;
  undefined2 local_9c;
  undefined2 local_98;
  undefined2 local_94;
  undefined2 local_90;
  undefined2 local_8c;
  undefined2 local_88;
  undefined2 local_84;
  undefined2 local_80;
  undefined2 local_7c;
  undefined2 local_78;
  undefined2 local_74;
  undefined2 local_70;
  undefined2 local_6c;
  undefined2 local_68;
  undefined2 local_64;
  undefined2 local_60;
  undefined2 local_5c;
  undefined2 local_58;
  undefined2 local_54;
  undefined2 local_50;
  undefined2 local_4c;
  undefined2 local_48;
  undefined2 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined8 local_28;
  undefined2 local_20;
  undefined1 local_1e;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined2 local_18;
  undefined1 local_16;
  undefined2 local_14;
  undefined1 local_12;
  byte local_10;
  undefined8 local_8;
  
  if ((long)param_2 - (long)param_1 < 0x2a8) {
    return;
  }
  if (param_3 != 0) {
    puVar19 = param_1 + 5;
    puVar9 = param_1 + 1;
    puVar18 = param_2;
    do {
      param_3 = param_3 + -1;
      lVar17 = (((long)puVar18 - (long)param_1 >> 3) * -0x3333333333333333) / 2;
      puVar11 = puVar18 + -5;
      puVar10 = param_1 + lVar17 * 5;
      cVar8 = FUN_0074e2e4(puVar19,puVar10);
      if (cVar8 == '\0') {
        cVar8 = FUN_0074e2e4(puVar19,puVar11);
        if (cVar8 != '\0') {
          uVar16 = *param_1;
          if (*(char *)(param_1 + 3) == '\0') {
            *param_1 = *puVar19;
            uVar15 = param_1[4];
            if (*(char *)(param_1 + 8) == '\0') {
LAB_00751464:
              param_1[4] = param_1[9];
              *puVar19 = uVar16;
              param_1[9] = uVar15;
            }
            else {
              *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 0x32);
              if (*(char *)((long)param_1 + 0x32) != '\0') {
                *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
              }
              *(char *)((long)param_1 + 0xe) = *(char *)((long)param_1 + 0x36);
              if (*(char *)((long)param_1 + 0x36) == '\0') {
                cVar8 = *(char *)((long)param_1 + 0x3a);
                *(char *)((long)param_1 + 0x12) = cVar8;
              }
              else {
                *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_1 + 0x34);
                cVar8 = *(char *)((long)param_1 + 0x3a);
                *(char *)((long)param_1 + 0x12) = cVar8;
              }
              if (cVar8 != '\0') {
                *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 7);
              }
              *(char *)((long)param_1 + 0x16) = *(char *)((long)param_1 + 0x3e);
              if (*(char *)((long)param_1 + 0x3e) != '\0') {
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_1 + 0x3c);
              }
              *(undefined1 *)(param_1 + 3) = 1;
              puVar10 = param_1 + 8;
              param_1[4] = param_1[9];
              *puVar19 = uVar16;
              do {
                puVar10 = (undefined8 *)((long)puVar10 + -4);
              } while (param_1 + 6 != puVar10);
              *(undefined1 *)(param_1 + 8) = 0;
              param_1[9] = uVar15;
            }
            goto LAB_00751044;
          }
          cVar8 = *(char *)((long)param_1 + 10);
          if (cVar8 != '\0') {
            local_54 = *(undefined2 *)(param_1 + 1);
          }
          cVar1 = *(char *)((long)param_1 + 0xe);
          if (cVar1 != '\0') {
            local_88 = *(undefined2 *)((long)param_1 + 0xc);
          }
          cVar2 = *(char *)((long)param_1 + 0x12);
          if (cVar2 != '\0') {
            local_a4 = *(undefined2 *)(param_1 + 2);
          }
          cVar3 = *(char *)((long)param_1 + 0x16);
          if (cVar3 != '\0') {
            local_8c = *(undefined2 *)((long)param_1 + 0x14);
          }
          *param_1 = *puVar19;
          uVar15 = param_1[4];
          if (*(char *)(param_1 + 8) == '\0') {
            puVar10 = param_1 + 3;
            do {
              puVar10 = (undefined8 *)((long)puVar10 + -4);
            } while (puVar9 != puVar10);
            *(undefined1 *)(param_1 + 3) = 0;
            param_1[4] = param_1[9];
            *puVar19 = uVar16;
            if (*(char *)(param_1 + 8) == '\0') {
              *(char *)((long)param_1 + 0x32) = cVar8;
              if (cVar8 != '\0') {
                *(undefined2 *)(param_1 + 6) = local_54;
              }
              *(char *)((long)param_1 + 0x36) = cVar1;
              if (cVar1 == '\0') {
                *(char *)((long)param_1 + 0x3a) = cVar2;
              }
              else {
                *(undefined2 *)((long)param_1 + 0x34) = local_88;
                *(char *)((long)param_1 + 0x3a) = cVar2;
              }
              if (cVar2 != '\0') {
                *(undefined2 *)(param_1 + 7) = local_a4;
              }
              *(char *)((long)param_1 + 0x3e) = cVar3;
              if (cVar3 != '\0') {
                *(undefined2 *)((long)param_1 + 0x3c) = local_8c;
              }
LAB_00751cb8:
              *(undefined1 *)(param_1 + 8) = 1;
              param_1[9] = uVar15;
              goto LAB_00751044;
            }
            if (cVar8 != '\0') goto LAB_00750bd0;
LAB_00751ae4:
            if (*(char *)((long)param_1 + 0x32) == '\0') goto LAB_00750be8;
            *(undefined1 *)((long)param_1 + 0x32) = 0;
            cVar8 = *(char *)((long)param_1 + 0x36);
            if (cVar1 == '\0') goto LAB_00751b00;
LAB_00750bf0:
            if (cVar8 == '\0') {
              *(undefined2 *)((long)param_1 + 0x34) = local_88;
              *(undefined1 *)((long)param_1 + 0x36) = 1;
            }
            else {
              *(undefined2 *)((long)param_1 + 0x34) = local_88;
            }
LAB_00750c00:
            cVar8 = *(char *)((long)param_1 + 0x3a);
            if (cVar2 != '\0') goto LAB_00750c08;
LAB_00751b10:
            if (cVar8 == '\0') goto LAB_00750c18;
            *(undefined1 *)((long)param_1 + 0x3a) = 0;
            cVar8 = *(char *)((long)param_1 + 0x3e);
          }
          else {
            if (*(char *)((long)param_1 + 0x32) == '\0') {
              if (*(char *)((long)param_1 + 10) != '\0') {
                *(undefined1 *)((long)param_1 + 10) = 0;
              }
LAB_00751a74:
              if (*(char *)((long)param_1 + 0x36) != '\0') goto LAB_00751a80;
LAB_0075236c:
              if (*(char *)((long)param_1 + 0xe) == '\0') goto LAB_00751a94;
              *(undefined1 *)((long)param_1 + 0xe) = 0;
              if (*(char *)((long)param_1 + 0x3a) == '\0') goto LAB_00752384;
LAB_00751aa0:
              *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 7);
              if (*(char *)((long)param_1 + 0x12) == '\0') {
                *(undefined1 *)((long)param_1 + 0x12) = 1;
              }
            }
            else {
              *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
              if (*(char *)((long)param_1 + 10) != '\0') goto LAB_00751a74;
              *(undefined1 *)((long)param_1 + 10) = 1;
              if (*(char *)((long)param_1 + 0x36) == '\0') goto LAB_0075236c;
LAB_00751a80:
              *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_1 + 0x34);
              if (*(char *)((long)param_1 + 0xe) == '\0') {
                *(undefined1 *)((long)param_1 + 0xe) = 1;
              }
LAB_00751a94:
              if (*(char *)((long)param_1 + 0x3a) != '\0') goto LAB_00751aa0;
LAB_00752384:
              if (*(char *)((long)param_1 + 0x12) != '\0') {
                *(undefined1 *)((long)param_1 + 0x12) = 0;
              }
            }
            if (*(char *)((long)param_1 + 0x3e) == '\0') {
              if (*(char *)((long)param_1 + 0x16) != '\0') {
                *(undefined1 *)((long)param_1 + 0x16) = 0;
              }
            }
            else {
              *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_1 + 0x3c);
              if (*(char *)((long)param_1 + 0x16) == '\0') {
                *(undefined1 *)((long)param_1 + 0x16) = 1;
              }
            }
            param_1[4] = param_1[9];
            *puVar19 = uVar16;
            if (cVar8 == '\0') goto LAB_00751ae4;
LAB_00750bd0:
            if (*(char *)((long)param_1 + 0x32) == '\0') {
              *(undefined2 *)(param_1 + 6) = local_54;
              *(undefined1 *)((long)param_1 + 0x32) = 1;
            }
            else {
              *(undefined2 *)(param_1 + 6) = local_54;
            }
LAB_00750be8:
            cVar8 = *(char *)((long)param_1 + 0x36);
            if (cVar1 != '\0') goto LAB_00750bf0;
LAB_00751b00:
            if (cVar8 == '\0') goto LAB_00750c00;
            *(undefined1 *)((long)param_1 + 0x36) = 0;
            cVar8 = *(char *)((long)param_1 + 0x3a);
            if (cVar2 == '\0') goto LAB_00751b10;
LAB_00750c08:
            if (cVar8 == '\0') {
              *(undefined2 *)(param_1 + 7) = local_a4;
              *(undefined1 *)((long)param_1 + 0x3a) = 1;
            }
            else {
              *(undefined2 *)(param_1 + 7) = local_a4;
            }
LAB_00750c18:
            cVar8 = *(char *)((long)param_1 + 0x3e);
          }
          if (cVar3 == '\0') goto LAB_00751b20;
          if (cVar8 != '\0') {
            *(undefined2 *)((long)param_1 + 0x3c) = local_8c;
            param_1[9] = uVar15;
            goto LAB_00751044;
          }
          *(undefined2 *)((long)param_1 + 0x3c) = local_8c;
          *(undefined1 *)((long)param_1 + 0x3e) = 1;
LAB_00750c30:
          param_1[9] = uVar15;
          goto LAB_00751044;
        }
        cVar8 = FUN_0074e2e4(puVar10,puVar11);
        if (cVar8 != '\0') {
          uVar16 = *param_1;
          if (*(char *)(param_1 + 3) == '\0') {
            *param_1 = *puVar11;
            uVar15 = param_1[4];
            if (*(char *)(puVar18 + -2) == '\0') {
              param_1[4] = puVar18[-1];
              *puVar11 = uVar16;
              cVar8 = *(char *)(puVar18 + -2);
            }
            else {
              *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)puVar18 + -0x1e);
              if (*(char *)((long)puVar18 + -0x1e) != '\0') {
                *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar18 + -4);
              }
              *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)puVar18 + -0x1a);
              if (*(char *)((long)puVar18 + -0x1a) == '\0') {
                *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar18 + -0x16);
                cVar8 = *(char *)((long)puVar18 + -0x16);
              }
              else {
                *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar18 + -0x1c);
                *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar18 + -0x16);
                cVar8 = *(char *)((long)puVar18 + -0x16);
              }
              if (cVar8 != '\0') {
                *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar18 + -3);
              }
              *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)puVar18 + -0x12);
              if (*(char *)((long)puVar18 + -0x12) != '\0') {
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar18 + -0x14);
              }
              *(undefined1 *)(param_1 + 3) = 1;
              param_1[4] = puVar18[-1];
              *puVar11 = uVar16;
              cVar8 = *(char *)(puVar18 + -2);
            }
            if (cVar8 == '\0') goto LAB_0075153c;
            puVar10 = puVar18 + -2;
            do {
              puVar10 = (undefined8 *)((long)puVar10 + -4);
            } while (puVar18 + -4 != puVar10);
            *(undefined1 *)(puVar18 + -2) = 0;
            puVar18[-1] = uVar15;
            goto LAB_00751044;
          }
          cVar8 = *(char *)((long)param_1 + 10);
          if (cVar8 != '\0') {
            local_5c = *(undefined2 *)(param_1 + 1);
          }
          cVar1 = *(char *)((long)param_1 + 0xe);
          if (cVar1 != '\0') {
            local_a8 = *(undefined2 *)((long)param_1 + 0xc);
          }
          cVar2 = *(char *)((long)param_1 + 0x12);
          if (cVar2 != '\0') {
            local_a0 = *(undefined2 *)(param_1 + 2);
          }
          cVar3 = *(char *)((long)param_1 + 0x16);
          if (cVar3 == '\0') {
            *param_1 = *puVar11;
            uVar15 = param_1[4];
            if (*(char *)(puVar18 + -2) != '\0') goto LAB_007515ac;
LAB_00750ec8:
            puVar10 = param_1 + 3;
            do {
              puVar10 = (undefined8 *)((long)puVar10 + -4);
            } while (puVar9 != puVar10);
            *(undefined1 *)(param_1 + 3) = 0;
LAB_00750ee8:
            param_1[4] = puVar18[-1];
            *puVar11 = uVar16;
            if (*(char *)(puVar18 + -2) != '\0') goto LAB_00750efc;
LAB_00751634:
            *(char *)((long)puVar18 + -0x1e) = cVar8;
            if (cVar8 != '\0') {
              *(undefined2 *)(puVar18 + -4) = local_5c;
            }
            *(char *)((long)puVar18 + -0x1a) = cVar1;
            if (cVar1 == '\0') {
              *(char *)((long)puVar18 + -0x16) = cVar2;
            }
            else {
              *(undefined2 *)((long)puVar18 + -0x1c) = local_a8;
              *(char *)((long)puVar18 + -0x16) = cVar2;
            }
            if (cVar2 != '\0') {
              *(undefined2 *)(puVar18 + -3) = local_a0;
            }
            *(char *)((long)puVar18 + -0x12) = cVar3;
            if (cVar3 != '\0') {
              *(undefined2 *)((long)puVar18 + -0x14) = local_98;
            }
LAB_0075166c:
            *(undefined1 *)(puVar18 + -2) = 1;
            goto LAB_00751670;
          }
          local_98 = *(undefined2 *)((long)param_1 + 0x14);
          *param_1 = *puVar11;
          uVar15 = param_1[4];
          if (*(char *)(puVar18 + -2) == '\0') goto LAB_00750ec8;
LAB_007515ac:
          if (*(char *)((long)puVar18 + -0x1e) == '\0') {
            if (*(char *)((long)param_1 + 10) != '\0') {
              *(undefined1 *)((long)param_1 + 10) = 0;
            }
LAB_007515c0:
            if (*(char *)((long)puVar18 + -0x1a) == '\0') goto LAB_00752258;
LAB_007515cc:
            *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar18 + -0x1c);
            if (*(char *)((long)param_1 + 0xe) == '\0') {
              *(undefined1 *)((long)param_1 + 0xe) = 1;
            }
LAB_007515e0:
            if (*(char *)((long)puVar18 + -0x16) == '\0') goto LAB_00752270;
LAB_007515ec:
            *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar18 + -3);
            if (*(char *)((long)param_1 + 0x12) == '\0') {
              *(undefined1 *)((long)param_1 + 0x12) = 1;
            }
LAB_00751600:
            cVar4 = *(char *)((long)puVar18 + -0x12);
          }
          else {
            *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar18 + -4);
            if (*(char *)((long)param_1 + 10) != '\0') goto LAB_007515c0;
            *(undefined1 *)((long)param_1 + 10) = 1;
            if (*(char *)((long)puVar18 + -0x1a) != '\0') goto LAB_007515cc;
LAB_00752258:
            if (*(char *)((long)param_1 + 0xe) == '\0') goto LAB_007515e0;
            *(undefined1 *)((long)param_1 + 0xe) = 0;
            if (*(char *)((long)puVar18 + -0x16) != '\0') goto LAB_007515ec;
LAB_00752270:
            if (*(char *)((long)param_1 + 0x12) == '\0') goto LAB_00751600;
            *(undefined1 *)((long)param_1 + 0x12) = 0;
            cVar4 = *(char *)((long)puVar18 + -0x12);
          }
          if (cVar4 == '\0') {
            if (*(char *)((long)param_1 + 0x16) != '\0') {
              *(undefined1 *)((long)param_1 + 0x16) = 0;
            }
            goto LAB_00750ee8;
          }
          *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar18 + -0x14);
          if (*(char *)((long)param_1 + 0x16) != '\0') goto LAB_00750ee8;
          *(undefined1 *)((long)param_1 + 0x16) = 1;
          param_1[4] = puVar18[-1];
          *puVar11 = uVar16;
          if (*(char *)(puVar18 + -2) == '\0') goto LAB_00751634;
LAB_00750efc:
          if (cVar8 == '\0') {
            if (*(char *)((long)puVar18 + -0x1e) == '\0') goto LAB_00750f14;
            *(undefined1 *)((long)puVar18 + -0x1e) = 0;
            cVar8 = *(char *)((long)puVar18 + -0x1a);
            if (cVar1 != '\0') goto LAB_00750f1c;
LAB_00752064:
            if (cVar8 == '\0') goto LAB_00750f2c;
            *(undefined1 *)((long)puVar18 + -0x1a) = 0;
            cVar8 = *(char *)((long)puVar18 + -0x16);
            if (cVar2 != '\0') goto LAB_00750f34;
LAB_00752074:
            if (cVar8 != '\0') {
              *(undefined1 *)((long)puVar18 + -0x16) = 0;
            }
          }
          else {
            if (*(char *)((long)puVar18 + -0x1e) == '\0') {
              *(undefined2 *)(puVar18 + -4) = local_5c;
              *(undefined1 *)((long)puVar18 + -0x1e) = 1;
            }
            else {
              *(undefined2 *)(puVar18 + -4) = local_5c;
            }
LAB_00750f14:
            cVar8 = *(char *)((long)puVar18 + -0x1a);
            if (cVar1 == '\0') goto LAB_00752064;
LAB_00750f1c:
            if (cVar8 == '\0') {
              *(undefined2 *)((long)puVar18 + -0x1c) = local_a8;
              *(undefined1 *)((long)puVar18 + -0x1a) = 1;
            }
            else {
              *(undefined2 *)((long)puVar18 + -0x1c) = local_a8;
            }
LAB_00750f2c:
            cVar8 = *(char *)((long)puVar18 + -0x16);
            if (cVar2 == '\0') goto LAB_00752074;
LAB_00750f34:
            if (cVar8 == '\0') {
              *(undefined2 *)(puVar18 + -3) = local_a0;
              *(undefined1 *)((long)puVar18 + -0x16) = 1;
            }
            else {
              *(undefined2 *)(puVar18 + -3) = local_a0;
            }
          }
          cVar8 = *(char *)((long)puVar18 + -0x12);
          if (cVar3 != '\0') {
            if (cVar8 == '\0') {
              *(undefined2 *)((long)puVar18 + -0x14) = local_98;
              *(undefined1 *)((long)puVar18 + -0x12) = 1;
              puVar18[-1] = uVar15;
            }
            else {
              *(undefined2 *)((long)puVar18 + -0x14) = local_98;
              puVar18[-1] = uVar15;
            }
            goto LAB_00751044;
          }
LAB_00751f9c:
          if (cVar8 == '\0') {
LAB_007509e4:
            puVar18[-1] = uVar15;
          }
          else {
            *(undefined1 *)((long)puVar18 + -0x12) = 0;
            puVar18[-1] = uVar15;
          }
          goto LAB_00751044;
        }
        uVar16 = *param_1;
        if (*(char *)(param_1 + 3) == '\0') {
          uVar15 = param_1[4];
          *param_1 = param_1[lVar17 * 5];
          if (*(char *)(puVar10 + 3) != '\0') {
            *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)puVar10 + 10);
            if (*(char *)((long)puVar10 + 10) != '\0') {
              *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar10 + 1);
            }
            *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)puVar10 + 0xe);
            if (*(char *)((long)puVar10 + 0xe) != '\0') {
              *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar10 + 0xc);
            }
            *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar10 + 0x12);
            if (*(char *)((long)puVar10 + 0x12) != '\0') {
              *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar10 + 2);
            }
            *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)puVar10 + 0x16);
            if (*(char *)((long)puVar10 + 0x16) != '\0') {
              *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
            }
            *(undefined1 *)(param_1 + 3) = 1;
          }
          param_1[4] = puVar10[4];
          param_1[lVar17 * 5] = uVar16;
          if (*(char *)(puVar10 + 3) == '\0') goto LAB_00751040;
          puVar11 = puVar10 + 3;
          do {
            puVar11 = (undefined8 *)((long)puVar11 + -4);
          } while (puVar10 + 1 != puVar11);
          *(undefined1 *)(puVar10 + 3) = 0;
          puVar10[4] = uVar15;
          goto LAB_00751044;
        }
        cVar8 = *(char *)((long)param_1 + 10);
        if (cVar8 != '\0') {
          local_6c = *(undefined2 *)(param_1 + 1);
        }
        cVar1 = *(char *)((long)param_1 + 0xe);
        if (cVar1 != '\0') {
          local_ac = *(undefined2 *)((long)param_1 + 0xc);
        }
        cVar2 = *(char *)((long)param_1 + 0x12);
        if (cVar2 != '\0') {
          local_70 = *(undefined2 *)(param_1 + 2);
        }
        cVar3 = *(char *)((long)param_1 + 0x16);
        if (cVar3 != '\0') {
          local_78 = *(undefined2 *)((long)param_1 + 0x14);
        }
        uVar15 = param_1[4];
        *param_1 = param_1[lVar17 * 5];
        if (*(char *)(puVar10 + 3) == '\0') {
          puVar11 = param_1 + 3;
          do {
            puVar11 = (undefined8 *)((long)puVar11 + -4);
          } while (puVar9 != puVar11);
          *(undefined1 *)(param_1 + 3) = 0;
LAB_00750aa4:
          param_1[4] = puVar10[4];
          param_1[lVar17 * 5] = uVar16;
          if (*(char *)(puVar10 + 3) != '\0') goto LAB_00750abc;
LAB_00751c3c:
          *(char *)((long)puVar10 + 10) = cVar8;
          if (cVar8 != '\0') {
            *(undefined2 *)(puVar10 + 1) = local_6c;
          }
          *(char *)((long)puVar10 + 0xe) = cVar1;
          if (cVar1 == '\0') {
            *(char *)((long)puVar10 + 0x12) = cVar2;
          }
          else {
            *(undefined2 *)((long)puVar10 + 0xc) = local_ac;
            *(char *)((long)puVar10 + 0x12) = cVar2;
          }
          if (cVar2 != '\0') {
            *(undefined2 *)(puVar10 + 2) = local_70;
          }
          *(char *)((long)puVar10 + 0x16) = cVar3;
          if (cVar3 == '\0') goto LAB_00751a50;
          *(undefined2 *)((long)puVar10 + 0x14) = local_78;
          *(undefined1 *)(puVar10 + 3) = 1;
          goto LAB_00751a54;
        }
        if (*(char *)((long)puVar10 + 10) == '\0') {
          if (*(char *)((long)param_1 + 10) != '\0') {
            *(undefined1 *)((long)param_1 + 10) = 0;
          }
        }
        else {
          *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar10 + 1);
          if (*(char *)((long)param_1 + 10) == '\0') {
            *(undefined1 *)((long)param_1 + 10) = 1;
          }
        }
        if (*(char *)((long)puVar10 + 0xe) == '\0') {
          if (*(char *)((long)param_1 + 0xe) == '\0') goto LAB_00751be4;
          *(undefined1 *)((long)param_1 + 0xe) = 0;
          if (*(char *)((long)puVar10 + 0x12) != '\0') goto LAB_00751bf0;
LAB_007521f8:
          if (*(char *)((long)param_1 + 0x12) == '\0') goto LAB_00751c04;
          *(undefined1 *)((long)param_1 + 0x12) = 0;
          cVar4 = *(char *)((long)puVar10 + 0x16);
        }
        else {
          *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar10 + 0xc);
          if (*(char *)((long)param_1 + 0xe) == '\0') {
            *(undefined1 *)((long)param_1 + 0xe) = 1;
          }
LAB_00751be4:
          if (*(char *)((long)puVar10 + 0x12) == '\0') goto LAB_007521f8;
LAB_00751bf0:
          *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar10 + 2);
          if (*(char *)((long)param_1 + 0x12) == '\0') {
            *(undefined1 *)((long)param_1 + 0x12) = 1;
          }
LAB_00751c04:
          cVar4 = *(char *)((long)puVar10 + 0x16);
        }
        if (cVar4 == '\0') {
          if (*(char *)((long)param_1 + 0x16) != '\0') {
            *(undefined1 *)((long)param_1 + 0x16) = 0;
          }
          goto LAB_00750aa4;
        }
        *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
        if (*(char *)((long)param_1 + 0x16) != '\0') goto LAB_00750aa4;
        *(undefined1 *)((long)param_1 + 0x16) = 1;
        param_1[4] = puVar10[4];
        param_1[lVar17 * 5] = uVar16;
        if (*(char *)(puVar10 + 3) == '\0') goto LAB_00751c3c;
LAB_00750abc:
        if (cVar8 == '\0') {
          if (*(char *)((long)puVar10 + 10) == '\0') goto LAB_00750ad4;
          *(undefined1 *)((long)puVar10 + 10) = 0;
          cVar8 = *(char *)((long)puVar10 + 0xe);
          if (cVar1 != '\0') goto LAB_00750adc;
LAB_007520e4:
          if (cVar8 == '\0') goto LAB_00750aec;
          *(undefined1 *)((long)puVar10 + 0xe) = 0;
          cVar8 = *(char *)((long)puVar10 + 0x12);
          if (cVar2 != '\0') goto LAB_00750af4;
LAB_007520f4:
          if (cVar8 != '\0') {
            *(undefined1 *)((long)puVar10 + 0x12) = 0;
          }
        }
        else {
          if (*(char *)((long)puVar10 + 10) == '\0') {
            *(undefined2 *)(puVar10 + 1) = local_6c;
            *(undefined1 *)((long)puVar10 + 10) = 1;
          }
          else {
            *(undefined2 *)(puVar10 + 1) = local_6c;
          }
LAB_00750ad4:
          cVar8 = *(char *)((long)puVar10 + 0xe);
          if (cVar1 == '\0') goto LAB_007520e4;
LAB_00750adc:
          if (cVar8 == '\0') {
            *(undefined2 *)((long)puVar10 + 0xc) = local_ac;
            *(undefined1 *)((long)puVar10 + 0xe) = 1;
          }
          else {
            *(undefined2 *)((long)puVar10 + 0xc) = local_ac;
          }
LAB_00750aec:
          cVar8 = *(char *)((long)puVar10 + 0x12);
          if (cVar2 == '\0') goto LAB_007520f4;
LAB_00750af4:
          if (cVar8 == '\0') {
            *(undefined2 *)(puVar10 + 2) = local_70;
            *(undefined1 *)((long)puVar10 + 0x12) = 1;
          }
          else {
            *(undefined2 *)(puVar10 + 2) = local_70;
          }
        }
        cVar8 = *(char *)((long)puVar10 + 0x16);
        if (cVar3 == '\0') goto LAB_00751efc;
        if (cVar8 != '\0') {
          *(undefined2 *)((long)puVar10 + 0x14) = local_78;
          puVar10[4] = uVar15;
          goto LAB_00751044;
        }
        *(undefined2 *)((long)puVar10 + 0x14) = local_78;
        *(undefined1 *)((long)puVar10 + 0x16) = 1;
LAB_00750b1c:
        puVar10[4] = uVar15;
      }
      else {
        cVar8 = FUN_0074e2e4(puVar10,puVar11);
        if (cVar8 == '\0') {
          cVar8 = FUN_0074e2e4(puVar19,puVar11);
          if (cVar8 == '\0') {
            uVar16 = *param_1;
            if (*(char *)(param_1 + 3) == '\0') {
              *param_1 = *puVar19;
              uVar15 = param_1[4];
              if (*(char *)(param_1 + 8) == '\0') goto LAB_00751464;
              *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 0x32);
              if (*(char *)((long)param_1 + 0x32) != '\0') {
                *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
              }
              *(char *)((long)param_1 + 0xe) = *(char *)((long)param_1 + 0x36);
              if (*(char *)((long)param_1 + 0x36) == '\0') {
                cVar8 = *(char *)((long)param_1 + 0x3a);
                *(char *)((long)param_1 + 0x12) = cVar8;
              }
              else {
                *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_1 + 0x34);
                cVar8 = *(char *)((long)param_1 + 0x3a);
                *(char *)((long)param_1 + 0x12) = cVar8;
              }
              if (cVar8 != '\0') {
                *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 7);
              }
              *(char *)((long)param_1 + 0x16) = *(char *)((long)param_1 + 0x3e);
              if (*(char *)((long)param_1 + 0x3e) != '\0') {
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_1 + 0x3c);
              }
              *(undefined1 *)(param_1 + 3) = 1;
              puVar10 = param_1 + 8;
              param_1[4] = param_1[9];
              *puVar19 = uVar16;
              do {
                puVar10 = (undefined8 *)((long)puVar10 + -4);
              } while (param_1 + 6 != puVar10);
              *(undefined1 *)(param_1 + 8) = 0;
              param_1[9] = uVar15;
              goto LAB_00751044;
            }
            cVar8 = *(char *)((long)param_1 + 10);
            if (cVar8 != '\0') {
              local_80 = *(undefined2 *)(param_1 + 1);
            }
            cVar1 = *(char *)((long)param_1 + 0xe);
            if (cVar1 != '\0') {
              local_90 = *(undefined2 *)((long)param_1 + 0xc);
            }
            cVar2 = *(char *)((long)param_1 + 0x12);
            if (cVar2 != '\0') {
              local_94 = *(undefined2 *)(param_1 + 2);
            }
            cVar3 = *(char *)((long)param_1 + 0x16);
            if (cVar3 != '\0') {
              local_9c = *(undefined2 *)((long)param_1 + 0x14);
            }
            *param_1 = *puVar19;
            uVar15 = param_1[4];
            if (*(char *)(param_1 + 8) == '\0') {
              puVar10 = param_1 + 3;
              do {
                puVar10 = (undefined8 *)((long)puVar10 + -4);
              } while (puVar9 != puVar10);
              *(undefined1 *)(param_1 + 3) = 0;
              param_1[4] = param_1[9];
              *puVar19 = uVar16;
              if (*(char *)(param_1 + 8) == '\0') {
                *(char *)((long)param_1 + 0x32) = cVar8;
                if (cVar8 != '\0') {
                  *(undefined2 *)(param_1 + 6) = local_80;
                }
                *(char *)((long)param_1 + 0x36) = cVar1;
                if (cVar1 == '\0') {
                  *(char *)((long)param_1 + 0x3a) = cVar2;
                }
                else {
                  *(undefined2 *)((long)param_1 + 0x34) = local_90;
                  *(char *)((long)param_1 + 0x3a) = cVar2;
                }
                if (cVar2 != '\0') {
                  *(undefined2 *)(param_1 + 7) = local_94;
                }
                *(char *)((long)param_1 + 0x3e) = cVar3;
                if (cVar3 != '\0') {
                  *(undefined2 *)((long)param_1 + 0x3c) = local_9c;
                }
                goto LAB_00751cb8;
              }
              if (cVar8 != '\0') goto LAB_00750df8;
LAB_00751d64:
              if (*(char *)((long)param_1 + 0x32) == '\0') goto LAB_00750e10;
              *(undefined1 *)((long)param_1 + 0x32) = 0;
              cVar8 = *(char *)((long)param_1 + 0x36);
              if (cVar1 == '\0') goto LAB_00751d80;
LAB_00750e18:
              if (cVar8 == '\0') {
                *(undefined2 *)((long)param_1 + 0x34) = local_90;
                *(undefined1 *)((long)param_1 + 0x36) = 1;
              }
              else {
                *(undefined2 *)((long)param_1 + 0x34) = local_90;
              }
LAB_00750e28:
              cVar8 = *(char *)((long)param_1 + 0x3a);
              if (cVar2 != '\0') goto LAB_00750e30;
LAB_00751d90:
              if (cVar8 != '\0') {
                *(undefined1 *)((long)param_1 + 0x3a) = 0;
              }
            }
            else {
              if (*(char *)((long)param_1 + 0x32) == '\0') {
                if (*(char *)((long)param_1 + 10) != '\0') {
                  *(undefined1 *)((long)param_1 + 10) = 0;
                }
              }
              else {
                *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
                if (*(char *)((long)param_1 + 10) == '\0') {
                  *(undefined1 *)((long)param_1 + 10) = 1;
                }
              }
              if (*(char *)((long)param_1 + 0x36) == '\0') {
                if (*(char *)((long)param_1 + 0xe) != '\0') {
                  *(undefined1 *)((long)param_1 + 0xe) = 0;
                }
              }
              else {
                *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)param_1 + 0x34);
                if (*(char *)((long)param_1 + 0xe) == '\0') {
                  *(undefined1 *)((long)param_1 + 0xe) = 1;
                }
              }
              if (*(char *)((long)param_1 + 0x3a) == '\0') {
                if (*(char *)((long)param_1 + 0x12) != '\0') {
                  *(undefined1 *)((long)param_1 + 0x12) = 0;
                }
              }
              else {
                *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 7);
                if (*(char *)((long)param_1 + 0x12) == '\0') {
                  *(undefined1 *)((long)param_1 + 0x12) = 1;
                }
              }
              if (*(char *)((long)param_1 + 0x3e) == '\0') {
                if (*(char *)((long)param_1 + 0x16) != '\0') {
                  *(undefined1 *)((long)param_1 + 0x16) = 0;
                }
              }
              else {
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)param_1 + 0x3c);
                if (*(char *)((long)param_1 + 0x16) == '\0') {
                  *(undefined1 *)((long)param_1 + 0x16) = 1;
                }
              }
              param_1[4] = param_1[9];
              *puVar19 = uVar16;
              if (cVar8 == '\0') goto LAB_00751d64;
LAB_00750df8:
              if (*(char *)((long)param_1 + 0x32) == '\0') {
                *(undefined2 *)(param_1 + 6) = local_80;
                *(undefined1 *)((long)param_1 + 0x32) = 1;
              }
              else {
                *(undefined2 *)(param_1 + 6) = local_80;
              }
LAB_00750e10:
              cVar8 = *(char *)((long)param_1 + 0x36);
              if (cVar1 != '\0') goto LAB_00750e18;
LAB_00751d80:
              if (cVar8 == '\0') goto LAB_00750e28;
              *(undefined1 *)((long)param_1 + 0x36) = 0;
              cVar8 = *(char *)((long)param_1 + 0x3a);
              if (cVar2 == '\0') goto LAB_00751d90;
LAB_00750e30:
              if (cVar8 == '\0') {
                *(undefined2 *)(param_1 + 7) = local_94;
                *(undefined1 *)((long)param_1 + 0x3a) = 1;
              }
              else {
                *(undefined2 *)(param_1 + 7) = local_94;
              }
            }
            cVar8 = *(char *)((long)param_1 + 0x3e);
            if (cVar3 != '\0') {
              if (cVar8 == '\0') {
                *(undefined2 *)((long)param_1 + 0x3c) = local_9c;
                *(undefined1 *)((long)param_1 + 0x3e) = 1;
                param_1[9] = uVar15;
              }
              else {
                *(undefined2 *)((long)param_1 + 0x3c) = local_9c;
                param_1[9] = uVar15;
              }
              goto LAB_00751044;
            }
LAB_00751b20:
            if (cVar8 == '\0') goto LAB_00750c30;
            *(undefined1 *)((long)param_1 + 0x3e) = 0;
            param_1[9] = uVar15;
          }
          else {
            uVar16 = *param_1;
            if (*(char *)(param_1 + 3) == '\0') {
              *param_1 = *puVar11;
              uVar15 = param_1[4];
              if (*(char *)(puVar18 + -2) != '\0') {
                *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)puVar18 + -0x1e);
                if (*(char *)((long)puVar18 + -0x1e) != '\0') {
                  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar18 + -4);
                }
                *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)puVar18 + -0x1a);
                if (*(char *)((long)puVar18 + -0x1a) == '\0') {
                  *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar18 + -0x16);
                  cVar8 = *(char *)((long)puVar18 + -0x16);
                }
                else {
                  *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar18 + -0x1c);
                  *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar18 + -0x16);
                  cVar8 = *(char *)((long)puVar18 + -0x16);
                }
                if (cVar8 != '\0') {
                  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar18 + -3);
                }
                *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)puVar18 + -0x12);
                if (*(char *)((long)puVar18 + -0x12) != '\0') {
                  *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar18 + -0x14);
                }
                *(undefined1 *)(param_1 + 3) = 1;
              }
              param_1[4] = puVar18[-1];
              *puVar11 = uVar16;
              if (*(char *)(puVar18 + -2) == '\0') {
LAB_0075153c:
                puVar18[-1] = uVar15;
              }
              else {
                puVar10 = puVar18 + -2;
                do {
                  puVar10 = (undefined8 *)((long)puVar10 + -4);
                } while (puVar18 + -4 != puVar10);
                *(undefined1 *)(puVar18 + -2) = 0;
                puVar18[-1] = uVar15;
              }
            }
            else {
              cVar8 = *(char *)((long)param_1 + 10);
              if (cVar8 != '\0') {
                local_68 = *(undefined2 *)(param_1 + 1);
              }
              cVar1 = *(char *)((long)param_1 + 0xe);
              if (cVar1 != '\0') {
                local_74 = *(undefined2 *)((long)param_1 + 0xc);
              }
              cVar2 = *(char *)((long)param_1 + 0x12);
              if (cVar2 != '\0') {
                local_b0 = *(undefined2 *)(param_1 + 2);
              }
              cVar3 = *(char *)((long)param_1 + 0x16);
              if (cVar3 != '\0') {
                local_7c = *(undefined2 *)((long)param_1 + 0x14);
              }
              *param_1 = *puVar11;
              uVar15 = param_1[4];
              if (*(char *)(puVar18 + -2) == '\0') {
                puVar10 = param_1 + 3;
                do {
                  puVar10 = (undefined8 *)((long)puVar10 + -4);
                } while (puVar9 != puVar10);
                *(undefined1 *)(param_1 + 3) = 0;
LAB_00750970:
                param_1[4] = puVar18[-1];
                *puVar11 = uVar16;
                cVar4 = *(char *)(puVar18 + -2);
              }
              else {
                if (*(char *)((long)puVar18 + -0x1e) == '\0') {
                  if (*(char *)((long)param_1 + 10) != '\0') {
                    *(undefined1 *)((long)param_1 + 10) = 0;
                  }
                }
                else {
                  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar18 + -4);
                  if (*(char *)((long)param_1 + 10) == '\0') {
                    *(undefined1 *)((long)param_1 + 10) = 1;
                  }
                }
                if (*(char *)((long)puVar18 + -0x1a) == '\0') {
                  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    *(undefined1 *)((long)param_1 + 0xe) = 0;
                  }
                }
                else {
                  *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar18 + -0x1c);
                  if (*(char *)((long)param_1 + 0xe) == '\0') {
                    *(undefined1 *)((long)param_1 + 0xe) = 1;
                  }
                }
                if (*(char *)((long)puVar18 + -0x16) == '\0') {
                  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    *(undefined1 *)((long)param_1 + 0x12) = 0;
                  }
                }
                else {
                  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar18 + -3);
                  if (*(char *)((long)param_1 + 0x12) == '\0') {
                    *(undefined1 *)((long)param_1 + 0x12) = 1;
                  }
                }
                if (*(char *)((long)puVar18 + -0x12) == '\0') {
                  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    *(undefined1 *)((long)param_1 + 0x16) = 0;
                  }
                  goto LAB_00750970;
                }
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar18 + -0x14);
                if (*(char *)((long)param_1 + 0x16) != '\0') goto LAB_00750970;
                *(undefined1 *)((long)param_1 + 0x16) = 1;
                param_1[4] = puVar18[-1];
                *puVar11 = uVar16;
                cVar4 = *(char *)(puVar18 + -2);
              }
              if (cVar4 == '\0') {
                *(char *)((long)puVar18 + -0x1e) = cVar8;
                if (cVar8 != '\0') {
                  *(undefined2 *)(puVar18 + -4) = local_68;
                }
                *(char *)((long)puVar18 + -0x1a) = cVar1;
                if (cVar1 == '\0') {
                  *(char *)((long)puVar18 + -0x16) = cVar2;
                }
                else {
                  *(undefined2 *)((long)puVar18 + -0x1c) = local_74;
                  *(char *)((long)puVar18 + -0x16) = cVar2;
                }
                if (cVar2 != '\0') {
                  *(undefined2 *)(puVar18 + -3) = local_b0;
                }
                *(char *)((long)puVar18 + -0x12) = cVar3;
                if (cVar3 == '\0') goto LAB_0075166c;
                *(undefined2 *)((long)puVar18 + -0x14) = local_7c;
                *(undefined1 *)(puVar18 + -2) = 1;
LAB_00751670:
                puVar18[-1] = uVar15;
              }
              else {
                if (cVar8 == '\0') {
                  if (*(char *)((long)puVar18 + -0x1e) != '\0') {
                    *(undefined1 *)((long)puVar18 + -0x1e) = 0;
                  }
                }
                else if (*(char *)((long)puVar18 + -0x1e) == '\0') {
                  *(undefined2 *)(puVar18 + -4) = local_68;
                  *(undefined1 *)((long)puVar18 + -0x1e) = 1;
                }
                else {
                  *(undefined2 *)(puVar18 + -4) = local_68;
                }
                if (cVar1 == '\0') {
                  if (*(char *)((long)puVar18 + -0x1a) != '\0') {
                    *(undefined1 *)((long)puVar18 + -0x1a) = 0;
                  }
                }
                else if (*(char *)((long)puVar18 + -0x1a) == '\0') {
                  *(undefined2 *)((long)puVar18 + -0x1c) = local_74;
                  *(undefined1 *)((long)puVar18 + -0x1a) = 1;
                }
                else {
                  *(undefined2 *)((long)puVar18 + -0x1c) = local_74;
                }
                if (cVar2 == '\0') {
                  if (*(char *)((long)puVar18 + -0x16) != '\0') {
                    *(undefined1 *)((long)puVar18 + -0x16) = 0;
                  }
                }
                else if (*(char *)((long)puVar18 + -0x16) == '\0') {
                  *(undefined2 *)(puVar18 + -3) = local_b0;
                  *(undefined1 *)((long)puVar18 + -0x16) = 1;
                }
                else {
                  *(undefined2 *)(puVar18 + -3) = local_b0;
                }
                cVar8 = *(char *)((long)puVar18 + -0x12);
                if (cVar3 == '\0') goto LAB_00751f9c;
                if (cVar8 == '\0') {
                  *(undefined2 *)((long)puVar18 + -0x14) = local_7c;
                  *(undefined1 *)((long)puVar18 + -0x12) = 1;
                  goto LAB_007509e4;
                }
                *(undefined2 *)((long)puVar18 + -0x14) = local_7c;
                puVar18[-1] = uVar15;
              }
            }
          }
        }
        else {
          uVar16 = *param_1;
          if (*(char *)(param_1 + 3) == '\0') {
            uVar15 = param_1[4];
            *param_1 = param_1[lVar17 * 5];
            if (*(char *)(puVar10 + 3) != '\0') {
              *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)puVar10 + 10);
              if (*(char *)((long)puVar10 + 10) != '\0') {
                *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar10 + 1);
              }
              *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)puVar10 + 0xe);
              if (*(char *)((long)puVar10 + 0xe) != '\0') {
                *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar10 + 0xc);
              }
              *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)puVar10 + 0x12);
              if (*(char *)((long)puVar10 + 0x12) != '\0') {
                *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar10 + 2);
              }
              *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)puVar10 + 0x16);
              if (*(char *)((long)puVar10 + 0x16) != '\0') {
                *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
              }
              *(undefined1 *)(param_1 + 3) = 1;
            }
            param_1[4] = puVar10[4];
            param_1[lVar17 * 5] = uVar16;
            if (*(char *)(puVar10 + 3) == '\0') {
LAB_00751040:
              puVar10[4] = uVar15;
            }
            else {
              puVar11 = puVar10 + 3;
              do {
                puVar11 = (undefined8 *)((long)puVar11 + -4);
              } while (puVar10 + 1 != puVar11);
              *(undefined1 *)(puVar10 + 3) = 0;
              puVar10[4] = uVar15;
            }
            goto LAB_00751044;
          }
          cVar8 = *(char *)((long)param_1 + 10);
          if (cVar8 != '\0') {
            local_58 = *(undefined2 *)(param_1 + 1);
          }
          cVar1 = *(char *)((long)param_1 + 0xe);
          if (cVar1 != '\0') {
            local_60 = *(undefined2 *)((long)param_1 + 0xc);
          }
          cVar2 = *(char *)((long)param_1 + 0x12);
          if (cVar2 != '\0') {
            local_84 = *(undefined2 *)(param_1 + 2);
          }
          cVar3 = *(char *)((long)param_1 + 0x16);
          if (cVar3 != '\0') {
            local_64 = *(undefined2 *)((long)param_1 + 0x14);
          }
          uVar15 = param_1[4];
          *param_1 = param_1[lVar17 * 5];
          if (*(char *)(puVar10 + 3) == '\0') {
            puVar11 = param_1 + 3;
            do {
              puVar11 = (undefined8 *)((long)puVar11 + -4);
            } while (puVar9 != puVar11);
            *(undefined1 *)(param_1 + 3) = 0;
LAB_00750ccc:
            param_1[4] = puVar10[4];
            param_1[lVar17 * 5] = uVar16;
            cVar4 = *(char *)(puVar10 + 3);
          }
          else {
            if (*(char *)((long)puVar10 + 10) == '\0') {
              if (*(char *)((long)param_1 + 10) != '\0') {
                *(undefined1 *)((long)param_1 + 10) = 0;
              }
            }
            else {
              *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar10 + 1);
              if (*(char *)((long)param_1 + 10) == '\0') {
                *(undefined1 *)((long)param_1 + 10) = 1;
              }
            }
            if (*(char *)((long)puVar10 + 0xe) == '\0') {
              if (*(char *)((long)param_1 + 0xe) != '\0') {
                *(undefined1 *)((long)param_1 + 0xe) = 0;
              }
            }
            else {
              *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)((long)puVar10 + 0xc);
              if (*(char *)((long)param_1 + 0xe) == '\0') {
                *(undefined1 *)((long)param_1 + 0xe) = 1;
              }
            }
            if (*(char *)((long)puVar10 + 0x12) == '\0') {
              if (*(char *)((long)param_1 + 0x12) != '\0') {
                *(undefined1 *)((long)param_1 + 0x12) = 0;
              }
            }
            else {
              *(undefined2 *)(param_1 + 2) = *(undefined2 *)(puVar10 + 2);
              if (*(char *)((long)param_1 + 0x12) == '\0') {
                *(undefined1 *)((long)param_1 + 0x12) = 1;
              }
            }
            if (*(char *)((long)puVar10 + 0x16) == '\0') {
              if (*(char *)((long)param_1 + 0x16) != '\0') {
                *(undefined1 *)((long)param_1 + 0x16) = 0;
              }
              goto LAB_00750ccc;
            }
            *(undefined2 *)((long)param_1 + 0x14) = *(undefined2 *)((long)puVar10 + 0x14);
            if (*(char *)((long)param_1 + 0x16) != '\0') goto LAB_00750ccc;
            *(undefined1 *)((long)param_1 + 0x16) = 1;
            param_1[4] = puVar10[4];
            param_1[lVar17 * 5] = uVar16;
            cVar4 = *(char *)(puVar10 + 3);
          }
          if (cVar4 == '\0') {
            *(char *)((long)puVar10 + 10) = cVar8;
            if (cVar8 != '\0') {
              *(undefined2 *)(puVar10 + 1) = local_58;
            }
            *(char *)((long)puVar10 + 0xe) = cVar1;
            if (cVar1 == '\0') {
              *(char *)((long)puVar10 + 0x12) = cVar2;
            }
            else {
              *(undefined2 *)((long)puVar10 + 0xc) = local_60;
              *(char *)((long)puVar10 + 0x12) = cVar2;
            }
            if (cVar2 != '\0') {
              *(undefined2 *)(puVar10 + 2) = local_84;
            }
            *(char *)((long)puVar10 + 0x16) = cVar3;
            if (cVar3 != '\0') {
              *(undefined2 *)((long)puVar10 + 0x14) = local_64;
            }
LAB_00751a50:
            *(undefined1 *)(puVar10 + 3) = 1;
LAB_00751a54:
            puVar10[4] = uVar15;
          }
          else {
            if (cVar8 == '\0') {
              if (*(char *)((long)puVar10 + 10) == '\0') goto LAB_00750cfc;
              *(undefined1 *)((long)puVar10 + 10) = 0;
              cVar8 = *(char *)((long)puVar10 + 0xe);
              if (cVar1 != '\0') goto LAB_00750d04;
LAB_007520b0:
              if (cVar8 != '\0') {
                *(undefined1 *)((long)puVar10 + 0xe) = 0;
              }
            }
            else {
              if (*(char *)((long)puVar10 + 10) == '\0') {
                *(undefined2 *)(puVar10 + 1) = local_58;
                *(undefined1 *)((long)puVar10 + 10) = 1;
              }
              else {
                *(undefined2 *)(puVar10 + 1) = local_58;
              }
LAB_00750cfc:
              cVar8 = *(char *)((long)puVar10 + 0xe);
              if (cVar1 == '\0') goto LAB_007520b0;
LAB_00750d04:
              if (cVar8 == '\0') {
                *(undefined2 *)((long)puVar10 + 0xc) = local_60;
                *(undefined1 *)((long)puVar10 + 0xe) = 1;
              }
              else {
                *(undefined2 *)((long)puVar10 + 0xc) = local_60;
              }
            }
            if (cVar2 == '\0') {
              if (*(char *)((long)puVar10 + 0x12) != '\0') {
                *(undefined1 *)((long)puVar10 + 0x12) = 0;
              }
            }
            else if (*(char *)((long)puVar10 + 0x12) == '\0') {
              *(undefined2 *)(puVar10 + 2) = local_84;
              *(undefined1 *)((long)puVar10 + 0x12) = 1;
            }
            else {
              *(undefined2 *)(puVar10 + 2) = local_84;
            }
            cVar8 = *(char *)((long)puVar10 + 0x16);
            if (cVar3 == '\0') {
LAB_00751efc:
              if (cVar8 == '\0') goto LAB_00750b1c;
              *(undefined1 *)((long)puVar10 + 0x16) = 0;
              puVar10[4] = uVar15;
            }
            else if (cVar8 == '\0') {
              *(undefined2 *)((long)puVar10 + 0x14) = local_64;
              *(undefined1 *)((long)puVar10 + 0x16) = 1;
              puVar10[4] = uVar15;
            }
            else {
              *(undefined2 *)((long)puVar10 + 0x14) = local_64;
              puVar10[4] = uVar15;
            }
          }
        }
      }
LAB_00751044:
      puVar10 = puVar19;
      puVar11 = puVar18;
      while( true ) {
        do {
          param_2 = puVar10;
          cVar8 = FUN_0074e2e4(param_2,param_1);
          puVar10 = param_2 + 5;
        } while (cVar8 != '\0');
        do {
          puVar10 = puVar11;
          puVar11 = puVar10 + -5;
          cVar8 = FUN_0074e2e4(param_1,puVar11);
        } while (cVar8 != '\0');
        if (puVar11 <= param_2) break;
        uVar16 = *param_2;
        if (*(char *)(param_2 + 3) == '\0') {
          uVar15 = param_2[4];
          *param_2 = *puVar11;
          if (*(char *)(puVar10 + -2) != '\0') {
            *(undefined1 *)((long)param_2 + 10) = *(undefined1 *)((long)puVar10 + -0x1e);
            if (*(char *)((long)puVar10 + -0x1e) != '\0') {
              *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar10 + -4);
            }
            *(undefined1 *)((long)param_2 + 0xe) = *(undefined1 *)((long)puVar10 + -0x1a);
            if (*(char *)((long)puVar10 + -0x1a) != '\0') {
              *(undefined2 *)((long)param_2 + 0xc) = *(undefined2 *)((long)puVar10 + -0x1c);
            }
            *(undefined1 *)((long)param_2 + 0x12) = *(undefined1 *)((long)puVar10 + -0x16);
            if (*(char *)((long)puVar10 + -0x16) != '\0') {
              *(undefined2 *)(param_2 + 2) = *(undefined2 *)(puVar10 + -3);
            }
            *(undefined1 *)((long)param_2 + 0x16) = *(undefined1 *)((long)puVar10 + -0x12);
            if (*(char *)((long)puVar10 + -0x12) != '\0') {
              *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)puVar10 + -0x14);
            }
            *(undefined1 *)(param_2 + 3) = 1;
          }
          param_2[4] = puVar10[-1];
          *puVar11 = uVar16;
          if (*(char *)(puVar10 + -2) == '\0') {
            puVar10[-1] = uVar15;
            puVar10 = param_2 + 5;
          }
          else {
            puVar12 = puVar10 + -2;
            do {
              puVar12 = (undefined8 *)((long)puVar12 + -4);
            } while (puVar10 + -4 != puVar12);
            *(undefined1 *)(puVar10 + -2) = 0;
            puVar10[-1] = uVar15;
            puVar10 = param_2 + 5;
          }
        }
        else {
          cVar8 = *(char *)((long)param_2 + 10);
          if (cVar8 != '\0') {
            unaff_w28 = *(undefined2 *)(param_2 + 1);
          }
          cVar1 = *(char *)((long)param_2 + 0xe);
          if (cVar1 != '\0') {
            local_d4 = *(undefined2 *)((long)param_2 + 0xc);
          }
          cVar2 = *(char *)((long)param_2 + 0x12);
          if (cVar2 != '\0') {
            local_d8 = *(undefined2 *)(param_2 + 2);
          }
          cVar3 = *(char *)((long)param_2 + 0x16);
          if (cVar3 != '\0') {
            unaff_w26 = *(undefined2 *)((long)param_2 + 0x14);
          }
          uVar15 = param_2[4];
          *param_2 = *puVar11;
          if (*(char *)(puVar10 + -2) == '\0') {
            puVar12 = param_2 + 3;
            do {
              puVar12 = (undefined8 *)((long)puVar12 + -4);
            } while (param_2 + 1 != puVar12);
            *(undefined1 *)(param_2 + 3) = 0;
LAB_00751120:
            param_2[4] = puVar10[-1];
            *puVar11 = uVar16;
            if (*(char *)(puVar10 + -2) != '\0') goto LAB_00751134;
LAB_00751278:
            *(char *)((long)puVar10 + -0x1e) = cVar8;
            if (cVar8 != '\0') {
              *(undefined2 *)(puVar10 + -4) = unaff_w28;
            }
            *(char *)((long)puVar10 + -0x1a) = cVar1;
            if (cVar1 == '\0') {
              *(char *)((long)puVar10 + -0x16) = cVar2;
            }
            else {
              *(undefined2 *)((long)puVar10 + -0x1c) = local_d4;
              *(char *)((long)puVar10 + -0x16) = cVar2;
            }
            if (cVar2 != '\0') {
              *(undefined2 *)(puVar10 + -3) = local_d8;
            }
            *(char *)((long)puVar10 + -0x12) = cVar3;
            if (cVar3 != '\0') {
              *(undefined2 *)((long)puVar10 + -0x14) = unaff_w26;
            }
            *(undefined1 *)(puVar10 + -2) = 1;
            puVar10[-1] = uVar15;
          }
          else {
            if (*(char *)((long)puVar10 + -0x1e) == '\0') {
              if (*(char *)((long)param_2 + 10) != '\0') {
                *(undefined1 *)((long)param_2 + 10) = 0;
              }
            }
            else {
              *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar10 + -4);
              if (*(char *)((long)param_2 + 10) == '\0') {
                *(undefined1 *)((long)param_2 + 10) = 1;
              }
            }
            if (*(char *)((long)puVar10 + -0x1a) == '\0') {
              if (*(char *)((long)param_2 + 0xe) != '\0') {
                *(undefined1 *)((long)param_2 + 0xe) = 0;
              }
            }
            else {
              *(undefined2 *)((long)param_2 + 0xc) = *(undefined2 *)((long)puVar10 + -0x1c);
              if (*(char *)((long)param_2 + 0xe) == '\0') {
                *(undefined1 *)((long)param_2 + 0xe) = 1;
              }
            }
            if (*(char *)((long)puVar10 + -0x16) == '\0') {
              if (*(char *)((long)param_2 + 0x12) == '\0') goto LAB_00751244;
              *(undefined1 *)((long)param_2 + 0x12) = 0;
              cVar4 = *(char *)((long)puVar10 + -0x12);
            }
            else {
              *(undefined2 *)(param_2 + 2) = *(undefined2 *)(puVar10 + -3);
              if (*(char *)((long)param_2 + 0x12) == '\0') {
                *(undefined1 *)((long)param_2 + 0x12) = 1;
              }
LAB_00751244:
              cVar4 = *(char *)((long)puVar10 + -0x12);
            }
            if (cVar4 == '\0') {
              if (*(char *)((long)param_2 + 0x16) != '\0') {
                *(undefined1 *)((long)param_2 + 0x16) = 0;
              }
              goto LAB_00751120;
            }
            *(undefined2 *)((long)param_2 + 0x14) = *(undefined2 *)((long)puVar10 + -0x14);
            if (*(char *)((long)param_2 + 0x16) != '\0') goto LAB_00751120;
            *(undefined1 *)((long)param_2 + 0x16) = 1;
            param_2[4] = puVar10[-1];
            *puVar11 = uVar16;
            if (*(char *)(puVar10 + -2) == '\0') goto LAB_00751278;
LAB_00751134:
            if (cVar8 == '\0') {
              if (*(char *)((long)puVar10 + -0x1e) != '\0') {
                *(undefined1 *)((long)puVar10 + -0x1e) = 0;
              }
            }
            else {
              *(undefined2 *)(puVar10 + -4) = unaff_w28;
              if (*(char *)((long)puVar10 + -0x1e) == '\0') {
                *(undefined1 *)((long)puVar10 + -0x1e) = 1;
              }
            }
            if (cVar1 == '\0') {
              if (*(char *)((long)puVar10 + -0x1a) != '\0') {
                *(undefined1 *)((long)puVar10 + -0x1a) = 0;
              }
            }
            else if (*(char *)((long)puVar10 + -0x1a) == '\0') {
              *(undefined2 *)((long)puVar10 + -0x1c) = local_d4;
              *(undefined1 *)((long)puVar10 + -0x1a) = 1;
            }
            else {
              *(undefined2 *)((long)puVar10 + -0x1c) = local_d4;
            }
            if (cVar2 == '\0') {
              if (*(char *)((long)puVar10 + -0x16) != '\0') {
                *(undefined1 *)((long)puVar10 + -0x16) = 0;
              }
            }
            else if (*(char *)((long)puVar10 + -0x16) == '\0') {
              *(undefined2 *)(puVar10 + -3) = local_d8;
              *(undefined1 *)((long)puVar10 + -0x16) = 1;
            }
            else {
              *(undefined2 *)(puVar10 + -3) = local_d8;
            }
            if (cVar3 == '\0') {
              if (*(char *)((long)puVar10 + -0x12) != '\0') {
                *(undefined1 *)((long)puVar10 + -0x12) = 0;
                puVar10[-1] = uVar15;
                goto LAB_00751190;
              }
            }
            else {
              *(undefined2 *)((long)puVar10 + -0x14) = unaff_w26;
              if (*(char *)((long)puVar10 + -0x12) == '\0') {
                *(undefined1 *)((long)puVar10 + -0x12) = 1;
              }
            }
            puVar10[-1] = uVar15;
          }
LAB_00751190:
          puVar10 = param_2 + 5;
        }
      }
      FUN_00750814(param_2,puVar18,param_3,param_4);
      if ((long)param_2 - (long)param_1 < 0x2a8) {
        return;
      }
      if (param_3 == 0) break;
      puVar18 = param_2;
    } while( true );
  }
  FUN_0075034c(param_1,param_2,param_2,param_4);
  do {
    puVar19 = param_2 + -5;
    local_10 = *(byte *)(param_2 + -2);
    local_28 = *puVar19;
    if (local_10 == 0) {
      *puVar19 = *param_1;
      local_8 = param_2[-1];
      if (*(char *)(param_1 + 3) != '\0') {
        *(undefined1 *)((long)param_2 + -0x1e) = *(undefined1 *)((long)param_1 + 10);
        if (*(char *)((long)param_1 + 10) != '\0') {
          *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_1 + 1);
        }
        *(undefined1 *)((long)param_2 + -0x1a) = *(undefined1 *)((long)param_1 + 0xe);
        if (*(char *)((long)param_1 + 0xe) == '\0') {
          *(undefined1 *)((long)param_2 + -0x16) = *(undefined1 *)((long)param_1 + 0x12);
          cVar8 = *(char *)((long)param_1 + 0x12);
        }
        else {
          *(undefined2 *)((long)param_2 + -0x1c) = *(undefined2 *)((long)param_1 + 0xc);
          *(undefined1 *)((long)param_2 + -0x16) = *(undefined1 *)((long)param_1 + 0x12);
          cVar8 = *(char *)((long)param_1 + 0x12);
        }
        if (cVar8 != '\0') {
          *(undefined2 *)(param_2 + -3) = *(undefined2 *)(param_1 + 2);
        }
        *(undefined1 *)((long)param_2 + -0x12) = *(undefined1 *)((long)param_1 + 0x16);
        if (*(char *)((long)param_1 + 0x16) != '\0') {
          *(undefined2 *)((long)param_2 + -0x14) = *(undefined2 *)((long)param_1 + 0x14);
        }
        *(undefined1 *)(param_2 + -2) = 1;
      }
    }
    else {
      local_34 = (uint)*(byte *)((long)param_2 + -0x1e);
      if (local_34 != 0) {
        local_50 = *(undefined2 *)(param_2 + -4);
      }
      bVar5 = *(byte *)((long)param_2 + -0x1a);
      local_38 = (uint)bVar5;
      if (local_38 != 0) {
        local_44 = *(undefined2 *)((long)param_2 + -0x1c);
      }
      bVar6 = *(byte *)((long)param_2 + -0x16);
      local_40 = (uint)bVar6;
      if (local_40 != 0) {
        local_4c = *(undefined2 *)(param_2 + -3);
      }
      bVar7 = *(byte *)((long)param_2 + -0x12);
      local_3c = (uint)bVar7;
      if (bVar7 != 0) {
        local_48 = *(undefined2 *)((long)param_2 + -0x14);
      }
      *puVar19 = *param_1;
      local_8 = param_2[-1];
      if (*(char *)(param_1 + 3) == '\0') {
        puVar9 = param_2 + -2;
        do {
          puVar9 = (undefined8 *)((long)puVar9 + -4);
        } while (puVar9 != param_2 + -4);
        *(undefined1 *)(param_2 + -2) = 0;
      }
      else {
        if (*(char *)((long)param_1 + 10) == '\0') {
          if (local_34 != 0) {
            *(undefined1 *)((long)param_2 + -0x1e) = 0;
          }
        }
        else {
          *(undefined2 *)(param_2 + -4) = *(undefined2 *)(param_1 + 1);
          if (local_34 == 0) {
            *(undefined1 *)((long)param_2 + -0x1e) = 1;
          }
        }
        if (*(char *)((long)param_1 + 0xe) == '\0') {
          if (bVar5 != 0) {
            *(undefined1 *)((long)param_2 + -0x1a) = 0;
          }
        }
        else {
          *(undefined2 *)((long)param_2 + -0x1c) = *(undefined2 *)((long)param_1 + 0xc);
          if (bVar5 == 0) {
            *(undefined1 *)((long)param_2 + -0x1a) = 1;
          }
        }
        if (*(char *)((long)param_1 + 0x12) == '\0') {
          if (bVar6 != 0) {
            *(undefined1 *)((long)param_2 + -0x16) = 0;
          }
        }
        else {
          *(undefined2 *)(param_2 + -3) = *(undefined2 *)(param_1 + 2);
          if (bVar6 == 0) {
            *(undefined1 *)((long)param_2 + -0x16) = 1;
          }
        }
        if (*(char *)((long)param_1 + 0x16) == '\0') {
          if (bVar7 != 0) {
            *(undefined1 *)((long)param_2 + -0x12) = 0;
          }
        }
        else {
          *(undefined2 *)((long)param_2 + -0x14) = *(undefined2 *)((long)param_1 + 0x14);
          if (bVar7 == 0) {
            *(undefined1 *)((long)param_2 + -0x12) = 1;
          }
        }
      }
    }
    param_2[-1] = param_1[4];
    lVar17 = ((long)puVar19 - (long)param_1 >> 3) * -0x3333333333333333;
    if (local_10 == 0) {
      FUN_0074fa88(param_1,0,lVar17,&local_28,param_4);
    }
    else {
      local_1e = (undefined1)local_34;
      if (local_34 != 0) {
        local_20 = local_50;
      }
      local_1a = (undefined1)local_38;
      local_16 = (undefined1)local_40;
      local_12 = (undefined1)local_3c;
      if (local_38 == 0) {
        uVar13 = local_40;
        if (local_40 != 0) goto LAB_00750f70;
LAB_00750f7c:
        uVar14 = local_3c;
        if (local_3c != 0) {
LAB_00750f88:
          local_14 = local_48;
          uVar14 = (uint)local_10;
        }
      }
      else {
        local_1c = local_44;
        if (local_40 != 0) {
LAB_00750f70:
          local_18 = local_4c;
          uVar13 = (uint)local_10;
          goto LAB_00750f7c;
        }
        uVar13 = 0;
        uVar14 = 0;
        if (local_3c != 0) {
          uVar13 = 0;
          goto LAB_00750f88;
        }
      }
      local_38 = 0;
      local_34 = 0;
      FUN_0074fa88(param_1,0,lVar17,&local_28,param_4);
      if (local_10 != 0) {
        uVar13 = local_40;
        uVar14 = local_3c;
      }
      if (uVar14 != 0) {
        local_3c = 0;
      }
      if (uVar13 != 0) {
        local_40 = 0;
      }
    }
    param_2 = puVar19;
    if ((long)puVar19 - (long)param_1 < 0x50) {
      return;
    }
  } while( true );
}

