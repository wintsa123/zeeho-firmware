// 功能：功能未能确认；检查 uVar17 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e6ea8c
// address: 0xe6ea8c
// body: available
// range: 0xe6ea8c-0xe70213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6ea8c(long *param_1,long *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  char *pcVar14;
  long *plVar15;
  undefined1 *puVar16;
  ushort uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  long lStack_60;
  long lStack_58;
  undefined1 *puStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  plVar19 = (long *)param_1[0x19];
  if (plVar19 == (long *)0x0) {
LAB_00e6ed84:
    FUN_005debd0(*param_1,&DAT_012b13e8);
    if ((*(byte *)((long)param_2 + 0x17) >> 5 & 1) == 0) goto LAB_00e6eae4;
LAB_00e6ed9c:
    FUN_00e67954(*param_1,param_2);
    FUN_005debd0(*param_1," = ");
    uVar13 = (uint)*(byte *)(param_2 + 2);
    uVar7 = (uint)*(byte *)(param_2 + 2);
    if (uVar13 == 0x4f) goto LAB_00e6edc4;
  }
  else {
    if (*(code **)(*plVar19 + 0x28) != (code *)&DAT_00e65664) {
      (**(code **)(*plVar19 + 0x28))(plVar19,param_2,*param_1);
      goto LAB_00e6ed84;
    }
    FUN_005debd0(*param_1,&DAT_012b13e8);
    if ((*(byte *)((long)param_2 + 0x17) >> 5 & 1) != 0) goto LAB_00e6ed9c;
LAB_00e6eae4:
    if (*(char *)(*param_2 + 8) != '\0') {
      iVar8 = FUN_00e6b940(param_1[4],param_2);
      if (iVar8 == -1) {
        FUN_005debd0(*param_1,"<badref> = ");
      }
      else {
        uVar9 = FUN_007c4df8(*param_1,0x25);
        uVar9 = FUN_0101f054(uVar9,(long)iVar8);
        FUN_005debd0(uVar9," = ");
      }
    }
    uVar13 = (uint)*(byte *)(param_2 + 2);
    uVar7 = uVar13;
    if (*(byte *)(param_2 + 2) == 0x4f) {
LAB_00e6edc4:
      uVar13 = uVar7;
      uVar7 = *(ushort *)((long)param_2 + 0x12) & 3;
      if (uVar7 == 2) {
        FUN_005debd0(*param_1,"musttail ");
        uVar13 = (uint)*(byte *)(param_2 + 2);
      }
      else if (uVar7 - 1 < 2) {
        FUN_005debd0(*param_1,"tail ");
        uVar13 = (uint)*(byte *)(param_2 + 2);
      }
      else if (uVar7 == 3) {
        FUN_005debd0(*param_1,"notail ");
        uVar13 = (uint)*(byte *)(param_2 + 2);
      }
    }
  }
  lVar20 = *param_1;
  uVar9 = FUN_00ece618(uVar13 - 0x18);
  FUN_005debd0(lVar20,uVar9);
  cVar6 = (char)param_2[2];
  if (cVar6 == '7') {
    cVar6 = FUN_00eced74(param_2);
    if (cVar6 == '\0') {
      cVar6 = (char)param_2[2];
      goto LAB_00e6eb20;
    }
LAB_00e6f1a4:
    FUN_005debd0(*param_1," atomic");
    cVar6 = (char)param_2[2];
  }
  else {
LAB_00e6eb20:
    if (cVar6 == '8') {
      cVar6 = FUN_00eced74(param_2);
      if (cVar6 != '\0') goto LAB_00e6f1a4;
      cVar6 = (char)param_2[2];
    }
  }
  if (cVar6 == ';') {
    uVar17 = *(ushort *)((long)param_2 + 0x12);
    if ((uVar17 >> 8 & 1) != 0) {
      FUN_005debd0(*param_1," weak");
      cVar6 = (char)param_2[2];
      if ((byte)(cVar6 - 0x37U) < 2) goto LAB_00e6ec80;
      if (cVar6 != ';') goto LAB_00e6eb40;
      uVar17 = *(ushort *)((long)param_2 + 0x12);
    }
joined_r0x00e6ee6c:
    if ((uVar17 & 1) != 0) {
      FUN_005debd0(*param_1," volatile");
    }
  }
  else {
    if ((byte)(cVar6 - 0x37U) < 2) {
LAB_00e6ec80:
      uVar17 = *(ushort *)((long)param_2 + 0x12);
      goto joined_r0x00e6ee6c;
    }
LAB_00e6eb40:
    if (cVar6 == '<') goto LAB_00e6ec80;
  }
  FUN_00e6672c(*param_1,param_2);
  bVar3 = *(byte *)(param_2 + 2);
  if ((byte)(bVar3 + 0xb4) < 2) {
    uVar9 = FUN_007c4df8(*param_1,0x20);
    auVar26 = FUN_00ed5fa0(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
    FUN_0069f48c(uVar9,auVar26._0_8_,auVar26._8_8_);
    bVar3 = *(byte *)(param_2 + 2);
  }
  uVar7 = (uint)bVar3;
  if (uVar7 == 0x3c) {
    uVar9 = FUN_007c4df8(*param_1,0x20);
    auVar26 = FUN_00ed2e9c(*(ushort *)((long)param_2 + 0x12) >> 5 & 0x3ff);
    FUN_0069f48c(uVar9,auVar26._0_8_,auVar26._8_8_);
    uVar7 = (uint)*(byte *)(param_2 + 2);
  }
  uVar25 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  iVar8 = (int)uVar25;
  if (iVar8 == 0) {
    plVar19 = (long *)0x0;
LAB_00e6eca0:
    if (uVar7 == 0x1b) {
      FUN_007c4df8(*param_1,0x20);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar19 = (long *)param_2[-1];
      }
      FUN_00e6ddf0(param_1,*plVar19);
      FUN_005debd0(*param_1,&DAT_011cf468);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar19 = (long *)param_2[-1];
      }
      FUN_00e6ddf0(param_1,plVar19[3]);
      FUN_005debd0(*param_1,&DAT_012207c8);
      uVar25 = (ulong)((*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
      if (uVar25 != 0) {
        uVar23 = 2;
        uVar11 = 0;
        do {
          FUN_005debd0(*param_1,"\n    ");
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar19 = (long *)param_2[-1];
          }
          FUN_00e6ddf0(param_1,plVar19[uVar23 * 3]);
          FUN_005debd0(*param_1,&DAT_011cf468);
          lVar20 = (ulong)((int)uVar23 + 1) * 0x18;
          if ((int)uVar11 == -2) {
            lVar20 = 0x18;
          }
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar19 = (long *)param_2[-1];
          }
          uVar11 = uVar11 + 1;
          uVar23 = (ulong)((int)uVar23 + 2);
          FUN_00e6ddf0(param_1,*(undefined8 *)((long)plVar19 + lVar20));
        } while (uVar25 != uVar11);
      }
      FUN_005debd0(*param_1,&UNK_012b78f0);
      uVar7 = (uint)*(byte *)(param_2 + 2);
      goto LAB_00e6ec30;
    }
    if (uVar7 == 0x1c) {
      FUN_007c4df8(*param_1,0x20);
      FUN_00e6ddf0(param_1,plVar19);
      FUN_005debd0(*param_1,&DAT_012b78f8);
      uVar7 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      uVar25 = 1;
      if (uVar7 != 1) {
        while( true ) {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar19 = (long *)param_2[-1];
          }
          uVar13 = (int)uVar25 + 1;
          FUN_00e6ddf0(param_1,plVar19[uVar25 * 3]);
          if (uVar13 == uVar7) break;
          uVar25 = (ulong)uVar13;
          if (uVar13 != 1) {
            FUN_005debd0(*param_1,&DAT_011cf468);
          }
        }
      }
