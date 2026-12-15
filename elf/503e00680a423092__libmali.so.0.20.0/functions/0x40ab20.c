// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0040ab20
// address: 0x40ab20
// body: available
// range: 0x40ab20-0x40cfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040ab20(undefined8 *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  undefined8 *__dest;
  undefined8 *__dest_00;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  char *__s;
  size_t sVar14;
  long *plVar15;
  undefined *puVar16;
  long *plVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined4 uVar20;
  long *local_180;
  void *local_170;
  long lStack_168;
  long local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  void *local_120;
  long lStack_118;
  long local_110;
  undefined *local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  undefined8 local_e0;
  void *local_d8;
  long local_d0;
  long local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  uint uStack_a4;
  int local_a0;
  ushort local_9c;
  undefined1 uStack_9a;
  byte bStack_99;
  undefined1 local_98;
  byte bStack_97;
  byte bStack_96;
  byte bStack_95;
  uint uStack_94;
  void *local_90;
  long lStack_88;
  long local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  undefined8 uStack_30;
  long local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uStack_f0 = CONCAT44(uStack_f0._4_4_,2);
  local_f8 = &DAT_011b14d0;
  FUN_003f6ea0(&local_d8);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0xf7) {
    iVar7 = *(int *)(param_1 + 5);
    if (iVar7 == 0xf7) {
      iVar7 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = iVar7;
      iVar8 = *(int *)(param_1 + 8);
      if (iVar7 != 0x53) {
        if (iVar8 != 0xf7) goto LAB_0040ab7c;
        if (iVar7 != 0xf7) goto LAB_0040b06c;
        iVar7 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar7;
        iVar8 = *(int *)(param_1 + 8);
        if (iVar7 == 0x90) goto LAB_0040b200;
        goto LAB_0040b288;
      }
      local_48 = (void *)((ulong)local_48 & 0xffffffff00000000);
      if (iVar8 != 0xf7) {
        lVar10 = param_1[0x11];
        *(undefined4 *)(param_1 + 8) = 0xf7;
        uVar6 = 0x53;
        goto LAB_0040b184;
      }
    }
    else {
      if (iVar7 != 0x53) {
LAB_0040b06c:
        if (iVar7 == 0x90) {
          iVar8 = 0xf7;
          goto LAB_0040b200;
        }
LAB_0040b074:
        iVar7 = *(int *)(param_1 + 5);
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar7;
          iVar8 = *(int *)(param_1 + 8);
          if (iVar7 == 0x49) {
            if (iVar8 == 0xf7) goto LAB_0040bae4;
            goto LAB_0040ae84;
          }
LAB_0040b978:
          if (iVar8 != 0xf7) goto joined_r0x0040aed8;
          iVar7 = *(int *)(param_1 + 5);
        }
        else if (iVar7 == 0x49) {
LAB_0040bae4:
          *(undefined4 *)(param_1 + 5) = 0xf7;
          goto LAB_0040ae8c;
        }
LAB_0040b088:
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar7;
        }
        if (iVar7 != 0xf2) {
LAB_0040ab94:
          piVar9 = (int *)FUN_004068c0(param_1,2,&local_d8);
          if (piVar9 == (int *)0x0) {
            return 0;
          }
          if (*piVar9 != 0) {
LAB_0040abb4:
            bVar1 = false;
LAB_0040abb8:
            iVar8 = *(int *)(param_1 + 8);
            if (iVar8 != 0xf7) goto LAB_0040abc4;
            iVar7 = *(int *)(param_1 + 5);
LAB_0040b4dc:
            if (iVar7 == 0xf7) {
              iVar7 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar7;
              iVar8 = *(int *)(param_1 + 8);
              if (iVar7 == 10) {
                if (iVar8 == 0xf7) goto LAB_0040bbd4;
                goto LAB_0040b538;
              }
              if (iVar8 == 0xf7) goto LAB_0040b4ec;
              goto LAB_0040abcc;
            }
            if (iVar7 == 10) {
LAB_0040bbd4:
              *(undefined4 *)(param_1 + 5) = 0xf7;
              goto LAB_0040bbdc;
            }
LAB_0040b4ec:
            if (iVar7 == 0xf7) {
              iVar7 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar7;
            }
            if (iVar7 == 0x35) {
              iVar8 = *(int *)(param_1 + 8);
              goto LAB_0040b500;
            }
LAB_0040abd4:
            if (*piVar9 == 10) {
              for (plVar17 = *(long **)(piVar9 + 8); plVar17 != (long *)0x0;
                  plVar17 = (long *)*plVar17) {
                if ((*(int *)plVar17[1] == 0x5f) && (*(long *)((int *)plVar17[1] + 4) == 0)) {
                  lVar10 = FUN_00513ce0(param_1[1],*(undefined8 *)(piVar9 + 4),
                                        *(undefined8 *)(piVar9 + 6));
                  lVar13 = FUN_00513ce0(param_1[1],plVar17[0xc],plVar17[0xd]);
                  if ((lVar13 == 0) || (lVar10 == 0)) {
                    FUN_00512fa0(param_1[3]);
                  }
                  FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                               "Struct \'%s\' contains unsized array \'%s\'\n",lVar10,lVar13);
                }
              }
joined_r0x0040c740:
              if (param_2 != 0) {
                return param_2;
              }
LAB_0040ba50:
              lVar10 = FUN_003f5840(param_1[1]);
              if (lVar10 == 0) {
                FUN_00512fa0(param_1[3]);
                return param_2;
              }
              return lVar10;
            }
            iVar8 = *(int *)(param_1 + 8);
            if (iVar8 == 0xf7) {
              iVar8 = *(int *)(param_1 + 5);
              if (iVar8 == 0xf7) {
                iVar7 = FUN_00400840(param_1,param_1 + 6);
                *(int *)(param_1 + 5) = iVar7;
                if (iVar7 == 7) goto LAB_0040b478;
                iVar8 = *(int *)(param_1 + 8);
                if (iVar8 != 0xf7) goto LAB_0040abf4;
                iVar8 = iVar7;
                if (iVar7 != 0xf7) goto LAB_0040b3f8;
                iVar8 = FUN_00400840(param_1,&local_f8);
              }
              else {
                if (iVar8 == 7) {
LAB_0040b478:
                  uStack_138 = CONCAT17(bStack_99,CONCAT16(uStack_9a,CONCAT24(local_9c,local_a0)));
                  puVar16 = PTR_s_<with_no_name>_01351c58;
                  uVar11 = DAT_01351c60;
LAB_0040b138:
                  local_130 = CONCAT44(uStack_94,
                                       CONCAT13(bStack_95,
                                                CONCAT12(bStack_96,CONCAT11(bStack_97,local_98))));
                  lVar10 = FUN_00409180(param_1,piVar9,&local_170,puVar16,uVar11,param_2);
                  return lVar10;
                }
LAB_0040b3f8:
                local_f8 = (undefined *)param_1[6];
                uStack_f0 = param_1[7];
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
            }
            else {
              if (iVar8 == 7) goto LAB_0040b478;
LAB_0040abf4:
              local_f8 = (undefined *)param_1[9];
              uStack_f0 = param_1[10];
              *(undefined4 *)(param_1 + 8) = 0xf7;
            }
            cVar4 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),iVar8);
            if (cVar4 == '\0') {
              lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
              if (lVar10 != 0) {
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Expected identifier, found \'%s\'\n",lVar10);
                return 0;
              }
            }
            else {
              lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
              if (lVar10 != 0) {
                FUN_00512fc0(param_1[3],0xe,*(undefined4 *)((long)param_1 + 0xd4),
                             "Keyword \'%s\' is reserved\n",lVar10);
                return 0;
              }
            }
            goto LAB_0040b6d4;
          }
          iVar8 = *(int *)(param_1 + 8);
          if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
            iVar8 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar8;
          }
          if ((((iVar8 != 0x59) && (iVar8 != 0xe9)) && (iVar8 != 0x46)) &&
             ((iVar8 != 0x52 && (2 < iVar8 - 0xd1U)))) goto LAB_0040abb4;
          *piVar9 = 0x2d;
          iVar8 = *(int *)(param_1 + 8);
          if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
            iVar8 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar8;
          }
          if (iVar8 == 0x59) {
            bStack_99 = bStack_99 & 0xf0;
            uStack_9a = 4;
            piVar9[0xe] = 1;
          }
          else if (iVar8 == 0xe9) {
            bStack_99 = bStack_99 & 0xf0 | 8;
            uStack_9a = 0;
            piVar9[0xe] = 2;
          }
          else if (iVar8 == 0x46) {
            bStack_99 = bStack_99 & 0xf0;
            uStack_9a = 8;
            piVar9[0xe] = 3;
          }
          else if (iVar8 == 0x52) {
            bStack_99 = bStack_99 & 0xf0;
            uStack_9a = 0x10;
            piVar9[0xe] = 4;
          }
          else if (iVar8 == 0xd2) {
            bStack_99 = bStack_99 & 0xf0 | 2;
            uStack_9a = 0;
          }
          else if (iVar8 == 0xd3) {
            bStack_99 = bStack_99 & 0xf0 | 4;
            uStack_9a = 0;
          }
          else {
            bStack_99 = bStack_99 & 0xf0 | 1;
            uStack_9a = 0;
          }
          local_9c = local_9c & 0x7fff;
          if (*(int *)(param_1 + 8) == 0xf7) {
            if (*(int *)(param_1 + 5) == 0xf7) {
              FUN_00400840(param_1,0);
            }
            else {
              *(undefined4 *)(param_1 + 5) = 0xf7;
            }
          }
          else {
            *(undefined4 *)(param_1 + 8) = 0xf7;
          }
          local_130 = CONCAT44(uStack_94,
                               CONCAT13(bStack_95,CONCAT12(bStack_96,CONCAT11(bStack_97,local_98))))
          ;
          uStack_148 = CONCAT44(local_ac,local_b0);
          local_140 = CONCAT44(uStack_a4,local_a8);
          uStack_138 = CONCAT17(bStack_99,CONCAT16(uStack_9a,CONCAT24(local_9c,local_a0)));
          local_170 = local_d8;
          lStack_168 = local_d0;
          local_160 = local_c8;
          uStack_158 = uStack_c0;
          local_150 = local_b8;
          iVar8 = FUN_00409b20(param_1,piVar9,param_2,&local_170);
          if (iVar8 == 0) {
            return 0;
          }
          iVar8 = *(int *)(param_1 + 8);
          if (iVar8 == 0xf7) {
            iVar7 = *(int *)(param_1 + 5);
            if (iVar7 == 0xf7) {
              bVar1 = true;
              iVar8 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar8;
              if (iVar8 == 7) goto joined_r0x0040c740;
              goto LAB_0040abb8;
            }
            if (iVar7 == 7) goto joined_r0x0040c740;
            bVar1 = true;
            goto LAB_0040b4dc;
          }
          bVar1 = true;
          if (iVar8 == 7) goto joined_r0x0040c740;
