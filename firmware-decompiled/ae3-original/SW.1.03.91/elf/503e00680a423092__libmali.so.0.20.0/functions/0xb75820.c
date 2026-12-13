// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00b75820
// address: 0xb75820
// body: available
// range: 0xb75820-0xb767df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b75820(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined ***pppuVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  int iVar24;
  long lVar25;
  undefined1 auVar26 [16];
  undefined8 local_150;
  int *local_118;
  undefined1 *local_110;
  undefined1 local_108 [8];
  long local_100;
  undefined **local_f8 [2];
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined ***local_c8;
  undefined8 local_c0;
  long local_b8;
  char *local_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  ulong local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_150 = 0;
  lVar25 = *(long *)(param_3 + 0x38);
  pcVar9 = *(code **)(**(long **)(param_3 + 0x10) + 0x70);
  if (pcVar9 != (code *)&LAB_005bb30c) {
    local_150 = (*pcVar9)();
  }
  iVar6 = *(int *)(lVar25 + 0x20);
  iVar24 = -iVar6;
  if (iVar24 < 0) {
    lVar12 = *(long *)(lVar25 + 8);
    uVar22 = iVar6 * -0x25;
    iVar20 = 0;
    do {
      if (*(long *)(lVar12 + (ulong)(uint)(iVar24 + iVar6) * 0x28 + 8) != -1) {
        local_c0 = 0;
        local_78 = (undefined1 *)CONCAT71(local_78._1_7_,1);
        local_93 = 0;
        local_b8 = 0;
        local_88 = 0;
        local_80 = 0;
        local_68 = 0;
        local_60 = 0;
        local_50 = 0;
        local_48 = (undefined1 *)0x0;
        local_38 = 0;
        local_30 = (undefined1 *)0x0;
        local_c8 = (undefined ***)CONCAT44(local_c8._4_4_,iVar20);
        local_90 = &DAT_0140e830;
        local_70 = &DAT_0140e830;
        local_58 = &DAT_0140e830;
        local_40 = &DAT_0140e830;
        lVar12 = (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28;
        uVar11 = (uint)*(byte *)(*(long *)(lVar25 + 8) + lVar12 + 0x15);
        local_b0 = (char *)CONCAT44((int)((ulong)local_b0 >> 0x20),uVar11);
        local_a8 = *(undefined4 **)(*(long *)(lVar25 + 8) + lVar12);
        local_a0 = *(undefined8 *)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28
                    + 8);
        local_98 = *(undefined4 *)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28
                    + 0x10);
        local_94 = *(undefined1 *)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28
                    + 0x17);
        if (*(char *)(lVar25 + 0x299) == '\0') {
          local_93 = *(undefined1 *)
                      (*(long *)(lVar25 + 8) +
                       (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28 + 0x14);
        }
        puVar23 = *(undefined8 **)(param_2 + 0xf0);
        local_92 = *(undefined1 *)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28
                    + 0x21);
        if (puVar23 == *(undefined8 **)(param_2 + 0xf8)) {
          FUN_00b74fdc(param_2 + 0xe8,&local_c8);
        }
        else {
          lVar12 = 0;
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = local_c8;
            puVar23[1] = 0;
            puVar23[2] = 0;
            *(uint *)(puVar23 + 3) = uVar11;
            puVar23[4] = local_a8;
            puVar23[5] = local_a0;
            *(undefined4 *)(puVar23 + 6) = local_98;
            *(undefined1 *)((long)puVar23 + 0x34) = local_94;
            *(undefined1 *)((long)puVar23 + 0x35) = local_93;
            *(undefined1 *)((long)puVar23 + 0x36) = local_92;
            std::string::string((string *)(puVar23 + 7),(string *)&local_90);
            puVar23[8] = local_88;
            puVar23[9] = local_80;
            *(string *)(puVar23 + 10) = local_78._0_1_;
            std::string::string((string *)(puVar23 + 0xb),(string *)&local_70);
            puVar23[0xc] = local_68;
            puVar23[0xd] = local_60;
            std::string::string((string *)(puVar23 + 0xe),(string *)&local_58);
            puVar23[0xf] = local_50;
            puVar23[0x10] = local_48;
            std::string::string((string *)(puVar23 + 0x11),(string *)&local_40);
            puVar23[0x12] = local_38;
            puVar23[0x13] = local_30;
            lVar12 = *(long *)(param_2 + 0xf0);
          }
          *(long *)(param_2 + 0xf0) = lVar12 + 0xa0;
        }
        std::string::string((string *)&local_110,"",0,(allocator *)local_f8);
        local_f8[1] = (undefined **)local_110;
        uVar11 = *(uint *)(param_1 + 0x30);
        local_108[4] = 1;
        local_108._0_4_ = iVar20;
        local_110 = &DAT_0140e830;
        local_f8[0] = (undefined **)CONCAT44(local_f8[0]._4_4_,iVar24);
        local_e8[4] = 1;
        local_e8._0_4_ = iVar20;
        lVar12 = *(long *)(param_1 + 0x20);
        if (uVar11 == 0) {
LAB_00b75b94:
          uVar11 = uVar11 * 2;
LAB_00b75b98:
          FUN_00b72070(param_1 + 0x20,uVar11);
          FUN_00b71f70(param_1 + 0x20,(allocator *)local_f8,&local_118);
          iVar6 = *(int *)(param_1 + 0x28) + 1;
          piVar15 = local_118;
          iVar17 = (int)local_f8[0];
LAB_00b75bc0:
          *(int *)(param_1 + 0x28) = iVar6;
          if (*piVar15 != 0x7fffffff) {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          }
          *piVar15 = iVar17;
          *(undefined ***)(piVar15 + 2) = local_f8[1];
          local_f8[1] = (undefined **)&DAT_0140e830;
          piVar15[4] = local_e8._0_4_;
          *(undefined1 *)(piVar15 + 5) = local_e8[4];
        }
        else {
          uVar10 = (ulong)(uVar11 - 1 & uVar22);
          piVar15 = (int *)(lVar12 + uVar10 * 0x18);
          iVar6 = *(int *)(lVar12 + uVar10 * 0x18);
          if (iVar24 != iVar6) {
            if (iVar6 != 0x7fffffff) {
              iVar17 = 1;
              piVar18 = (int *)0x0;
              piVar16 = piVar15;
              do {
                uVar10 = (ulong)((int)uVar10 + iVar17 & uVar11 - 1);
                if ((piVar18 == (int *)0x0) && (iVar6 == -0x80000000)) {
                  piVar18 = piVar16;
                }
                iVar17 = iVar17 + 1;
                piVar16 = (int *)(lVar12 + uVar10 * 0x18);
                iVar6 = *(int *)(lVar12 + uVar10 * 0x18);
                if (iVar24 == iVar6) goto LAB_00b758d8;
              } while (iVar6 != 0x7fffffff);
              piVar15 = piVar18;
              if (piVar18 == (int *)0x0) {
                piVar15 = piVar16;
              }
            }
            iVar6 = *(int *)(param_1 + 0x28) + 1;
            if (uVar11 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b75b94;
            iVar17 = iVar24;
            if ((uVar11 - *(int *)(param_1 + 0x2c)) - iVar6 <= uVar11 >> 3) goto LAB_00b75b98;
            goto LAB_00b75bc0;
          }
LAB_00b758d8:
          if ((undefined8 *)((long)local_f8[1] + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
          {
            local_110 = &DAT_0140e830;
            FUN_00b72028((undefined8 *)((long)local_f8[1] + -0x18),&local_118);
          }
        }
        if ((undefined8 *)(local_110 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00b72028(local_110 + -0x18,(allocator *)local_f8);
        }
        FUN_00b724c8(&local_c8);
        lVar12 = *(long *)(lVar25 + 8);
        iVar20 = iVar20 + 1;
      }
      iVar24 = iVar24 + 1;
      iVar6 = *(int *)(lVar25 + 0x20);
      uVar22 = uVar22 + 0x25;
    } while (iVar24 != 0);
  }
  else {
    lVar12 = *(long *)(lVar25 + 8);
  }
  iVar24 = 0;
  iVar20 = (int)(*(long *)(lVar25 + 0x10) - lVar12 >> 3) * -0x33333333 - iVar6;
  if (0 < iVar20) {
    uVar22 = 0;
    do {
      uVar11 = uVar22;
      if (*(long *)(lVar12 + (ulong)(uint)(iVar24 + iVar6) * 0x28 + 8) != -1) {
        local_60 = CONCAT71(local_60._1_7_,1);
        local_c0 = 0;
        local_b8 = 0;
        local_a8 = (undefined4 *)0x0;
        local_a0 = 0;
        local_b0 = &DAT_0140e830;
        local_98 = 0;
        local_90 = (undefined1 *)0x0;
        local_88 = 0;
        local_80 = local_80 & 0xffffff0000000000;
        local_78 = &DAT_0140e830;
        local_70 = (undefined1 *)0x0;
        local_68 = 0;
        local_50 = local_50 & 0xffffffffffffff00;
        local_48 = &DAT_0140e830;
        local_40 = (undefined1 *)0x0;
        local_38 = 0;
        local_30 = &DAT_0140e830;
        local_28 = 0;
        local_20 = 0;
        local_18 = &DAT_0140e830;
        local_10 = 0;
        local_8 = 0;
        local_c8 = (undefined ***)CONCAT44(local_c8._4_4_,uVar22);
        lVar12 = *(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28;
        if (*(long *)(lVar12 + 0x18) != 0) {
          if ((*(byte *)(*(long *)(lVar12 + 0x18) + 0x17) >> 5 & 1) == 0) {
            auVar26._8_8_ = 0x10;
            auVar26._0_8_ = "<unnamed alloca>";
LAB_00b75dc0:
            std::string::string((string *)local_f8,auVar26._0_8_,auVar26._8_8_,
                                (allocator *)&local_110);
          }
          else {
            auVar26 = FUN_00f0c9c8();
            if (auVar26._0_8_ != 0) goto LAB_00b75dc0;
            local_f8[0] = (undefined **)&DAT_0140e830;
          }
          std::string::swap((string *)&local_b0,(string *)local_f8);
          if (local_f8[0] + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
            FUN_00b72028(local_f8[0] + -3,&local_110);
          }
          lVar12 = *(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28;
        }
        local_98 = 1;
        if ((*(char *)(lVar12 + 0x15) == '\0') && (local_98 = 2, *(long *)(lVar12 + 8) != 0)) {
          local_98 = 0;
        }
        puVar23 = *(undefined8 **)(param_2 + 0x108);
        local_90 = *(undefined1 **)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28)
        ;
        local_88 = *(undefined8 *)
                    (*(long *)(lVar25 + 8) + (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28
                    + 8);
        local_80._0_5_ =
             CONCAT14(*(undefined1 *)
                       (*(long *)(lVar25 + 8) +
                        (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28 + 0x17),
                      *(undefined4 *)
                       (*(long *)(lVar25 + 8) +
                        (ulong)(uint)(iVar24 + *(int *)(lVar25 + 0x20)) * 0x28 + 0x10));
        if (puVar23 == *(undefined8 **)(param_2 + 0x110)) {
          FUN_00b75448(param_2 + 0x100,&local_c8);
        }
        else {
          lVar12 = 0;
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = local_c8;
            puVar23[1] = local_c0;
            puVar23[2] = local_b8;
            std::string::string((string *)(puVar23 + 3),(string *)&local_b0);
            puVar23[4] = local_a8;
            puVar23[5] = local_a0;
            *(undefined4 *)(puVar23 + 6) = local_98;
            puVar23[7] = local_90;
            puVar23[8] = local_88;
            *(undefined4 *)(puVar23 + 9) = (undefined4)local_80;
            *(undefined1 *)((long)puVar23 + 0x4c) = local_80._4_1_;
            std::string::string((string *)(puVar23 + 10),(string *)&local_78);
            puVar23[0xb] = local_70;
            puVar23[0xc] = local_68;
            *(undefined1 *)(puVar23 + 0xd) = (undefined1)local_60;
            *(char *)(puVar23 + 0xf) = (char)local_50;
            if ((char)local_50 != '\0') {
              puVar23[0xe] = local_58;
            }
            std::string::string((string *)(puVar23 + 0x10),(string *)&local_48);
            puVar23[0x11] = local_40;
            puVar23[0x12] = local_38;
            std::string::string((string *)(puVar23 + 0x13),(string *)&local_30);
            puVar23[0x14] = local_28;
            puVar23[0x15] = local_20;
            std::string::string((string *)(puVar23 + 0x16),(string *)&local_18);
            puVar23[0x17] = local_10;
            puVar23[0x18] = local_8;
            lVar12 = *(long *)(param_2 + 0x108);
          }
          *(long *)(param_2 + 0x108) = lVar12 + 200;
        }
        std::string::string((string *)&local_110,local_b0,*(ulong *)(local_b0 + -0x18),
                            (allocator *)local_f8);
        local_f8[1] = (undefined **)local_110;
        uVar11 = uVar22 + 1;
        uVar3 = *(uint *)(param_1 + 0x30);
        local_108[4] = 0;
        local_108._0_4_ = uVar22;
        local_f8[0] = (undefined **)CONCAT44(local_f8[0]._4_4_,iVar24);
        local_110 = &DAT_0140e830;
        local_e8[4] = 0;
        local_e8._0_4_ = uVar22;
        lVar12 = *(long *)(param_1 + 0x20);
        if (uVar3 == 0) {
LAB_00b76004:
          uVar3 = uVar3 * 2;
LAB_00b76008:
          FUN_00b72070(param_1 + 0x20,uVar3);
          FUN_00b71f70(param_1 + 0x20,(allocator *)local_f8,&local_118);
          iVar6 = *(int *)(param_1 + 0x28) + 1;
          piVar15 = local_118;
          iVar17 = (int)local_f8[0];
LAB_00b76034:
          *(int *)(param_1 + 0x28) = iVar6;
          if (*piVar15 != 0x7fffffff) {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          }
          *piVar15 = iVar17;
          *(undefined ***)(piVar15 + 2) = local_f8[1];
          local_f8[1] = (undefined **)&DAT_0140e830;
          piVar15[4] = local_e8._0_4_;
          *(undefined1 *)(piVar15 + 5) = local_e8[4];
        }
        else {
          uVar10 = (ulong)(iVar24 * 0x25 & uVar3 - 1);
          piVar15 = (int *)(lVar12 + uVar10 * 0x18);
          iVar6 = *(int *)(lVar12 + uVar10 * 0x18);
          if (iVar24 != iVar6) {
            if (iVar6 != 0x7fffffff) {
              iVar17 = 1;
              piVar18 = (int *)0x0;
              piVar16 = piVar15;
              do {
                uVar10 = (ulong)((int)uVar10 + iVar17 & uVar3 - 1);
                if ((piVar18 == (int *)0x0) && (iVar6 == -0x80000000)) {
                  piVar18 = piVar16;
                }
                iVar17 = iVar17 + 1;
                piVar16 = (int *)(lVar12 + uVar10 * 0x18);
                iVar6 = *(int *)(lVar12 + uVar10 * 0x18);
                if (iVar24 == iVar6) goto LAB_00b75cc0;
              } while (iVar6 != 0x7fffffff);
              piVar15 = piVar18;
              if (piVar18 == (int *)0x0) {
                piVar15 = piVar16;
              }
            }
            iVar6 = *(int *)(param_1 + 0x28) + 1;
            if (uVar3 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b76004;
            iVar17 = iVar24;
            if ((uVar3 - *(int *)(param_1 + 0x2c)) - iVar6 <= uVar3 >> 3) goto LAB_00b76008;
            goto LAB_00b76034;
          }
LAB_00b75cc0:
          if ((undefined8 *)((long)local_f8[1] + -0x18) != &std::string::_Rep::_S_empty_rep_storage)
          {
            local_110 = &DAT_0140e830;
            FUN_00b72028((undefined8 *)((long)local_f8[1] + -0x18),&local_118);
          }
        }
        if ((undefined8 *)(local_110 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00b72028(local_110 + -0x18,(allocator *)local_f8);
        }
        FUN_00b72654(&local_c8);
      }
      iVar24 = iVar24 + 1;
      if (iVar24 == iVar20) break;
      iVar6 = *(int *)(lVar25 + 0x20);
      lVar12 = *(long *)(lVar25 + 8);
      uVar22 = uVar11;
    } while( true );
  }
  puVar13 = *(undefined4 **)(lVar25 + 0x58);
  puVar21 = *(undefined4 **)(lVar25 + 0x60);
  if (puVar13 != puVar21) {
    do {
      while( true ) {
        local_c0 = 0;
        local_b8 = 0;
        local_c8 = (undefined ***)&DAT_0140e830;
        FUN_00b72298(*puVar13,(string *)&local_c8,local_150);
        if (*(char *)((long)puVar13 + 9) != '\0') break;
        uVar22 = *(uint *)(param_1 + 0x30);
        iVar24 = puVar13[1];
        lVar12 = *(long *)(param_1 + 0x20);
        if (uVar22 == 0) {
LAB_00b76364:
          lVar19 = lVar12 + (ulong)uVar22 * 0x18;
        }
        else {
          uVar11 = iVar24 * 0x25 & uVar22 - 1;
          lVar19 = lVar12 + (ulong)uVar11 * 0x18;
          iVar6 = *(int *)(lVar12 + (ulong)uVar11 * 0x18);
          if (iVar24 != iVar6) {
            if (iVar6 != 0x7fffffff) {
              iVar6 = 1;
              do {
                uVar11 = uVar11 + iVar6;
                iVar6 = iVar6 + 1;
                uVar11 = uVar11 & uVar22 - 1;
                lVar19 = lVar12 + (ulong)uVar11 * 0x18;
                iVar20 = *(int *)(lVar12 + (ulong)uVar11 * 0x18);
                if (iVar24 == iVar20) goto LAB_00b76194;
              } while (iVar20 != 0x7fffffff);
            }
            goto LAB_00b76364;
          }
        }
LAB_00b76194:
        if (*(char *)(lVar19 + 0x14) == '\0') {
          lVar12 = *(long *)(param_2 + 0x100) + (ulong)*(uint *)(lVar19 + 0x10) * 200;
          std::string::assign((string *)(lVar12 + 0x50),(string *)&local_c8);
          *(undefined8 *)(lVar12 + 0x58) = local_c0;
          *(long *)(lVar12 + 0x60) = local_b8;
          *(undefined1 *)(*(long *)(param_2 + 0x100) + (ulong)*(uint *)(lVar19 + 0x10) * 200 + 0x68)
               = *(undefined1 *)(puVar13 + 2);
          break;
        }
        lVar12 = *(long *)(param_2 + 0xe8) + (ulong)*(uint *)(lVar19 + 0x10) * 0xa0;
        std::string::assign((string *)(lVar12 + 0x38),(string *)&local_c8);
        *(undefined8 *)(lVar12 + 0x40) = local_c0;
        *(long *)(lVar12 + 0x48) = local_b8;
        *(undefined1 *)(*(long *)(param_2 + 0xe8) + (ulong)*(uint *)(lVar19 + 0x10) * 0xa0 + 0x50) =
             *(undefined1 *)(puVar13 + 2);
        pppuVar7 = local_c8 + -3;
        if (pppuVar7 == (undefined ***)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b76128;
LAB_00b761fc:
        puVar13 = puVar13 + 3;
        FUN_00b72028(pppuVar7,local_f8);
        if (puVar21 == puVar13) goto LAB_00b76210;
      }
      pppuVar7 = local_c8 + -3;
      if (pppuVar7 != (undefined ***)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b761fc;
LAB_00b76128:
      puVar13 = puVar13 + 3;
    } while (puVar21 != puVar13);
  }
LAB_00b76210:
  uVar22 = *(uint *)(lVar25 + 0x80);
  uVar10 = 0;
  if (uVar22 != 0) {
    do {
      uVar8 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
      uVar11 = *(uint *)(param_1 + 0x30);
      lVar12 = *(long *)(param_1 + 0x20);
      iVar24 = *(int *)(*(long *)(lVar25 + 0x78) + uVar8);
      uVar14 = *(undefined8 *)(*(long *)(lVar25 + 0x78) + uVar8 + 8);
      if (uVar11 == 0) {
LAB_00b762a0:
        lVar12 = *(long *)(param_2 + 0x100) +
                 (ulong)*(uint *)(lVar12 + (ulong)uVar11 * 0x18 + 0x10) * 200;
        cVar4 = *(char *)(lVar12 + 0x78);
      }
      else {
        uVar5 = uVar11 - 1;
        uVar3 = iVar24 * 0x25 & uVar5;
        lVar19 = (ulong)uVar3 * 0x18;
        if (iVar24 != *(int *)(lVar12 + lVar19)) {
          if (*(int *)(lVar12 + lVar19) == 0x7fffffff) goto LAB_00b762a0;
          iVar6 = 2;
          uVar3 = uVar3 + 1 & uVar5;
          lVar19 = (ulong)uVar3 * 0x18;
          iVar20 = *(int *)(lVar12 + lVar19);
          while (iVar24 != iVar20) {
            if (iVar20 == 0x7fffffff) goto LAB_00b762a0;
            uVar3 = uVar3 + iVar6;
            iVar6 = iVar6 + 1;
            uVar3 = uVar3 & uVar5;
            lVar19 = (ulong)uVar3 * 0x18;
            iVar20 = *(int *)(lVar12 + lVar19);
          }
        }
        lVar12 = *(long *)(param_2 + 0x100) + (ulong)*(uint *)(lVar12 + lVar19 + 0x10) * 200;
        cVar4 = *(char *)(lVar12 + 0x78);
      }
      if (cVar4 == '\0') {
        *(undefined1 *)(lVar12 + 0x78) = 1;
      }
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar11;
      *(undefined8 *)(lVar12 + 0x70) = uVar14;
    } while (uVar11 != uVar22);
  }
  if (*(int *)(lVar25 + 0x44) != -1) {
    local_d8 = 1;
    local_b8 = param_1 + 8;
    local_e0 = 0;
    local_f8[0] = &PTR_FUN_01396850;
    local_d0 = param_2 + 0x90;
    local_b0 = (char *)(param_1 + 0x20);
    local_e8 = (undefined1  [8])0x0;
    local_f8[1] = (undefined **)0x0;
    local_a0 = 0x800000000;
    local_c8 = local_f8;
    local_c0 = param_4;
    local_a8 = &local_98;
    FUN_00b72d20(&local_c8);
    if (local_a8 != &local_98) {
      free(local_a8);
    }
    FUN_0101eb04(local_f8);
  }
  puVar23 = *(undefined8 **)(param_3 + 0x270);
  puVar2 = puVar23 + (ulong)*(uint *)(param_3 + 0x278) * 4;
  if (puVar23 == puVar2) {
    return;
  }
  do {
    uVar22 = *(uint *)(param_1 + 0x30);
    lVar25 = *(long *)(param_1 + 0x20);
    if (uVar22 == 0) {
LAB_00b765e0:
      lVar12 = lVar25 + (ulong)uVar22 * 0x18;
    }
    else {
      iVar24 = *(int *)(puVar23 + 2);
      uVar11 = iVar24 * 0x25 & uVar22 - 1;
      lVar12 = lVar25 + (ulong)uVar11 * 0x18;
      iVar6 = *(int *)(lVar25 + (ulong)uVar11 * 0x18);
      if (iVar24 != iVar6) {
        if (iVar6 != 0x7fffffff) {
          iVar6 = 1;
          do {
            uVar11 = uVar11 + iVar6;
            iVar6 = iVar6 + 1;
            uVar11 = uVar11 & uVar22 - 1;
            lVar12 = lVar25 + (ulong)uVar11 * 0x18;
            iVar20 = *(int *)(lVar25 + (ulong)uVar11 * 0x18);
            if (iVar24 == iVar20) goto LAB_00b76468;
          } while (iVar20 != 0x7fffffff);
        }
        goto LAB_00b765e0;
      }
    }
LAB_00b76468:
    if (*(char *)(lVar12 + 0x14) == '\0') {
      lVar25 = 0;
      lVar12 = *(long *)(param_2 + 0x100) + (ulong)*(uint *)(lVar12 + 0x10) * 200;
      local_110 = (undefined1 *)(lVar12 + 0x80);
      local_108 = (undefined1  [8])(lVar12 + 0x98);
      local_100 = lVar12 + 0xb0;
      local_f8[0] = (undefined **)*puVar23;
      local_f8[1] = (undefined **)puVar23[1];
      local_e8 = (undefined1  [8])puVar23[3];
      do {
        local_a0 = *(undefined8 *)(local_108 + lVar25 + -8);
        puVar1 = (undefined8 *)((long)local_f8 + lVar25);
        lVar25 = lVar25 + 8;
        local_c8 = (undefined ***)&PTR_FUN_01396850;
        local_a8 = (undefined4 *)CONCAT44(local_a8._4_4_,1);
        local_b0 = (char *)0x0;
        local_b8 = 0;
        local_c0 = 0;
        FUN_00e75c08(*puVar1,&local_c8,param_4,0);
        FUN_0101eb04(&local_c8);
      } while (lVar25 != 0x18);
      puVar23 = puVar23 + 4;
      if (puVar2 == puVar23) {
        return;
      }
    }
    else {
      lVar25 = 0;
      lVar12 = *(long *)(param_2 + 0xe8) + (ulong)*(uint *)(lVar12 + 0x10) * 0xa0;
      local_110 = (undefined1 *)(lVar12 + 0x58);
      local_108 = (undefined1  [8])(lVar12 + 0x70);
      local_100 = lVar12 + 0x88;
      local_f8[0] = (undefined **)*puVar23;
      local_f8[1] = (undefined **)puVar23[1];
      local_e8 = (undefined1  [8])puVar23[3];
      do {
        local_a0 = *(undefined8 *)(local_108 + lVar25 + -8);
        puVar1 = (undefined8 *)((long)local_f8 + lVar25);
        lVar25 = lVar25 + 8;
        local_c8 = (undefined ***)&PTR_FUN_01396850;
        local_a8 = (undefined4 *)CONCAT44(local_a8._4_4_,1);
        local_b0 = (char *)0x0;
        local_b8 = 0;
        local_c0 = 0;
        FUN_00e75c08(*puVar1,&local_c8,param_4,0);
        FUN_0101eb04(&local_c8);
      } while (lVar25 != 0x18);
      puVar23 = puVar23 + 4;
      if (puVar2 == puVar23) {
        return;
      }
    }
  } while( true );
}