LAB_00e6f3d0:
      FUN_007c4df8(*param_1,0x5d);
      uVar7 = (uint)*(byte *)(param_2 + 2);
      goto LAB_00e6ec30;
    }
    if (uVar7 == 0x4e) {
      plVar19 = param_1 + 5;
      FUN_007c4df8(*param_1,0x20);
      FUN_00e6a20c(plVar19,*param_2,*param_1);
      FUN_007c4df8(*param_1,0x20);
      uVar7 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if (uVar7 != 0) {
        lVar20 = 0;
        iVar8 = 0;
        FUN_005debd0(*param_1,&DAT_01286ac0);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) goto LAB_00e6eff0;
LAB_00e6ef38:
        plVar15 = (long *)param_2[-1];
        do {
          lVar18 = *(long *)((long)plVar15 + lVar20 * 3);
          if (lVar18 == 0) {
            FUN_005debd0(*param_1,"<null operand!>");
          }
          else {
            FUN_00e6cae4(*param_1,lVar18,plVar19,param_1[4],param_1[1]);
          }
          FUN_005debd0(*param_1,&DAT_011cf468);
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            lVar18 = *(long *)((long)param_2 +
                              (ulong)*(uint *)(param_2 + 7) * 0x18 + 8 +
                              lVar20 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18)
            ;
            if (lVar18 == 0) goto LAB_00e6f038;
LAB_00e6ef9c:
            FUN_00e6cae4(*param_1,lVar18,plVar19,param_1[4],param_1[1]);
            FUN_005debd0(*param_1,&DAT_012b7728);
          }
          else {
            lVar18 = *(long *)(param_2[-1] + lVar20 + (ulong)*(uint *)(param_2 + 7) * 0x18 + 8);
            if (lVar18 != 0) goto LAB_00e6ef9c;
LAB_00e6f038:
            FUN_005debd0(*param_1,"<null operand!>");
            FUN_005debd0(*param_1,&DAT_012b7728);
          }
          if (iVar8 + 1U == uVar7) goto LAB_00e6f05c;
          iVar8 = iVar8 + 1;
          if (iVar8 != 0) {
            FUN_005debd0(*param_1,&DAT_011cf468);
          }
          lVar20 = lVar20 + 8;
          FUN_005debd0(*param_1,&DAT_01286ac0);
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) != 0) goto LAB_00e6ef38;
LAB_00e6eff0:
          plVar15 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        } while( true );
      }