LAB_0040abc4:
          if (iVar8 == 10) {
LAB_0040b538:
            iVar8 = *(int *)(param_1 + 5);
            *(undefined4 *)(param_1 + 8) = 0xf7;
            if (iVar8 == 0xf7) {
LAB_0040bbdc:
              iVar7 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar7;
              iVar8 = *(int *)(param_1 + 8);
              if (iVar7 != 0x35) {
                if (iVar8 == 0xf7) goto LAB_0040b558;
                local_f8 = (undefined *)param_1[9];
                uStack_f0 = param_1[10];
                *(undefined4 *)(param_1 + 8) = 0xf7;
                goto LAB_0040b578;
              }
              goto LAB_0040b500;
            }
            iVar7 = iVar8;
            if (iVar8 != 0x35) {
LAB_0040b558:
              iVar8 = iVar7;
              if (iVar8 == 0xf7) {
                iVar8 = FUN_00400840(param_1,&local_f8);
              }
              else {
                *(undefined4 *)(param_1 + 5) = 0xf7;
                local_f8 = (undefined *)param_1[6];
                uStack_f0 = param_1[7];
              }
LAB_0040b578:
              cVar4 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),iVar8);
              if (cVar4 == '\0') {
                lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
                if (lVar10 == 0) goto LAB_0040bfd0;
                FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                             "Expected identifier, found \'%s\'\n",lVar10);
                iVar8 = *(int *)(param_1 + 8);
              }
              else {
                lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
                if (lVar10 == 0) {
LAB_0040bfd0:
                  FUN_00512fa0(param_1[3]);
                  iVar8 = *(int *)(param_1 + 8);
                }
                else {
                  FUN_00512fc0(param_1[3],0xe,*(undefined4 *)((long)param_1 + 0xd4),
                               "Keyword \'%s\' is reserved\n");
                  iVar8 = *(int *)(param_1 + 8);
                }
              }
LAB_0040b500:
              if (iVar8 != 0xf7) goto LAB_0040b0b8;
              iVar8 = *(int *)(param_1 + 5);
            }
            if (iVar8 == 0xf7) {
              iVar8 = FUN_00400840(param_1,&local_f8);
            }
            else {
              *(undefined4 *)(param_1 + 5) = 0xf7;
              local_f8 = (undefined *)param_1[6];
              uStack_f0 = param_1[7];
            }
          }
          else {
LAB_0040abcc:
            if (iVar8 != 0x35) goto LAB_0040abd4;
LAB_0040b0b8:
            local_f8 = (undefined *)param_1[9];
            uStack_f0 = param_1[10];
            *(undefined4 *)(param_1 + 8) = 0xf7;
          }
          uVar11 = 0x35;
          if (iVar8 != 0x35) goto LAB_0040b7c0;
          cVar4 = FUN_00400f40(param_1,local_f8,uStack_f0);
          if (cVar4 == '\0') {
            lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
            if (lVar10 == 0) {
              FUN_00512fa0(param_1[3]);
            }
            else {
              FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)param_1 + 0xd4),
                           "Illegal identifier name \'%s\'\n");
            }
          }
          iVar8 = *(int *)(param_1 + 8);
          if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
            iVar8 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar8;
          }
          uVar18 = uStack_f0;
          puVar16 = local_f8;
          if (iVar8 != 0xd) {
            uStack_138 = CONCAT17(bStack_99,CONCAT16(uStack_9a,CONCAT24(local_9c,local_a0)));
            uVar11 = uStack_f0;
            goto LAB_0040b138;
          }
          if (bVar1) {
            uVar11 = 7;
            iVar8 = 0xd;
          }
          else {
            if ((uStack_94 & 1) != 0) {
              FUN_00512fc0(param_1[3],0x33,*(undefined4 *)((long)param_1 + 0xd4),
                           "Only output values can be declared invariant\n");
              return 0;
            }
            local_50 = CONCAT44(uStack_94,
                                CONCAT13(bStack_95,CONCAT12(bStack_96,CONCAT11(bStack_97,local_98)))
                               );
            uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
            iVar8 = *(int *)(param_1 + 8);
            local_90 = local_d8;
            lStack_88 = local_d0;
            uStack_68 = CONCAT44(local_ac,local_b0);
            local_80 = local_c8;
            uStack_78 = uStack_c0;
            local_60 = CONCAT44(uStack_a4,local_a8);
            uStack_58 = CONCAT17(bStack_99,CONCAT16(uStack_9a,CONCAT24(local_9c,local_a0)));
            local_70 = local_b8;
            if (iVar8 == 0xf7) {
              iVar8 = *(int *)(param_1 + 5);
              if (iVar8 == 0xf7) {
                iVar8 = FUN_00400840(param_1,0);
              }
              else {
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
            }
            else {
              *(undefined4 *)(param_1 + 8) = 0xf7;
            }
            uVar11 = 0xd;
            if (iVar8 == 0xd) {
              if (param_1[0xc] != param_1[0xb]) {
                lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],puVar16,uVar18);
                if (lVar10 != 0) {
                  FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                               "Function \'%s\' declared or defined inside function\n",lVar10);
                  return 0;
                }
                goto LAB_0040bd84;
              }
              iVar8 = *(int *)(param_1 + 8);
              if (iVar8 == 0xf7) {
                iVar8 = *(int *)(param_1 + 5);
                if (iVar8 == 0xf7) {
                  iVar8 = FUN_00400840(param_1,param_1 + 6);
                  *(int *)(param_1 + 5) = iVar8;
                  if (iVar8 != 0x5e) goto LAB_0040bdc0;
                  iVar8 = 0x5e;
                  if (*(int *)(param_1 + 8) != 0xf7) goto LAB_0040c7b4;
LAB_0040c598:
                  local_180 = (long *)0x0;
                  *(undefined4 *)(param_1 + 5) = 0xf7;
                  goto LAB_0040c5a4;
                }
                if (iVar8 == 0x5e) goto LAB_0040c598;
LAB_0040bdc0:
                if (iVar8 != 0xe) {
                  uVar19 = 0;
                  local_180 = (long *)0x0;
                  plVar17 = (long *)0x0;
                  do {
                    local_e8 = "$$";
                    local_e0 = CONCAT44(local_e0._4_4_,2);
                    FUN_003f6ea0(&local_48);
                    lVar10 = FUN_004068c0(param_1,1,&local_48);
                    if (lVar10 == 0) {
                      return 0;
                    }
                    if (*(int *)(param_1 + 8) == 0xf7) {
                      if (*(int *)(param_1 + 5) == 0xf7) {
                        iVar8 = FUN_00400840(param_1,param_1 + 6);
                        *(int *)(param_1 + 5) = iVar8;
                        if (iVar8 == 0x35) {
                          iVar8 = *(int *)(param_1 + 8);
                          uVar20 = *(undefined4 *)((long)param_1 + 0xd4);
                          if (iVar8 != 0xf7) {
                            local_e8 = (char *)param_1[9];
                            local_e0 = param_1[10];
                            *(undefined4 *)(param_1 + 8) = 0xf7;
                            if (iVar8 != 0x35) {
                              uVar12 = param_1[3];
                              uVar11 = FUN_00423c00();
                              uVar18 = FUN_00423c00(iVar8);
                              FUN_00512fc0(uVar12,0xc,uVar20,"Expected token \'%s\', found \'%s\'\n"
                                           ,uVar11,uVar18);
                              return 0;
                            }
                            goto LAB_0040bf38;
                          }
                          goto LAB_0040bf24;
                        }
                      }
                      else if (*(int *)(param_1 + 5) == 0x35) {
                        uVar20 = *(undefined4 *)((long)param_1 + 0xd4);
LAB_0040bf24:
                        *(undefined4 *)(param_1 + 5) = 0xf7;
                        local_e8 = (char *)param_1[6];
                        local_e0 = param_1[7];
                        goto LAB_0040bf38;
                      }
LAB_0040be40:
                      __s = (char *)FUN_003d5880(param_1[1],0x12);
                      if (__s == (char *)0x0) goto LAB_0040bd84;
                      uVar20 = 0;
                      snprintf(__s,0x12,"$$%u",uVar19);
                      local_e8 = __s;
                      sVar14 = strlen(__s);
                      local_e0 = CONCAT44(local_e0._4_4_,(int)sVar14);
                      uVar19 = (ulong)((int)uVar19 + 1);
                    }
                    else {
                      if (*(int *)(param_1 + 8) != 0x35) goto LAB_0040be40;
                      uVar20 = *(undefined4 *)((long)param_1 + 0xd4);
                      local_e8 = (char *)param_1[9];
                      local_e0 = param_1[10];
                      *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0040bf38:
                      cVar4 = FUN_00400f40(param_1,local_e8,local_e0);
                      if (cVar4 == '\0') {
                        lVar13 = FUN_00513ce0(*(undefined8 *)param_1[3],local_e8,local_e0);
                        if (lVar13 == 0) {
                          FUN_00512fa0(param_1[3]);
                        }
                        else {
                          FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Illegal identifier name \'%s\'\n");
                        }
                      }
                    }
                    iVar8 = *(int *)(param_1 + 8);
                    if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
                      iVar8 = FUN_00400840(param_1,param_1 + 6);
                      *(int *)(param_1 + 5) = iVar8;
                    }
                    if ((iVar8 == 0xf) && (lVar10 = FUN_00406680(param_1,lVar10), lVar10 == 0))
                    goto LAB_0040bd84;
                    local_130 = local_8;
                    local_170 = local_48;
                    lStack_168 = lStack_40;
                    local_160 = local_38;
                    uStack_158 = uStack_30;
                    local_150 = local_28;
                    uStack_148 = uStack_20;
                    local_140 = local_18;
                    uStack_138 = uStack_10;
                    plVar15 = (long *)FUN_003f7580(param_1[1],lVar10,&local_170,&local_e8,0,uVar20);
                    if (plVar15 == (long *)0x0) goto LAB_0040bd84;
                    if (plVar17 == (long *)0x0) {
                      local_180 = plVar15;
                    }
                    else {
                      *plVar17 = (long)plVar15;
                    }
                    iVar8 = *(int *)(param_1 + 8);
                    plVar17 = plVar15;
                    if (iVar8 == 0xf7) {
                      iVar8 = *(int *)(param_1 + 5);
                      if (iVar8 == 0xf7) {
                        iVar7 = FUN_00400840(param_1,param_1 + 6);
                        *(int *)(param_1 + 5) = iVar7;
                        iVar8 = *(int *)(param_1 + 8);
                        if (iVar7 != 10) goto LAB_0040aee8;
                        if (iVar8 != 0xf7) goto LAB_0040befc;
                      }
                      else if (iVar8 != 10) goto LAB_0040c7c0;
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                    }
                    else {
                      if (iVar8 != 10) goto LAB_0040aee8;
LAB_0040befc:
                      *(undefined4 *)(param_1 + 8) = 0xf7;
                    }
                  } while( true );
                }
                iVar8 = *(int *)(param_1 + 8);
                local_180 = (long *)0x0;