LAB_00e6f680:
      uVar7 = (uint)*(byte *)(param_2 + 2);
      goto LAB_00e6ec30;
    }
    if (uVar7 == 0x57) {
      FUN_007c4df8(*param_1,0x20);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar19 = (long *)param_2[-1];
      }
      FUN_00e6ddf0(param_1,*plVar19);
      puVar21 = (undefined4 *)param_2[7];
      puVar2 = puVar21 + *(uint *)(param_2 + 8);
      if (puVar21 == puVar2) goto LAB_00e6f680;
      do {
        uVar9 = FUN_005debd0(*param_1,&DAT_011cf468);
        puVar22 = puVar21 + 1;
        FUN_0101f034(uVar9,*puVar21);
        puVar21 = puVar22;
      } while (puVar22 != puVar2);
      bVar3 = *(byte *)(param_2 + 2);
    }
    else {
      if (uVar7 != 0x58) {
        if (uVar7 == 0x59) {
          FUN_007c4df8(*param_1,0x20);
          FUN_00e6a20c(param_1 + 5,*param_2,*param_1);
          if (((*(ushort *)((long)param_2 + 0x12) & 1) != 0) ||
             ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) != 0)) {
            FUN_007c4df8(*param_1,10);
            if ((*(ushort *)((long)param_2 + 0x12) & 1) != 0) {
              FUN_005debd0(*param_1,"          cleanup");
            }
            uVar7 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
            if (uVar7 != 0) {
              lVar20 = 0;
              uVar13 = 0;
              do {
                if ((uVar13 != 0) || ((*(ushort *)((long)param_2 + 0x12) & 1) != 0)) {
                  FUN_005debd0(*param_1,"\n");
                }
                if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
                  plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  plVar19 = (long *)param_2[-1];
                }
                if (*(char *)(**(long **)((long)plVar19 + lVar20) + 8) == '\x0e') {
                  FUN_005debd0(*param_1,"          filter ");
                }
                else {
                  FUN_005debd0(*param_1,"          catch ");
                }
                if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
                  plVar19 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  plVar19 = (long *)param_2[-1];
                }
                puVar10 = (undefined8 *)((long)plVar19 + lVar20);
                uVar13 = uVar13 + 1;
                lVar20 = lVar20 + 0x18;
                FUN_00e6ddf0(param_1,*puVar10);
              } while (uVar13 != uVar7);
            }
          }
          goto LAB_00e6f680;
        }
        if (uVar7 == 0x22) {
          FUN_005debd0(*param_1," within ");
          uVar9 = FUN_00d03730(param_2,0);
          FUN_00e6de9c(param_1,uVar9);
          FUN_005debd0(*param_1,&DAT_012207c8);
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            uVar25 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
            lVar20 = uVar25 * 0x18;
            plVar15 = param_2 + uVar25 * -3;
            plVar19 = plVar15 + 6;
            if ((*(ushort *)((long)param_2 + 0x12) & 1) == 0) {
              plVar19 = plVar15 + 3;
            }
          }
          else {
            plVar15 = (long *)param_2[-1];
            if ((*(ushort *)((long)param_2 + 0x12) & 1) == 0) {
              plVar19 = plVar15 + 3;
              lVar20 = ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 0x18;
            }
            else {
              plVar19 = plVar15 + 6;
              lVar20 = ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 0x18;
            }
          }
          if (plVar19 != (long *)((long)plVar15 + lVar20)) {
            iVar8 = 0;
            uVar9 = FUN_007ee4c0(*plVar19);
            while( true ) {
              plVar19 = plVar19 + 3;
              iVar8 = iVar8 + 1;
              FUN_00e6ddf0(param_1,uVar9);
              if (plVar19 == (long *)((long)plVar15 + lVar20)) break;
              uVar9 = FUN_007ee4c0(*plVar19);
              if (iVar8 != 0) {
                FUN_005debd0(*param_1,&DAT_011cf468);
              }
            }
          }
          FUN_005debd0(*param_1,"] unwind ");
          if (((*(ushort *)((long)param_2 + 0x12) & 1) == 0) ||
             (lVar20 = FUN_00d03730(param_2,1), lVar20 == 0)) {
            FUN_005debd0(*param_1,"to caller");
            uVar7 = (uint)*(byte *)(param_2 + 2);
          }
          else {
            FUN_00e6ddf0(param_1,lVar20);
            uVar7 = (uint)*(byte *)(param_2 + 2);
          }
          goto LAB_00e6ec30;
        }
        if (uVar7 - 0x4a < 2) {
          FUN_005debd0(*param_1," within ");
          FUN_00e6de9c(param_1,param_2[-3]);
          FUN_005debd0(*param_1,&DAT_012207c8);
          uVar7 = *(uint *)((long)param_2 + 0x14);
          uVar13 = uVar7 & 0xfffffff;
          if (uVar13 != 1) {
            lVar20 = 0;
            while( true ) {
              FUN_00e6ddf0(param_1,*(undefined8 *)
                                    ((long)param_2 + lVar20 + ((ulong)uVar7 & 0xfffffff) * -0x18));
              bVar5 = lVar20 == (ulong)(uVar13 - 2) * 0x18;
              lVar20 = lVar20 + 0x18;
              if (bVar5) break;
              FUN_005debd0(*param_1,&DAT_011cf468);
              uVar7 = *(uint *)((long)param_2 + 0x14);
            }
          }
          goto LAB_00e6f3d0;
        }
        if ((plVar19 == (long *)0x0) && (uVar7 == 0x19)) {
          lVar20 = *param_1;
          pcVar14 = " void";
LAB_00e6f97c:
          FUN_005debd0(lVar20,pcVar14);
          uVar7 = (uint)*(byte *)(param_2 + 2);
        }
        else if (uVar7 == 0x21) {
          FUN_005debd0(*param_1," from ");
          FUN_00e6de9c(param_1,param_2[-6]);
          FUN_005debd0(*param_1," to ");
          FUN_00e6ddf0(param_1,param_2[-3]);
          uVar7 = (uint)*(byte *)(param_2 + 2);
        }
        else if (uVar7 == 0x20) {
          FUN_005debd0(*param_1," from ");
          FUN_00e6de9c(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
          FUN_005debd0(*param_1," unwind ");
          if ((*(ushort *)((long)param_2 + 0x12) & 1) == 0) {
            lVar20 = *param_1;
            pcVar14 = "to caller";
            goto LAB_00e6f97c;
          }
          FUN_00e6ddf0(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3
                                      ]);
          uVar7 = (uint)*(byte *)(param_2 + 2);
        }
        else if (uVar7 == 0x4f) {
          if ((*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff) != 0) {
            FUN_005debd0(*param_1," ");
            FUN_00e66470(*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff,*param_1);
          }
          lVar18 = param_2[8];
          lStack_60 = param_2[7];
          lVar24 = param_2[-3];
          lVar20 = **(long **)(lVar18 + 0x10);
          cVar6 = FUN_00e7860c(&lStack_60,0);
          if (cVar6 != '\0') {
            uVar9 = FUN_007c4df8(*param_1,0x20);
            FUN_00e78c94(&puStack_50,&lStack_60,0,0);
            FUN_0101f278(uVar9,puStack_50,*(undefined8 *)(puStack_50 + -0x18));
            if ((undefined8 *)(puStack_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00e6584c(puStack_50 + -0x18,&lStack_58);
            }
          }
          FUN_002295cc(lVar24,param_2,*param_1);
          FUN_007c4df8(*param_1,0x20);
          if (*(uint *)(lVar18 + 8) >> 8 != 0) {
            lVar20 = lVar18;
          }
          FUN_00e6a20c(param_1 + 5,lVar20,*param_1);
          FUN_007c4df8(*param_1,0x20);
          FUN_00e6de9c(param_1,lVar24);
          FUN_007c4df8(*param_1,0x28);
          uVar11 = FUN_007f1fe0(param_2);
          uVar25 = 0;
          while( true ) {
            if (uVar25 == (uVar11 & 0xffffffff)) break;
            if ((int)uVar25 != 0) {
              FUN_005debd0(*param_1,&DAT_011cf468);
            }
            lVar20 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + uVar25 * 3]
            ;
            uVar9 = FUN_00e78454(&lStack_60,uVar25 & 0xffffffff);
            FUN_00229650(param_1,lVar20,uVar9);
            uVar25 = uVar25 + 1;
          }
          if (((((*(ushort *)((long)param_2 + 0x12) & 3) == 2) && (param_2[5] != 0)) &&
              (lVar20 = *(long *)(param_2[5] + 0x38), lVar20 != 0)) &&
             (*(uint *)(*(long *)(lVar20 + 0x18) + 8) >> 8 != 0)) {
            FUN_005debd0(*param_1,", ...");
          }
          FUN_007c4df8(*param_1,0x29);
          cVar6 = FUN_00e7860c(&lStack_60,0xffffffff);
          if (cVar6 != '\0') {
            uVar9 = FUN_005debd0(*param_1,&DAT_012b7968);
            lVar20 = param_1[4];
            uVar12 = FUN_00e784ac(&lStack_60);
            iVar8 = FUN_00e6b874(lVar20,uVar12);
            FUN_0101f054(uVar9,(long)iVar8);
          }
          FUN_00229724(param_1,param_2);
          uVar7 = (uint)*(byte *)(param_2 + 2);
        }
        else {
          if (uVar7 == 0x1d) {
            lVar18 = param_2[8];
            lStack_58 = param_2[7];
            lVar24 = param_2[-3];
            lVar20 = **(long **)(lVar18 + 0x10);
            if ((*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff) != 0) {
              FUN_005debd0(*param_1," ");
              FUN_00e66470(*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff,*param_1);
            }
            cVar6 = FUN_00e7860c(&lStack_58,0);
            if (cVar6 != '\0') {
              uVar9 = FUN_007c4df8(*param_1,0x20);
              FUN_00e78c94(&puStack_50,&lStack_58,0,0);
              FUN_0101f278(uVar9,puStack_50,*(undefined8 *)(puStack_50 + -0x18));
              if ((undefined8 *)(puStack_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                FUN_00e6584c(puStack_50 + -0x18,&lStack_60);
              }
            }
            FUN_002295cc(lVar24,param_2,*param_1);
            uVar25 = 0;
            FUN_007c4df8(*param_1,0x20);
            if (*(uint *)(lVar18 + 8) >> 8 != 0) {
              lVar20 = lVar18;
            }
            FUN_00e6a20c(param_1 + 5,lVar20,*param_1);
            FUN_007c4df8(*param_1,0x20);
            FUN_00e6de9c(param_1,lVar24);
            FUN_007c4df8(*param_1,0x28);
            uVar11 = FUN_007f1fe0(param_2);
            for (; uVar25 != (uVar11 & 0xffffffff); uVar25 = uVar25 + 1) {
              if ((int)uVar25 != 0) {
                FUN_005debd0(*param_1,&DAT_011cf468);
              }
              lVar20 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                               uVar25 * 3];
              uVar9 = FUN_00e78454(&lStack_58,uVar25 & 0xffffffff);
              FUN_00229650(param_1,lVar20,uVar9);
            }
            FUN_007c4df8(*param_1,0x29);
            cVar6 = FUN_00e7860c(&lStack_58,0xffffffff);
            if (cVar6 != '\0') {
              uVar9 = FUN_005debd0(*param_1,&DAT_012b7968);
              lVar20 = param_1[4];
              uVar12 = FUN_00e784ac(&lStack_58);
              iVar8 = FUN_00e6b874(lVar20,uVar12);
              FUN_0101f054(uVar9,(long)iVar8);
            }
            FUN_00229724(param_1,param_2);
            FUN_005debd0(*param_1,"\n          to ");
            FUN_00e6ddf0(param_1,param_2[-9]);
            lVar20 = *param_1;
            pcVar14 = " unwind ";
            goto LAB_00e6ec1c;
          }
          if (uVar7 == 0x36) {
            FUN_007c4df8(*param_1,0x20);
            uVar17 = *(ushort *)((long)param_2 + 0x12);
            if ((uVar17 >> 5 & 1) != 0) {
              FUN_005debd0(*param_1,"inalloca ");
              uVar17 = *(ushort *)((long)param_2 + 0x12);
            }
            if ((uVar17 >> 6 & 1) != 0) {
              FUN_005debd0(*param_1,"swifterror ");
            }
            FUN_00e6a20c(param_1 + 5,param_2[7],*param_1);
            if (((param_2[-3] == 0) || (cVar6 = FUN_00ed28e8(param_2), cVar6 != '\0')) ||
               (cVar6 = FUN_00f04408(*(undefined8 *)param_2[-3],0x20), cVar6 == '\0')) {
              FUN_005debd0(*param_1,&DAT_011cf468);
              FUN_00e6ddf0(param_1,param_2[-3]);
            }
            if ((uint)(1 << (ulong)(*(ushort *)((long)param_2 + 0x12) & 0x1f)) >> 1 != 0) {
              uVar9 = FUN_005debd0(*param_1,", align ");
              FUN_0101f034(uVar9,(uint)(1 << (ulong)(*(ushort *)((long)param_2 + 0x12) & 0x1f)) >> 1
                          );
            }
            uVar7 = *(uint *)(*param_2 + 8) >> 8;
            if (uVar7 == 0) goto LAB_00e6f05c;
            uVar9 = FUN_005debd0(*param_1,", addrspace(");
            uVar9 = FUN_0101f034(uVar9,uVar7);
            FUN_007c4df8(uVar9,0x29);
            uVar7 = (uint)*(byte *)(param_2 + 2);
            goto LAB_00e6ec30;
          }
          if (uVar7 - 0x3d < 0xd) {
            if (plVar19 != (long *)0x0) {
              FUN_007c4df8(*param_1,0x20);
              FUN_00e6ddf0(param_1,plVar19);
            }
            pcVar14 = " to ";
          }
          else {
            if (uVar7 != 0x53) {
              if (plVar19 == (long *)0x0) goto LAB_00e6ec30;
              if (uVar7 == 0x39) {
                FUN_007c4df8(*param_1,0x20);
                lVar18 = *param_1;
                lVar20 = param_2[7];
LAB_00e6fc50:
                FUN_00e6a20c(param_1 + 5,lVar20,lVar18);
                FUN_007c4df8(*param_1,0x2c);
                uVar7 = (uint)*(byte *)(param_2 + 2);
              }
              else if (uVar7 == 0x37) {
                FUN_007c4df8(*param_1,0x20);
                lVar18 = *param_1;
                lVar20 = *param_2;
                goto LAB_00e6fc50;
              }
              lVar20 = *plVar19;
              if ((uVar7 != 0x56 && (uVar7 != 0x50 && uVar7 != 0x38)) && (uVar7 != 0x19)) {
                uVar7 = *(uint *)((long)param_2 + 0x14);
                uVar13 = 1;
                do {
                  uVar1 = uVar13 + 1;
                  if (uVar13 == (uVar7 & 0xfffffff)) {
                    bVar5 = false;
                    FUN_007c4df8(*param_1,0x20);
                    FUN_00e6a20c(param_1 + 5,lVar20,*param_1);
                    goto LAB_00e6fb40;
                  }
                  plVar19 = (long *)FUN_007a21f8(param_2,uVar13);
                  uVar13 = uVar1;
                } while ((plVar19 == (long *)0x0) || (lVar20 == *plVar19));
              }
              bVar5 = true;
LAB_00e6fb40:
              FUN_007c4df8(*param_1);
              uVar13 = *(uint *)((long)param_2 + 0x14);
              for (uVar7 = 0; uVar7 != (uVar13 & 0xfffffff); uVar7 = uVar7 + 1) {
                if (uVar7 != 0) {
                  FUN_005debd0(*param_1,&DAT_011cf468);
                }
                puVar10 = (undefined8 *)FUN_007a21f8(param_2,uVar7);
                if (puVar10 == (undefined8 *)0x0) {
                  FUN_005debd0(*param_1,"<null operand!>");
                }
                else {
                  if (bVar5) {
                    FUN_00e6a20c(param_1 + 5,*puVar10,*param_1);
                    lVar20 = *param_1;
                    puVar16 = *(undefined1 **)(lVar20 + 0x18);
                    if (puVar16 < *(undefined1 **)(lVar20 + 0x10)) {
                      *(undefined1 **)(lVar20 + 0x18) = puVar16 + 1;
                      *puVar16 = 0x20;
                    }
                    else {
                      FUN_0101f140(lVar20,0x20);
                    }
                  }
                  FUN_00e6cae4(*param_1,puVar10,param_1 + 5,param_1[4],param_1[1]);
                }
              }
              goto LAB_00e6f05c;
            }
            if (plVar19 != (long *)0x0) {
              FUN_007c4df8(*param_1,0x20);
              FUN_00e6ddf0(param_1,plVar19);
            }
            pcVar14 = ", ";
          }
          FUN_005debd0(*param_1,pcVar14);
          FUN_00e6a20c(param_1 + 5,*param_2,*param_1);
          uVar7 = (uint)*(byte *)(param_2 + 2);
        }
        goto LAB_00e6ec30;
      }
      FUN_007c4df8(*param_1,0x20);
      uVar9 = FUN_007a21f8(param_2,0);
      FUN_00e6ddf0(param_1,uVar9);
      FUN_005debd0(*param_1,&DAT_011cf468);
      uVar9 = FUN_007a21f8(param_2,1);
      FUN_00e6ddf0(param_1,uVar9);
      puVar21 = (undefined4 *)param_2[7];
      puVar2 = puVar21 + *(uint *)(param_2 + 8);
      for (; puVar21 != puVar2; puVar21 = puVar21 + 1) {
        uVar9 = FUN_005debd0(*param_1,&DAT_011cf468);
        FUN_0101f034(uVar9,*puVar21);
      }