LAB_0040aee8:
                if (iVar8 == 0xf7) {
                  iVar8 = *(int *)(param_1 + 5);
                  goto LAB_0040c7c0;
                }
                *(undefined4 *)(param_1 + 8) = 0xf7;
              }
              else {
                if (iVar8 != 0x5e) goto LAB_0040bdc0;
                iVar8 = *(int *)(param_1 + 5);
LAB_0040c7b4:
                local_180 = (long *)0x0;
                *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0040c7c0:
                if (iVar8 == 0xf7) {
LAB_0040c5a4:
                  iVar8 = FUN_00400840(param_1,0);
                }
                else {
                  *(undefined4 *)(param_1 + 5) = 0xf7;
                }
              }
              uVar11 = 0xe;
              if (iVar8 == 0xe) {
                local_170 = local_90;
                lStack_168 = lStack_88;
                local_160 = local_80;
                uStack_158 = uStack_78;
                local_150 = local_70;
                uStack_148 = uStack_68;
                local_140 = local_60;
                uStack_138 = uStack_58;
                local_130 = local_50;
                plVar17 = (long *)FUN_00514480(param_1[1],puVar16,uVar18,piVar9,&local_170,uVar5);
                if (plVar17 == (long *)0x0) {
LAB_0040bd84:
                  FUN_00512fa0(param_1[3]);
                  return 0;
                }
                plVar17[0x11] = (long)local_180;
                __dest = (undefined8 *)FUN_005140c0(param_1[0xc],puVar16,uVar18);
                if ((__dest != (void *)0x0) &&
                   ((byte)((*(byte *)((long)__dest + 0x139) & 0xf) - 5) < 2)) {
                  iVar8 = FUN_0051dba0(param_1,__dest[2],__dest[3],&local_48,*__dest);
                  if (iVar8 == 0) goto LAB_0040c9bc;
                  if (local_48 == (void *)0x0) {
                    __dest = (undefined8 *)*__dest;
                  }
                  else {
                    memcpy(__dest,local_48,0x140);
                  }
                }
                *plVar17 = (long)__dest;
                if (*(long *)param_1[0xb] != 0) {
                  __dest_00 = (undefined8 *)FUN_005140c0(*(long *)param_1[0xb],puVar16,uVar18);
                  if ((__dest_00 != (void *)0x0) &&
                     ((byte)((*(byte *)((long)__dest_00 + 0x139) & 0xf) - 5) < 2)) {
                    iVar8 = FUN_0051dba0(param_1,__dest_00[2],__dest_00[3],&local_48,*__dest_00);
                    if (iVar8 == 0) {
LAB_0040c9bc:
                      FUN_00512fa0(param_1[3]);
                      FUN_00512fa0(param_1[3]);
                      return 0;
                    }
                    if (local_48 == (void *)0x0) {
                      __dest_00 = (undefined8 *)*__dest_00;
                    }
                    else {
                      memcpy(__dest_00,local_48,0x140);
                    }
                  }
                  if (*plVar17 == 0) {
                    *plVar17 = (long)__dest_00;
                  }
                }
                iVar8 = FUN_00513fc0(param_1[0xc],puVar16,uVar18,plVar17);
                if (iVar8 == 0) goto LAB_0040bd84;
                if ((__dest != (undefined8 *)0x0) &&
                   (2 < (byte)((*(byte *)((long)__dest + 0x139) & 0xf) - 2))) {
                  lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],puVar16,uVar18);
                  if (lVar10 != 0) {
                    FUN_00512fc0(param_1[3],0x29,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Symbol \'%s\' redeclared as a function\n",lVar10);
                    return 0;
                  }
                  goto LAB_0040bd84;
                }
                lVar10 = FUN_003f5880(param_1[1],plVar17);
                if (lVar10 == 0) goto LAB_0040bd84;
                FUN_003f5ba0(lVar10,*(undefined4 *)((long)param_1 + 0xd4));
                FUN_003f5bc0(lVar10,*(undefined4 *)(param_1 + 0x1b));
                FUN_003f5be0(lVar10,*(undefined4 *)((long)param_1 + 0xdc));
                *(undefined1 *)(lVar10 + 0x24) = 1;
                if (param_2 == 0) {
                  return lVar10;
                }
                iVar8 = FUN_003f4c20(param_1[3],param_2,lVar10,param_1[1]);
                if (iVar8 != 0) {
                  return param_2;
                }
                goto LAB_0040b6d4;
              }
              goto LAB_0040c3c0;
            }
          }
LAB_0040b7c0:
          uVar18 = param_1[3];
          uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
          uVar11 = FUN_00423c00(uVar11);
          uVar12 = FUN_00423c00(iVar8);
          goto LAB_0040b7e4;
        }
        if (*(int *)(param_1 + 8) != 0xf7) goto LAB_0040ad70;
        if (*(int *)(param_1 + 5) == 0xf7) {
          FUN_00400840(param_1,0);
        }
        else {
          *(undefined4 *)(param_1 + 5) = 0xf7;
        }
LAB_0040ad78:
        cVar4 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),0xf2);
        if (cVar4 != '\0') {
          FUN_00512fc0(param_1[3],0xe,*(undefined4 *)((long)param_1 + 0xd4),
                       "Keyword \'precise\' is reserved\n");
        }
        uVar5 = FUN_0041f160(*(undefined8 *)(param_1[2] + 0x80),0xf2);
        FUN_003fe7c0(param_1[0x10],"Extension \'%s\' used, qualifier \'%s\' referred\n",uVar5,
                     "precise",0,*(undefined4 *)((long)param_1 + 0xd4));
        iVar8 = *(int *)(param_1 + 8);
        bStack_95 = bStack_95 | 0x80;
        if ((iVar8 == 0xf7) && (iVar8 = *(int *)(param_1 + 5), iVar8 == 0xf7)) {
          iVar8 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar8;
        }
        if ((iVar8 != 0x35) || ((uStack_94 & 1) != 0)) goto LAB_0040ab94;
        iVar8 = *(int *)(param_1 + 8);
        if (iVar8 == 0xf7) goto LAB_0040ae64;
        local_48 = (void *)param_1[9];
        lStack_40 = param_1[10];
        *(undefined4 *)(param_1 + 8) = 0xf7;
        while (iVar8 == 0x35) {
          lVar10 = FUN_00514060(param_1[0xc],local_48,lStack_40);
          if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 0xf) != 1)) {
            lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_48,lStack_40);
            if (lVar10 != 0) {
              FUN_00512fc0(param_1[3],100,*(undefined4 *)((long)param_1 + 0xd4),
                           "Non-variable \'%s\' declared precise\n",lVar10);
              return 0;
            }
            goto LAB_0040b6d4;
          }
          *(byte *)(lVar10 + 0x6b) = *(byte *)(lVar10 + 0x6b) | 0x80;
          if (*(int *)(param_1 + 8) == 0xf7) {
            if (*(int *)(param_1 + 5) == 0xf7) {
              iVar8 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar8;
              if (iVar8 != 10) goto LAB_0040bac4;
              if (*(int *)(param_1 + 8) != 0xf7) goto LAB_0040ae60;
            }
            else if (*(int *)(param_1 + 5) != 10) {
LAB_0040bac4:
              if (param_2 == 0) {
                lVar10 = FUN_003f5840(param_1[1]);
                return lVar10;
              }
              return param_2;
            }
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          else {
            if (*(int *)(param_1 + 8) != 10) goto LAB_0040bac4;
LAB_0040ae60:
            *(undefined4 *)(param_1 + 8) = 0xf7;
          }
LAB_0040ae64:
          iVar8 = *(int *)(param_1 + 5);
          if (iVar8 == 0xf7) {
            iVar8 = FUN_00400840(param_1,&local_48);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
            local_48 = (void *)param_1[6];
            lStack_40 = param_1[7];
          }
        }
        uVar11 = 0x35;
LAB_0040c3c0:
        uVar18 = param_1[3];
        uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar11 = FUN_00423c00(uVar11);
        goto LAB_0040b464;
      }
      local_48 = (void *)((ulong)local_48._4_4_ << 0x20);
    }
    lVar10 = param_1[0x11];
    *(undefined4 *)(param_1 + 5) = 0xf7;
LAB_0040b374:
    uVar6 = FUN_00400840(param_1,param_1 + 6);
    *(uint *)(param_1 + 5) = uVar6;
  }
  else {
    if (iVar8 != 0x53) {
LAB_0040ab7c:
      if (iVar8 == 0x90) {
LAB_0040b200:
        plVar17 = *(long **)(param_1[2] + 0xa0);
        if (plVar17 == (long *)0x0) {
LAB_0040b288:
          if (iVar8 == 0xf7) goto LAB_0040b074;
          goto LAB_0040ab84;
        }
        iVar7 = (int)plVar17[1];
        if ((iVar7 == 0x59) || (iVar7 == 0xe9)) {
LAB_0040b4b0:
          if (iVar7 != 0x59) goto LAB_0040b274;
          plVar17 = (long *)*plVar17;
          if (plVar17 == (long *)0x0) goto LAB_0040b288;
          if ((int)plVar17[1] == 0xd9) {
            plVar17 = (long *)*plVar17;
            iVar7 = 0xd9;
          }
        }
        else {
          if ((iVar7 != 0x46) && (iVar7 != 0x52)) {
            while (2 < iVar7 - 0xd1U) {
              plVar17 = (long *)*plVar17;
              if (plVar17 == (long *)0x0) goto LAB_0040b288;
              iVar7 = *(int *)(plVar17 + 1);
              if ((iVar7 == 0xe9) || (iVar7 == 0x59)) goto LAB_0040b4b0;
              if ((iVar7 == 0x52) || (iVar7 == 0x46)) break;
            }
          }
LAB_0040b274:
          plVar17 = (long *)*plVar17;
        }
        if ((plVar17 == (long *)0x0) || (*(int *)(plVar17 + 1) != 7)) goto LAB_0040b288;
        local_90 = (void *)((ulong)local_90 & 0xffffffff00000000);
        if (iVar8 == 0xf7) {
          iVar8 = *(int *)(param_1 + 5);
          if (iVar8 == 0xf7) {
            iVar8 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          if (iVar8 == 0x90) {
            iVar8 = *(int *)(param_1 + 8);
            if (iVar8 == 0xf7) goto LAB_0040ba1c;
            *(undefined4 *)(param_1 + 8) = 0xf7;
            goto LAB_0040b9d4;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
          if (iVar8 == 0x90) {
LAB_0040ba1c:
            iVar8 = *(int *)(param_1 + 5);
            if (iVar8 == 0xf7) {
              iVar8 = FUN_00400840(param_1,0);
            }
            else {
              *(undefined4 *)(param_1 + 5) = 0xf7;
            }
LAB_0040b9d4:
            uVar11 = 0xd;
            if (iVar8 != 0xd) goto LAB_0040b9e0;
            iVar8 = FUN_00402a60(param_1,&local_d8,&local_90);
            if (iVar8 == 0) {
              return 0;
            }
            iVar8 = *(int *)(param_1 + 8);
            if (iVar8 == 0xf7) {
              iVar8 = *(int *)(param_1 + 5);
              if (iVar8 == 0xf7) {
                iVar8 = FUN_00400840(param_1,0);
              }
              else {
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
              if (iVar8 == 0xe) {
                iVar8 = *(int *)(param_1 + 8);
                if (iVar8 == 0xf7) goto LAB_0040c16c;
                local_48 = (void *)param_1[9];
                lStack_40 = param_1[10];
                *(undefined4 *)(param_1 + 8) = 0xf7;
                if (iVar8 == 0x59) goto LAB_0040c830;
LAB_0040c194:
                if (iVar8 == 0xe9) {
                  bVar2 = false;
                  bVar1 = true;
                  if (((ulong)local_90 & 0xfffffff9) != 0) {
LAB_0040c904:
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Unexpected layout qualifier(s) found for uniform block layout declaration\n"
                                );
                    if (bVar2) goto LAB_0040c868;
                  }
                  uVar6 = (uint)local_90;
                  if (bVar1) {
                    if (((uint)local_90 >> 2 & 1) != 0) {
                      *(uint *)(param_1 + 0x1e) = bStack_95 >> 1 & 3;
                    }
                    if (((uint)local_90 >> 1 & 1) != 0) {
                      *(uint *)(param_1 + 0x1f) = uStack_94 >> 1 & 1;
                    }
                  }
                }
                else if (iVar8 - 0xd1U < 3) {
                  if (((ulong)local_90 & 0xfffffdf7) != 0) {
                    FUN_00512fc0(param_1[3],0x4c,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Unexpected layout qualifiers(s) found for local storage block layout declaration\n"
                                );
                  }
                  uVar3 = (uint)(bStack_99 >> 4);
                  uVar6 = (uint)local_90;
                  if (iVar8 == 0xd2) {
                    *(uint *)((long)param_1 + 0xfc) = uVar3;
                  }
                  else if (iVar8 == 0xd3) {
                    *(uint *)(param_1 + 0x20) = uVar3;
                  }
                  else {
                    *(uint *)((long)param_1 + 0x104) = uVar3;
                  }
                }
                else if (iVar8 == 0x46) {
                  if (((ulong)local_90 & 0xffea873f) == 0) {
                    if (((uint)local_90 >> 6 & 1) == 0) {
                      if (((uint)local_90 >> 7 & 1) == 0) {
                        if (((uint)local_90 >> 0xb & 1) == 0) goto LAB_0040ccc4;
                        if (*(int *)param_1[0xd] != 6) goto LAB_0040cc48;
                        if (((uint)local_90 >> 0xd & 1) == 0) goto LAB_0040cdbc;
LAB_0040cd4c:
                        if (((uint)local_90 >> 0x10 & 1) == 0) {
LAB_0040cd88:
                          if (((uint)local_90 >> 0x12 & 1) == 0) {
LAB_0040cdf4:
                            if ((((uint)local_90 >> 0x14 & 1) != 0) && (*(int *)param_1[0xd] != 1))
                            {
LAB_0040cd64:
                              FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                           "\'num_views\' layout qualifiers are allowed only in vertex shaders\n"
                                          );
                            }
                          }
                          else {
                            if (*(int *)param_1[0xd] == 7) goto LAB_0040cd60;
LAB_0040cd9c:
                            FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                         "\'invocations\' layout qualifiers are allowed only in geometry shaders\n"
                                        );
                          }
                        }
                        else if (*(int *)param_1[0xd] == 7) {
LAB_0040cd60:
                          if (((uint)local_90 >> 0x14 & 1) != 0) goto LAB_0040cd64;
                        }
                        else {
LAB_0040cce0:
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Primitive mode layout qualifiers are allowed only in geometry shaders\n"
                                      );
                        }
                      }
                      else {
                        if (*(int *)param_1[0xd] != 2) goto LAB_0040cc00;
                        if (((uint)local_90 >> 0xb & 1) != 0) {
LAB_0040cc48:
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Primitive mode layout qualifiers are allowed only in tessellation evaluation shaders\n"
                                      );
                          goto LAB_0040cb64;
                        }
                        if (((uint)local_90 >> 0xc & 1) != 0) goto LAB_0040cc84;
LAB_0040cd00:
                        if (((uint)local_90 >> 0xd & 1) == 0) {
LAB_0040cdbc:
                          if (((uint)local_90 >> 0xe & 1) == 0) goto LAB_0040cd4c;
                          if (*(int *)param_1[0xd] == 6) goto LAB_0040ccdc;
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "\'point_mode\' layout qualifier is allowed only in tessellation evaluation shaders\n"
                                      );
                        }
                        else {
                          if (*(int *)param_1[0xd] == 6) {
                            if (((uint)local_90 >> 0x10 & 1) != 0) goto LAB_0040cce0;
                            goto LAB_0040cd88;
                          }
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Ordering layout qualifiers are allowed only in tessellation evaluation shaders\n"
                                      );
                        }
                      }
                    }
                    else if (*(int *)param_1[0xd] == 4) {
                      if (((uint)local_90 >> 7 & 1) == 0) {
                        if (((uint)local_90 >> 0xb & 1) != 0) goto LAB_0040cc48;
LAB_0040ccc4:
                        if (((uint)local_90 >> 0xc & 1) == 0) goto LAB_0040cd00;
                        if (*(int *)param_1[0xd] == 6) {
                          if (((uint)local_90 >> 0xe & 1) == 0) goto LAB_0040cd4c;
LAB_0040ccdc:
                          if (((uint)local_90 >> 0x10 & 1) != 0) goto LAB_0040cce0;
                          if (((uint)local_90 >> 0x12 & 1) != 0) goto LAB_0040cd9c;
                          goto LAB_0040cdf4;
                        }
LAB_0040cc84:
                        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                     "Vertex spacing layout qualifiers are allowed only in tessellation evaluation shaders\n"
                                    );
                      }
                      else {
LAB_0040cc00:
                        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                     "\'early_fragment_tests\' layout qualifier is allowed only in fragment shaders\n"
                                    );
                      }
                    }
                    else {
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "Work-group size qualifiers are allowed only in compute shaders\n"
                                  );
                    }
                  }
                  else {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Unexpected layout qualifier(s) found for \'in\' interface\n");
                  }
LAB_0040cb64:
                  uVar6 = (uint)local_90;
                  if ((((uint)local_90 >> 6 & 1) != 0) &&
                     (lVar10 = *(long *)(param_1[0x26] + 8), lVar10 != 0)) {
                    if (*(void **)(lVar10 + 0x48) != local_d8) {
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "%s qualifier was not set in the first declaraton or had a different value\n"
                                   ,"local_size_x");
                      return 0;
                    }
                    if (*(long *)(lVar10 + 0x50) != local_d0) {
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "%s qualifier was not set in the first declaraton or had a different value\n"
                                   ,"local_size_y");
                      return 0;
                    }
                    if (*(long *)(lVar10 + 0x58) != local_c8) {
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "%s qualifier was not set in the first declaraton or had a different value\n"
                                   ,"local_size_z");
                      return 0;
                    }
                  }
                }
                else if (iVar8 == 0x52) {
                  if (((ulong)local_90 & 0xfff57bff) == 0) {
                    uVar6 = (uint)local_90;
                    if (((uint)local_90 >> 10 & 1) == 0) {
                      if (((uint)local_90 >> 0xf & 1) == 0) {
                        if (((uint)local_90 >> 0x13 & 1) == 0) goto LAB_0040ce30;
                        if (*(int *)param_1[0xd] != 7) goto LAB_0040cac4;
                        if (0x100 < uStack_a4) {
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Value of \'max_vertices\' layout qualifier not allowed to exceed gl_MaxGeometryOutputVertices\n"
                                      );
                          uVar6 = (uint)local_90;
                        }
                      }
                      else {
                        if (*(int *)param_1[0xd] != 5) goto LAB_0040ca8c;
                        if (((uint)local_90 >> 0x13 & 1) == 0) {
                          if (((uint)local_90 >> 0x11 & 1) == 0) goto LAB_0040c1d8;
                          goto LAB_0040ce44;
                        }
LAB_0040cac4:
                        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                     "\'max_vertices\' layout qualifier is allowed only in geometry shaders\n"
                                    );
                        uVar6 = (uint)local_90;
                      }
                    }
                    else if (*(int *)param_1[0xd] == 2) {
                      if (((uint)local_90 >> 0xf & 1) == 0) {
                        if (((uint)local_90 >> 0x13 & 1) != 0) goto LAB_0040cac4;
LAB_0040ce30:
                        if ((((uint)local_90 >> 0x11 & 1) != 0) && (*(int *)param_1[0xd] != 7)) {
LAB_0040ce44:
                          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                       "Output primitive mode layout qualifiers are allowed only in geometry shaders\n"
                                      );
                          uVar6 = (uint)local_90;
                        }
                      }
                      else {
LAB_0040ca8c:
                        FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                     "\'vertices\' layout qualifier is allowed only in tessellation control shaders\n"
                                    );
                        uVar6 = (uint)local_90;
                      }
                    }
                    else {
                      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                   "Blend support layout qualifier is allowed only in fragment shaders\n"
                                  );
                      uVar6 = (uint)local_90;
                    }
                  }
                  else {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Unexpected layout qualifier(s) found for \'out\' interface\n");
                    uVar6 = (uint)local_90;
                  }
                }
                else {
                  lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_48,lStack_40);
                  if (lVar10 == 0) {
                    FUN_00512fa0(param_1[3]);
                    uVar6 = (uint)local_90;
                  }
                  else {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Interface qualifier expected, got \'%s\'\n");
                    uVar6 = (uint)local_90;
                  }
                }
                goto LAB_0040c1d8;
              }
            }
            else {
              *(undefined4 *)(param_1 + 8) = 0xf7;
              if (iVar8 == 0xe) {
LAB_0040c16c:
                iVar8 = *(int *)(param_1 + 5);
                if (iVar8 == 0xf7) {
                  iVar8 = FUN_00400840(param_1,&local_48);
                }
                else {
                  *(undefined4 *)(param_1 + 5) = 0xf7;
                  local_48 = (void *)param_1[6];
                  lStack_40 = param_1[7];
                }
                if (iVar8 != 0x59) goto LAB_0040c194;
                iVar8 = *(int *)(param_1 + 8);
                if (iVar8 == 0xf7) {
LAB_0040c830:
                  iVar8 = *(int *)(param_1 + 5);
                  if (iVar8 == 0xf7) {
                    iVar8 = FUN_00400840(param_1,param_1 + 6);
                    *(int *)(param_1 + 5) = iVar8;
                  }
                }
                if (iVar8 == 0xd9) {
                  if (((ulong)local_90 & 0xffffffcf) != 0) {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Unexpected layout qualifier(s) found for uniform atomic_uint layout declaration\n"
                                );
                    return 0;
                  }
                  if (((uint)local_90 >> 4 & 1) == 0) {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "binding layout qualifier has to be specifed for uniform atomic_uint layout declaration\n"
                                );
                    return 0;
                  }
                  if (7 < local_b8) {
                    FUN_00512fc0(param_1[3],0x4b,*(undefined4 *)((long)param_1 + 0xd4),
                                 "Binding point in layout declaration (binding = %lld) exceeds the number of atomic counter bindings (maximum allowed is %d)\n"
                                 ,local_b8,7);
                    return 0;
                  }
                  if (((ulong)local_90 & 0x20) == 0) {
                    local_b0 = 0;
                  }
                  *(undefined4 *)((long)param_1 + local_b8 * 4 + 0x108) = local_b0;
                  iVar8 = *(int *)(param_1 + 8);
                  if (iVar8 == 0xf7) {
                    iVar8 = *(int *)(param_1 + 5);
                    if (iVar8 == 0xf7) {
                      iVar8 = FUN_00400840(param_1,0);
                    }
                    else {
                      *(undefined4 *)(param_1 + 5) = 0xf7;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 8) = 0xf7;
                  }
                  if (iVar8 != 0xd9) {
                    uVar11 = 0xd9;
                    goto LAB_0040b9e0;
                  }
                  iVar8 = 0x59;
                  uVar6 = (uint)local_90;
LAB_0040c1d8:
                  if ((((uVar6 >> 2 & 1) != 0) && ((bStack_95 & 6) == 6)) && (iVar8 != 0xe9)) {
                    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                                 "std430 layout qualifier can only be used in storage buffer layout declaration\n"
                                );
                  }
                }
                else {
                  if (((ulong)local_90 & 0xfffffff9) != 0) {
                    bVar2 = true;
                    bVar1 = false;
                    iVar8 = 0x59;
                    goto LAB_0040c904;
                  }
                  iVar8 = 0x59;
LAB_0040c868:
                  uVar6 = (uint)local_90;
                  if (((uint)local_90 >> 2 & 1) != 0) {
                    *(uint *)((long)param_1 + 0xec) = bStack_95 >> 1 & 3;
                    if (((uint)local_90 >> 1 & 1) != 0) goto LAB_0040c87c;
                    goto LAB_0040c1d8;
                  }
                  if (((uint)local_90 >> 1 & 1) != 0) {
LAB_0040c87c:
                    *(uint *)((long)param_1 + 0xf4) = uStack_94 >> 1 & 1;
                    goto LAB_0040c1d8;
                  }
                }
                if (iVar7 == 0x59) {
                  lVar10 = FUN_003f59a0(*param_1,bStack_95 >> 1 & 3,(byte)uStack_94 >> 1 & 1);
joined_r0x0040c370:
                  if (lVar10 == 0) goto LAB_0040b6d4;
                }
                else {
                  if (iVar7 == 0xe9) {
                    lVar10 = FUN_003f5b40(*param_1,bStack_95 >> 1 & 3,(byte)uStack_94 >> 1 & 1);
                    goto joined_r0x0040c370;
                  }
                  if (iVar7 == 0x46) {
                    local_110 = local_c8;
                    local_120 = local_d8;
                    lStack_118 = local_d0;
                    lVar10 = FUN_003f5a00(*param_1,&local_120,local_a8,bStack_97 >> 2 & 7);
                    if (lVar10 == 0) goto LAB_0040b6d4;
                    *(long *)(param_1[0x26] + 8) = lVar10;
                    *(byte *)(param_1[0x26] + 0x10) =
                         (byte)uStack_94 >> 2 & 1 | *(byte *)(param_1[0x26] + 0x10);
                    *(uint *)(param_1[0x26] + 0x18) =
                         *(uint *)(param_1[0x26] + 0x18) | bStack_96 >> 5 & 3;
                    *(uint *)(param_1[0x26] + 0x1c) =
                         *(uint *)(param_1[0x26] + 0x1c) | bStack_95 >> 3 & 3;
                    *(uint *)(param_1[0x26] + 0x20) =
                         *(uint *)(param_1[0x26] + 0x20) | bStack_95 >> 5 & 3;
                    *(byte *)(param_1[0x26] + 0x24) =
                         (byte)uStack_94 >> 3 & 1 | *(byte *)(param_1[0x26] + 0x24);
                    *(uint *)(param_1[0x26] + 0x2c) =
                         *(uint *)(param_1[0x26] + 0x2c) | bStack_97 >> 2 & 7;
                    if (local_a8 != 0xffff) {
                      *(int *)(param_1[0x26] + 0x34) = local_a8;
                    }
                    if (local_a0 != 0) {
                      *(int *)(param_1[0x26] + 0x3c) = local_a0;
                    }
                  }
                  else {
                    if (iVar7 != 0x52) {
                      if (2 < iVar7 - 0xd1U) {
                        return param_2;
                      }
                      lVar10 = FUN_003f5ae0(*param_1,bStack_99 >> 4);
                      goto joined_r0x0040c370;
                    }
                    lVar10 = FUN_003f5a80(*param_1,local_9c & 0x7fff,local_ac);
                    if (lVar10 == 0) goto LAB_0040b6d4;
                    *(uint *)(param_1[0x26] + 0x14) =
                         *(uint *)(param_1[0x26] + 0x14) | local_9c & 0x7fff;
                    *(uint *)(param_1[0x26] + 0x30) =
                         *(uint *)(param_1[0x26] + 0x30) | bStack_96 >> 3 & 3;
                    if (local_ac != 0) {
                      *(int *)(param_1[0x26] + 0x28) = local_ac;
                    }
                    if (uStack_a4 != 0xffff) {
                      *(uint *)(param_1[0x26] + 0x38) = uStack_a4;
                    }
                  }
                }
                FUN_003f5ba0(lVar10,*(undefined4 *)((long)param_1 + 0xd4));
                FUN_003f5bc0(lVar10,*(undefined4 *)(param_1 + 0x1b));
                FUN_003f5be0(lVar10,*(undefined4 *)((long)param_1 + 0xdc));
                *(undefined1 *)(lVar10 + 0x24) = 1;
                if (param_2 == 0) {
                  return lVar10;
                }
                iVar8 = FUN_003f4c20(param_1[3],param_2,lVar10,*param_1);
                if (iVar8 != 0) {
                  return param_2;
                }
                goto LAB_0040b6d4;
              }
            }
            uVar11 = 0xe;