LAB_00e6f05c:
      bVar3 = *(byte *)(param_2 + 2);
    }
    uVar7 = (uint)bVar3;
    if (uVar7 != 0x37) goto LAB_00e6ec38;
LAB_00e6f06c:
    cVar6 = FUN_00eced74(param_2);
    if (cVar6 == '\0') {
LAB_00e6f07c:
      uVar7 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
    }
    else {
      uVar9 = FUN_00f0e9b0(param_2);
      uVar7 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
      uVar13 = uVar7 >> 7 & 7;
      if (uVar13 != 0) {
        FUN_00e671f0(param_1,uVar9,uVar13,(char)param_2[7]);
        goto LAB_00e6f07c;
      }
    }
    if ((1 << ((ulong)(uVar7 >> 1) & 0x1f)) >> 1 == 0) goto LAB_00e6f098;
    uVar9 = FUN_005debd0(*param_1,", align ");
    FUN_0101f034(uVar9,(1 << ((ulong)(*(ushort *)((long)param_2 + 0x12) >> 1) & 0x1f)) >> 1);
    lVar20 = param_2[6];
  }
  else {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar19 = param_2 + uVar25 * -3;
    }
    else {
      plVar19 = (long *)param_2[-1];
    }
    plVar19 = (long *)*plVar19;
    if ((uVar7 != 0x1a) || (iVar8 != 3)) goto LAB_00e6eca0;
    FUN_007c4df8(*param_1,0x20);
    FUN_00e6ddf0(param_1,param_2[-9]);
    FUN_005debd0(*param_1,&DAT_011cf468);
    FUN_00e6ddf0(param_1,param_2[-3]);
    lVar20 = *param_1;
    pcVar14 = ", ";