LAB_0040b9e0:
            uVar12 = param_1[3];
            uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
            uVar11 = FUN_00423c00(uVar11);
            uVar18 = FUN_00423c00(iVar8);
            FUN_00512fc0(uVar12,0xc,uVar5,"Expected token \'%s\', found \'%s\'\n",uVar11,uVar18);
            return 0;
          }
        }
        uVar11 = 0x90;
      }
      else {
LAB_0040ab84:
        if (iVar8 != 0x49) {
joined_r0x0040aed8:
          if (iVar8 == 0xf2) {
LAB_0040ad70:
            *(undefined4 *)(param_1 + 8) = 0xf7;
            goto LAB_0040ad78;
          }
          goto LAB_0040ab94;
        }
LAB_0040ae84:
        *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0040ae8c:
        if (param_1[0xc] != param_1[0xb]) {
          FUN_00512fc0(param_1[3],0x34,*(undefined4 *)((long)param_1 + 0xd4),
                       "All uses of invariant must be at global scope\n");
        }
        iVar8 = *(int *)(param_1 + 8);
        uStack_94 = uStack_94 | 1;
        if (iVar8 == 0xf7) {
          iVar7 = *(int *)(param_1 + 5);
          if (iVar7 == 0xf7) {
            iVar7 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar7;
            iVar8 = *(int *)(param_1 + 8);
            if (iVar7 != 0x35) goto LAB_0040b978;
          }
          else if (iVar7 != 0x35) goto LAB_0040b088;
        }
        else if (iVar8 != 0x35) goto joined_r0x0040aed8;
        if (iVar8 == 0xf7) goto LAB_0040b8fc;
        local_48 = (void *)param_1[9];
        lStack_40 = param_1[10];
        *(undefined4 *)(param_1 + 8) = 0xf7;
        while (iVar8 == 0x35) {
          lVar10 = FUN_00514060(param_1[0xc],local_48,lStack_40);
          if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 0xf) != 1)) {
            lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_48,lStack_40);
            if (lVar10 != 0) {
              FUN_00512fc0(param_1[3],0x33,*(undefined4 *)((long)param_1 + 0xd4),
                           "Non-variable \'%s\' declared invariant\n",lVar10);
              return 0;
            }
            goto LAB_0040b6d4;
          }
          uVar6 = *(uint *)(lVar10 + 100) & 0xfff8000;
          if (*(int *)(param_1[0x10] + 0x10) == 1) {
            iVar8 = *(int *)(lVar10 + 0xc);
            if (((uVar6 != 0x20000) && (iVar8 != 2 && (iVar8 != 0x14 && iVar8 != 0x19))) &&
               (1 < iVar8 - 0x11U)) goto LAB_0040c898;
            if ((iVar8 == 0x19) &&
               (cVar4 = FUN_00513c40(*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18),
                                     PTR_s_gl_FrontFacing_01351c88,DAT_01351c90), cVar4 != '\0')) {
              FUN_00512fc0(param_1[3],0x33,*(undefined4 *)((long)param_1 + 0xd4),
                           "\'gl_FrontFacing\' cannot be declared invariant\n");
              return 0;
            }
          }
          else if (((uVar6 != 0x100000) &&
                   (uVar6 = *(uint *)(lVar10 + 0xc), (uVar6 & 0xfffffff7) != 0x11 && uVar6 != 0x14))
                  && ((uVar6 - 6 & 0xfffffffd) != 0)) {
LAB_0040c898:
            FUN_00512fc0(param_1[3],0x33,*(undefined4 *)((long)param_1 + 0xd4),
                         "Variables of this kind cannot be declared invariant\n");
            return 0;
          }
          if ((*(byte *)(lVar10 + 0x138) >> 5 & 1) != 0) {
            lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_48,lStack_40);
            if (lVar10 != 0) {
              FUN_00512fc0(param_1[3],0x65,*(undefined4 *)((long)param_1 + 0xd4),
                           "invariant qualifier must be specified before any use of variable \'%s\'\n"
                           ,lVar10);
              return 0;
            }
            goto LAB_0040b6d4;
          }
          *(byte *)(lVar10 + 0x6c) = *(byte *)(lVar10 + 0x6c) | 1;
          if (*(int *)(param_1 + 8) == 0xf7) {
            if (*(int *)(param_1 + 5) == 0xf7) {
              iVar8 = FUN_00400840(param_1,param_1 + 6);
              *(int *)(param_1 + 5) = iVar8;
              if (iVar8 == 10) {
                if (*(int *)(param_1 + 8) != 0xf7) goto LAB_0040b8f8;
                goto LAB_0040bb90;
              }
            }
            else if (*(int *)(param_1 + 5) == 10) {
LAB_0040bb90:
              *(undefined4 *)(param_1 + 5) = 0xf7;
              goto LAB_0040b8fc;
            }
LAB_0040ba48:
            if (param_2 != 0) {
              return param_2;
            }
            goto LAB_0040ba50;
          }
          if (*(int *)(param_1 + 8) != 10) goto LAB_0040ba48;
LAB_0040b8f8:
          *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0040b8fc:
          iVar8 = *(int *)(param_1 + 5);
          if (iVar8 == 0xf7) {
            iVar8 = FUN_00400840(param_1,&local_48);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
            local_48 = (void *)param_1[6];
            lStack_40 = param_1[7];
          }
        }
        uVar11 = 0x35;
      }
      uVar18 = param_1[3];
      uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
      uVar11 = FUN_00423c00(uVar11);
LAB_0040b464:
      uVar12 = FUN_00423c00(iVar8);
LAB_0040b7e4:
      FUN_00512fc0(uVar18,0xc,uVar5,"Expected token \'%s\', found \'%s\'\n",uVar11,uVar12);
      return 0;
    }
    uVar6 = *(uint *)(param_1 + 5);
    local_48 = (void *)((ulong)local_48._4_4_ << 0x20);
    *(undefined4 *)(param_1 + 8) = 0xf7;
    lVar10 = param_1[0x11];
    if (uVar6 == 0xf7) goto LAB_0040b374;
  }
LAB_0040b184:
  if (*(int *)(lVar10 + (ulong)uVar6 * 0x1c) != 7) {
    if (*(int *)(param_1 + 8) == 0xf7) {
      if (uVar6 == 0xf7) {
        FUN_00400840(param_1,&local_f8);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
        local_f8 = (undefined *)param_1[6];
        uStack_f0 = param_1[7];
      }
    }
    else {
      local_f8 = (undefined *)param_1[9];
      uStack_f0 = param_1[10];
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
    if (lVar10 != 0) {
      FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                   "Expected precision qualifier, got \'%s\'\n",lVar10);
      return 0;
    }
    goto LAB_0040b6d4;
  }
  iVar8 = FUN_004015c0(param_1,&local_48);
  if (iVar8 == 0) {
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 8);
  if ((uVar6 == 0xf7) && (uVar6 = *(uint *)(param_1 + 5), uVar6 == 0xf7)) {
    uVar6 = FUN_00400840(param_1,param_1 + 6);
    *(uint *)(param_1 + 5) = uVar6;
  }
  iVar8 = *(int *)(param_1[0x11] + (ulong)uVar6 * 0x1c + 0xc);
  cVar4 = FUN_003f9700(iVar8);
  if (cVar4 == '\0') {
LAB_0040b618:
    if (*(int *)(param_1 + 8) == 0xf7) {
      if (*(int *)(param_1 + 5) == 0xf7) {
        FUN_00400840(param_1,&local_f8);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
        local_f8 = (undefined *)param_1[6];
        uStack_f0 = param_1[7];
      }
    }
    else {
      local_f8 = (undefined *)param_1[9];
      uStack_f0 = param_1[10];
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    lVar10 = FUN_00513ce0(*(undefined8 *)param_1[3],local_f8,uStack_f0);
    if (lVar10 == 0) {
      iVar8 = 0;
      FUN_00512fa0(param_1[3]);
LAB_0040c79c:
      uVar19 = (ulong)local_48 & 0xffffffff;
    }
    else {
      iVar8 = 0;
      FUN_00512fc0(param_1[3],0x2d,*(undefined4 *)((long)param_1 + 0xd4),
                   "Expected type for precision qualifier, got \'%s\'\n");
      uVar19 = (ulong)local_48 & 0xffffffff;
    }
  }
  else {
    iVar7 = FUN_0041f160(*(undefined8 *)(param_1[2] + 0x80),uVar6);
    cVar4 = '\x01';
    if (iVar7 != 0) {
      cVar4 = FUN_003ff240(param_1[0x10]);
    }
    lVar10 = param_1[0x11] + (ulong)uVar6 * 0x1c;
    if ((((*(int *)(lVar10 + 0x10) != 0) || (*(int *)(lVar10 + 0x14) != 1)) ||
        (*(int *)(lVar10 + 0x18) != 0)) || (cVar4 == '\0')) goto LAB_0040b618;
    if (*(int *)(param_1 + 8) == 0xf7) {
      if (*(int *)(param_1 + 5) == 0xf7) {
        FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    if (iVar8 != 0x30) goto LAB_0040c79c;
    uVar19 = (ulong)local_48 & 0xffffffff;
    if ((int)local_48 != 3) {
      FUN_00512fc0(param_1[3],0x2d,*(undefined4 *)((long)param_1 + 0xd4),
                   "\'atomic_uint\' type requires \'highp\' precision qualifier.\n");
      uVar19 = (ulong)local_48 & 0xffffffff;
    }
  }
  lVar10 = FUN_003f5940(param_1[1],iVar8,uVar19);
  if (lVar10 != 0) {
    FUN_003f5ba0(lVar10,*(undefined4 *)((long)param_1 + 0xd4));
    FUN_003f5bc0(lVar10,*(undefined4 *)(param_1 + 0x1b));
    FUN_003f5be0(lVar10,*(undefined4 *)((long)param_1 + 0xdc));
    *(undefined1 *)(lVar10 + 0x24) = 1;
    if (param_2 == 0) {
      return lVar10;
    }
    iVar8 = FUN_003f4c20(param_1[3],param_2,lVar10,param_1[1]);
    if (iVar8 != 0) {
      return param_2;
    }
  }
LAB_0040b6d4:
  FUN_00512fa0(param_1[3]);
  return 0;
}