LAB_00e6ec1c:
    FUN_005debd0(lVar20,pcVar14);
    FUN_00e6ddf0(param_1,param_2[-6]);
    uVar7 = (uint)*(byte *)(param_2 + 2);
LAB_00e6ec30:
    if (uVar7 == 0x37) goto LAB_00e6f06c;
LAB_00e6ec38:
    if (uVar7 == 0x38) goto LAB_00e6f06c;
    if (uVar7 == 0x3b) {
      uVar9 = FUN_00f0e9b0(param_2);
      bVar3 = *(byte *)(param_2 + 7);
      uVar7 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
      if (bVar3 != 1) {
        if ((int)param_1[0x37] == 0) {
          FUN_00eda468(uVar9,param_1 + 0x36);
        }
        FUN_005debd0(*param_1," syncscope(\"");
        puVar10 = (undefined8 *)(param_1[0x36] + (ulong)bVar3 * 0x10);
        FUN_0100524c(*puVar10,puVar10[1],*param_1);
        FUN_005debd0(*param_1,&UNK_012b70e8);
      }
      uVar9 = FUN_005debd0(*param_1," ");
      FUN_005debd0(uVar9,(&PTR_s_not_atomic_013bafa0)[(ulong)(uVar7 >> 2) & 7]);
      uVar9 = FUN_005debd0(*param_1," ");
      FUN_005debd0(uVar9,(&PTR_s_not_atomic_013bafa0)[(ulong)(uVar7 >> 5) & 7]);
    }
    else {
      if (uVar7 == 0x3c) {
        uVar9 = FUN_00f0e9b0(param_2);
        uVar4 = (undefined1)param_2[7];
        uVar17 = *(ushort *)((long)param_2 + 0x12) >> 2 & 7;
      }
      else {
        if (uVar7 != 0x3a) goto LAB_00e6f098;
        uVar9 = FUN_00f0e9b0(param_2);
        uVar4 = (undefined1)param_2[7];
        uVar17 = *(ushort *)((long)param_2 + 0x12) >> 1 & 0x3fff;
      }
      if (uVar17 != 0) {
        FUN_00e671f0(param_1,uVar9,uVar17,uVar4);
      }
    }
LAB_00e6f098:
    lVar20 = param_2[6];
  }
  if (lVar20 == 0) {
    puStack_50 = auStack_40;
    uStack_44 = 4;
    uStack_48 = 0;
    if (-1 < *(short *)((long)param_2 + 0x12)) goto LAB_00e6f0c0;
  }
  puStack_50 = auStack_40;
  uStack_44 = 4;
  uStack_48 = 0;
  FUN_00ef2900(param_2,&puStack_50);
LAB_00e6f0c0:
  FUN_00e6e8d0(param_1,&puStack_50,&DAT_011cf468,2);
  FUN_00e6e1b0(param_1,param_2);
  if (puStack_50 != auStack_40) {
    free(puStack_50);
  }
  return;
}

