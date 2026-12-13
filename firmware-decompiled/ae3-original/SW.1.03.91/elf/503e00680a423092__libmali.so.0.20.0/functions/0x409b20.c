// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00409b20
// address: 0x409b20
// body: available
// range: 0x409b20-0x40ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00409b20(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  long *plVar16;
  long local_130;
  long lStack_128;
  long local_120;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long *local_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  local_58 = 0;
  lStack_50 = 0;
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0xf7) {
    iVar6 = *(int *)(param_1 + 5);
    if (iVar6 == 0xf7) {
      iVar6 = FUN_00400840(param_1,&local_58);
    }
    else {
      local_58 = param_1[6];
      lStack_50 = param_1[7];
      *(undefined4 *)(param_1 + 5) = 0xf7;
    }
  }
  else {
    local_58 = param_1[9];
    lStack_50 = param_1[10];
    *(undefined4 *)(param_1 + 8) = 0xf7;
  }
  if (iVar6 != 0x35) {
    uVar14 = param_1[3];
    uVar15 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar9 = FUN_00423c00(0x35);
    uVar10 = FUN_00423c00(iVar6);
    goto LAB_00409c8c;
  }
  *(long *)(param_2 + 0x10) = local_58;
  *(long *)(param_2 + 0x18) = lStack_50;
  uVar15 = *(undefined4 *)((long)param_1 + 0xd4);
  if (param_1[0xc] != param_1[0xb]) {
    lVar8 = FUN_00513ce0(param_1[1],local_58,lStack_50);
    if (lVar8 == 0) {
      FUN_00512fa0(param_1[3]);
    }
    FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                 "Error declaring interface block \'%s\', interface blocks can be declared only at global scope"
                 ,lVar8);
  }
  cVar4 = FUN_00513c40(local_58,lStack_50,PTR_s_gl_PerVertex_01351948,DAT_01351950);
  lVar11 = lStack_50;
  lVar8 = local_58;
  if (cVar4 == '\0') goto LAB_00409c2c;
  iVar6 = *(int *)param_1[0xd];
  if (iVar6 == 1) {
    bVar1 = false;
    bVar3 = *(int *)(param_2 + 0x38) == 4;
LAB_0040a114:
    if (!bVar3) goto LAB_00409c2c;
LAB_0040a118:
    iVar6 = *(int *)(param_1 + 8);
    lStack_128 = lStack_50;
    local_130 = local_58;
    if (iVar6 == 0xf7) {
      iVar6 = *(int *)(param_1 + 5);
      if (iVar6 == 0xf7) {
        iVar6 = FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    if (iVar6 == 8) {
      local_b0 = *param_4;
      lStack_a8 = param_4[1];
      local_a0 = param_4[2];
      lStack_98 = param_4[3];
      local_90 = param_4[4];
      lStack_88 = param_4[5];
      local_80 = param_4[6];
      lStack_78 = param_4[7];
      local_70 = param_4[8];
      iVar6 = FUN_00408520(param_1,4,param_2,&local_60,&local_b0);
      if (iVar6 == 0) {
        return 0;
      }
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
      *(long **)(param_2 + 0x20) = local_60;
      if (bVar1) {
        if (*(int *)(param_1 + 8) == 0xf7) {
          if (*(int *)(param_1 + 5) == 0xf7) {
            iVar6 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar6;
            if (iVar6 == 0x35) {
              iVar6 = *(int *)(param_1 + 8);
              if (iVar6 != 0xf7) {
                local_48 = param_1[9];
                lStack_40 = param_1[10];
                *(undefined4 *)(param_1 + 8) = 0xf7;
                if (iVar6 != 0x35) {
                  uVar14 = param_1[3];
                  uVar15 = *(undefined4 *)((long)param_1 + 0xd4);
                  uVar10 = FUN_00423c00();
                  uVar9 = FUN_00423c00(iVar6);
                  FUN_00512fc0(uVar14,0xc,uVar15,"Expected token \'%s\', found \'%s\'\n",uVar10,
                               uVar9);
                  return 0;
                }
                goto LAB_0040a754;
              }
              goto LAB_0040a838;
            }
          }
          else if (*(int *)(param_1 + 5) == 0x35) {
LAB_0040a838:
            *(undefined4 *)(param_1 + 5) = 0xf7;
            local_48 = param_1[6];
            lStack_40 = param_1[7];
            goto LAB_0040a754;
          }
        }
        else {
          if (*(int *)(param_1 + 8) != 0x35) goto LAB_0040a358;
          local_48 = param_1[9];
          lStack_40 = param_1[10];
          *(undefined4 *)(param_1 + 8) = 0xf7;
LAB_0040a754:
          *(undefined1 *)(param_2 + 0x29) = 1;
          cVar5 = FUN_00513c40(local_48,lStack_40,PTR_s_gl_in_01351e48,DAT_01351e50);
          if (((cVar5 != '\0') && (*(int *)(param_2 + 0x38) == 3)) ||
             ((cVar5 = FUN_00513c40(local_48,lStack_40,PTR_s_gl_out_01351c48,DAT_01351c50),
              cVar5 != '\0' && (*(int *)(param_2 + 0x38) == 4)))) {
            lStack_128 = lStack_40;
            local_130 = local_48;
            local_120 = FUN_005140c0(param_1[0xc],local_48,lStack_40);
            local_108 = *(long *)(*(long *)(local_120 + 0x20) + 8);
            goto LAB_0040a4fc;
          }
        }
LAB_0040a358:
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18));
        if (lVar8 != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "interface block \'%s\' must be redeclared using its instance name\n",lVar8);
          return 0;
        }
        goto LAB_0040a0f4;
      }
      iVar6 = *(int *)(param_1 + 8);
      if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
        iVar6 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar6;
      }
      if (iVar6 != 7) {
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18));
        if (lVar8 != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Interface block \'%s\' cannot be a named block\n",lVar8);
          return 0;
        }
        goto LAB_0040a424;
      }
      local_120 = FUN_005140c0(param_1[0xc],lVar8,lVar11);
      local_108 = *(long *)(local_120 + 0x20);
LAB_0040a4fc:
      if ((*(byte *)(local_120 + 0x13a) >> 1 & 1) != 0) {
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],local_130,lStack_128);
        if (lVar8 != 0) {
          FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),
                       "Symbol \'%s\' redeclared more than once\n",lVar8);
          return 0;
        }
        goto LAB_0040a0f4;
      }
      if (*(int *)(param_2 + 0x38) != *(int *)(local_108 + 0x38)) {
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(local_120 + 0x10),
                             *(undefined8 *)(local_120 + 0x18));
        if (lVar8 != 0) {
          FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)param_1 + 0xd4),
                       "Illegal interface block type for redeclaration of \'%s\'\n",lVar8);
          return 0;
        }
        goto LAB_0040a0f4;
      }
      plVar16 = *(long **)(param_2 + 0x20);
      if (plVar16 != (long *)0x0) {
        do {
          if (bVar1) {
            lVar8 = *(long *)(local_108 + 0x20);
            cVar5 = FUN_00513c40(*(undefined8 *)(lVar8 + 0x60),*(undefined8 *)(lVar8 + 0x68),
                                 plVar16[0xc],plVar16[0xd]);
            if (cVar5 == '\0') {
              puVar13 = (undefined8 *)param_1[3];
LAB_0040aad8:
              lVar8 = FUN_00513ce0(*puVar13,*(undefined8 *)(local_120 + 0x10),
                                   *(undefined8 *)(local_120 + 0x18));
              if (lVar8 != 0) {
                FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)plVar16 + 0x74),
                             "Member not part of the original block \'%s\'\n",lVar8);
                return 0;
              }
              goto LAB_0040a0f4;
            }
            local_48 = *(long *)(lVar8 + 0x18);
            lStack_40 = *(long *)(lVar8 + 0x20);
            uVar14 = *(undefined8 *)(lVar8 + 8);
            uVar7 = *(undefined4 *)(lVar8 + 0x8c);
            bVar2 = *(byte *)(local_120 + 0x138) >> 5 & 1;
            local_38 = *(long *)(lVar8 + 0x28);
            lStack_30 = *(long *)(lVar8 + 0x30);
            local_28 = *(long *)(lVar8 + 0x38);
            lStack_20 = *(long *)(lVar8 + 0x40);
            local_18 = *(long *)(lVar8 + 0x48);
            lStack_10 = *(long *)(lVar8 + 0x50);
            local_8 = *(long *)(lVar8 + 0x58);
            uVar10 = *(undefined8 *)(lVar8 + 0x60);
            uVar9 = *(undefined8 *)(lVar8 + 0x68);
          }
          else {
            lVar8 = FUN_003d4880(*(undefined8 *)param_1[0x26],plVar16[0xc],plVar16[0xd]);
            if (local_120 != lVar8) {
              puVar13 = (undefined8 *)param_1[3];
              goto LAB_0040aad8;
            }
            lVar8 = FUN_00514060(param_1[0xb],plVar16[0xc],plVar16[0xd]);
            uVar14 = *(undefined8 *)(lVar8 + 0x20);
            uVar7 = *(undefined4 *)(lVar8 + 0x134);
            bVar2 = *(byte *)(lVar8 + 0x138) >> 5;
            local_48 = *(long *)(lVar8 + 0x28);
            lStack_40 = *(long *)(lVar8 + 0x30);
            local_38 = *(long *)(lVar8 + 0x38);
            lStack_30 = *(long *)(lVar8 + 0x40);
            local_28 = *(long *)(lVar8 + 0x48);
            lStack_20 = *(long *)(lVar8 + 0x50);
            local_18 = *(long *)(lVar8 + 0x58);
            lStack_10 = *(long *)(lVar8 + 0x60);
            local_8 = *(long *)(lVar8 + 0x68);
            uVar10 = *(undefined8 *)(lVar8 + 0x10);
            uVar9 = *(undefined8 *)(lVar8 + 0x18);
          }
          if ((bVar2 & 1) != 0) {
            lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],uVar10,uVar9);
            if (lVar8 != 0) {
              FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),
                           "Symbol \'%s\' is already referred to and cannot be redeclared\n",lVar8);
              return 0;
            }
            goto LAB_0040a0f4;
          }
          cVar5 = FUN_003f8820(uVar14,plVar16[1],1);
          if (cVar5 == '\0') {
            lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(local_120 + 0x10),
                                 *(undefined8 *)(local_120 + 0x18));
            if (lVar8 != 0) {
              FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)plVar16 + 0x74),
                           "Member of the original block \'%s\' declared with different type\n",
                           lVar8);
              return 0;
            }
            goto LAB_0040a0f4;
          }
          local_b0 = local_48;
          lStack_a8 = lStack_40;
          local_a0 = local_38;
          lStack_98 = lStack_30;
          local_90 = local_28;
          lStack_88 = lStack_20;
          local_80 = local_18;
          lStack_78 = lStack_10;
          local_70 = local_8;
          local_100 = plVar16[3];
          lStack_f8 = plVar16[4];
          local_f0 = plVar16[5];
          lStack_e8 = plVar16[6];
          local_e0 = plVar16[7];
          lStack_d8 = plVar16[8];
          local_d0 = plVar16[9];
          lStack_c8 = plVar16[10];
          local_c0 = plVar16[0xb];
          cVar5 = FUN_003f9760(&local_b0,&local_100,0x1ff5);
          if (cVar5 == '\0') {
            lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(local_120 + 0x10),
                                 *(undefined8 *)(local_120 + 0x18));
            if (lVar8 != 0) {
              FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)plVar16 + 0x74),
                           "Member of the original block \'%s\' declared with different qualifiers\n"
                           ,lVar8);
              return 0;
            }
            goto LAB_0040a0f4;
          }
          *(undefined4 *)((long)plVar16 + 0x8c) = uVar7;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      if (bVar1) {
        FUN_003d5020(param_1[0xb] + 8,*(undefined8 *)(local_120 + 0x10),
                     *(undefined8 *)(local_120 + 0x18));
        cVar4 = FUN_00513c40(local_130,lStack_128,PTR_s_gl_in_01351e48,DAT_01351e50);
        iVar6 = *(int *)(param_1 + 8);
        uVar7 = 5;
        if (cVar4 == '\0') {
          uVar7 = 6;
        }
        if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
          iVar6 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar6;
        }
        if (iVar6 == 0xf) {
          piVar12 = (int *)FUN_00406680(param_1,param_2);
          if (piVar12 == (int *)0x0) {
            return 0;
          }
          if ((*piVar12 == 0x5f) && (*(long *)(piVar12 + 2) == param_2)) {
            local_100 = *param_4;
            lStack_f8 = param_4[1];
            local_f0 = param_4[2];
            lStack_e8 = param_4[3];
            local_e0 = param_4[4];
            lStack_d8 = param_4[5];
            local_d0 = param_4[6];
            lStack_c8 = param_4[7];
            local_c0 = param_4[8];
            lVar8 = FUN_00514660(*param_1,local_130,lStack_128,piVar12,&local_100,4,uVar7,0x4a,
                                 uVar15);
            if (lVar8 == 0) goto LAB_0040a424;
            iVar6 = FUN_00513fc0(param_1[0xc],local_130,lStack_128,lVar8);
            if (iVar6 != 0) {
              *(byte *)(lVar8 + 0x13a) = *(byte *)(lVar8 + 0x13a) | 2;
              lVar8 = FUN_003f58e0(param_1[1],lVar8,0);
              if (lVar8 == 0) goto LAB_0040a424;
              FUN_003f5ba0(lVar8,*(undefined4 *)((long)param_1 + 0xd4));
              FUN_003f5bc0(lVar8,*(undefined4 *)(param_1 + 0x1b));
              FUN_003f5be0(lVar8,*(undefined4 *)((long)param_1 + 0xdc));
              *(undefined1 *)(lVar8 + 0x24) = 1;
              iVar6 = FUN_003f4c20(param_1[3],param_3,lVar8,param_1[1]);
              if (iVar6 != 0) {
                return 1;
              }
            }
            goto LAB_0040a27c;
          }
        }
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18));
        if (lVar8 != 0) {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "interface block \'%s\' redeclared with invalid type\n",lVar8);
          return 0;
        }
        goto LAB_0040a424;
      }
      for (plVar16 = *(long **)(*(long *)(local_120 + 0x20) + 0x20); plVar16 != (long *)0x0;
          plVar16 = (long *)*plVar16) {
        FUN_003d5020(*(undefined8 *)param_1[0x26],plVar16[0xc],plVar16[0xd]);
        FUN_003d5020(param_1[0xb] + 8,plVar16[0xc],plVar16[0xd]);
      }
      FUN_003d5020(param_1[0xb] + 8,*(undefined8 *)(local_120 + 0x10),
                   *(undefined8 *)(local_120 + 0x18));
      goto LAB_00409e94;
    }
    uVar14 = param_1[3];
    uVar15 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar9 = FUN_00423c00(8);
  }
  else {
    if (iVar6 == 5) {
      bVar1 = true;
      bVar3 = *(int *)(param_2 + 0x38) - 3U < 2;
      goto LAB_0040a114;
    }
    if (iVar6 - 6U < 2) {
      if (*(int *)(param_2 + 0x38) == 3) {
        bVar1 = true;
      }
      else {
        if (*(int *)(param_2 + 0x38) != 4) goto LAB_00409c2c;
        bVar1 = false;
      }
      goto LAB_0040a118;
    }
LAB_00409c2c:
    cVar5 = FUN_00400f40(param_1,local_58,lStack_50);
    if (cVar5 == '\0') {
      lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],local_58,lStack_50);
      if (lVar8 == 0) {
        FUN_00512fa0(param_1[3]);
        goto LAB_00409c44;
      }
      FUN_00512fc0(param_1[3],0x11,*(undefined4 *)((long)param_1 + 0xd4),
                   "Illegal identifier name \'%s\'\n");
      iVar6 = *(int *)(param_1 + 8);
      if (iVar6 != 0xf7) goto LAB_00409c50;
LAB_00409d58:
      iVar6 = *(int *)(param_1 + 5);
      if (iVar6 == 0xf7) {
        iVar6 = FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
    }
    else {
LAB_00409c44:
      iVar6 = *(int *)(param_1 + 8);
      if (iVar6 == 0xf7) goto LAB_00409d58;
LAB_00409c50:
      *(undefined4 *)(param_1 + 8) = 0xf7;
    }
    if (iVar6 == 8) {
      local_100 = *param_4;
      lStack_f8 = param_4[1];
      local_f0 = param_4[2];
      lStack_e8 = param_4[3];
      local_e0 = param_4[4];
      lStack_d8 = param_4[5];
      local_d0 = param_4[6];
      lStack_c8 = param_4[7];
      local_c0 = param_4[8];
      iVar6 = FUN_00408520(param_1,4,param_2,&local_60,&local_100);
      if (iVar6 == 0) {
        return 0;
      }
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
      *(long **)(param_2 + 0x20) = local_60;
      if (local_60 == (long *)0x0) {
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18));
        if (lVar8 == 0) {
          FUN_00512fa0(param_1[3]);
        }
        else {
          FUN_00512fc0(param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),
                       "Interface block \'%s\' has no members\n");
        }
      }
      iVar6 = *(int *)(param_1 + 8);
      if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
        iVar6 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar6;
      }
      *(bool *)(param_2 + 0x29) = iVar6 != 7;
      lVar8 = FUN_003d4880(param_1[0x19] + (ulong)*(uint *)(param_2 + 0x38) * 0x20,
                           *(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
      if (lVar8 != 0) {
        lVar8 = FUN_00513ce0(*(undefined8 *)param_1[3],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18));
        if (lVar8 == 0) {
          FUN_00512fa0(param_1[3]);
        }
        else {
          FUN_00512fc0(param_1[3],0x29,uVar15,"Symbol \'%s\' redeclared\n");
        }
      }
      lVar8 = FUN_00514780(param_1[1],*(undefined8 *)(param_2 + 0x10),
                           *(undefined8 *)(param_2 + 0x18),param_2,uVar15);
      if (lVar8 == 0) {
LAB_0040a424:
        FUN_00512fa0(param_1[3]);
        return 0;
      }
      iVar6 = FUN_003d4c00(param_1[0x19] + (ulong)*(uint *)(*(long *)(lVar8 + 0x20) + 0x38) * 0x20,
                           *(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18),lVar8);
      if ((iVar6 == 0) ||
         (iVar6 = FUN_00513fc0(param_1[0xc],*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)(param_2 + 0x18),lVar8), iVar6 == 0)) {
LAB_0040a27c:
        FUN_00512fa0(param_1[3]);
        return 0;
      }
LAB_00409e94:
      iVar6 = *(int *)(param_1 + 8);
      if ((iVar6 == 0xf7) && (iVar6 = *(int *)(param_1 + 5), iVar6 == 0xf7)) {
        iVar6 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar6;
      }
      if (iVar6 != 7) {
        return 1;
      }
      local_100 = *param_4;
      lStack_f8 = param_4[1];
      local_f0 = param_4[2];
      lStack_e8 = param_4[3];
      local_e0 = param_4[4];
      lStack_d8 = param_4[5];
      local_d0 = param_4[6];
      lStack_c8 = param_4[7];
      local_c0 = param_4[8];
      lVar8 = FUN_00514660(*param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),
                           param_2,&local_100,1,0,0,uVar15);
      if (lVar8 != 0) {
        if (param_1[0xc] == param_1[0xb]) {
          FUN_004006a0(lVar8,*(undefined4 *)param_1[0xd],*(undefined1 *)(param_1[0x10] + 0x128));
        }
        if (cVar4 != '\0') {
          *(undefined4 *)(lVar8 + 0x134) = 0x4a;
          *(byte *)(lVar8 + 0x13a) = *(byte *)(lVar8 + 0x13a) | 2;
        }
        iVar6 = FUN_00513fc0(param_1[0xc],*(undefined8 *)(param_2 + 0x10),
                             *(undefined8 *)(param_2 + 0x18),lVar8);
        if ((iVar6 != 0) && (lVar11 = FUN_003f58e0(param_1[1],lVar8,0), lVar11 != 0)) {
          FUN_003f5ba0(lVar11,*(undefined4 *)((long)param_1 + 0xd4));
          FUN_003f5bc0(lVar11,*(undefined4 *)(param_1 + 0x1b));
          FUN_003f5be0(lVar11,*(undefined4 *)((long)param_1 + 0xdc));
          *(undefined1 *)(lVar11 + 0x24) = 1;
          iVar6 = FUN_003f4c20(param_1[3],param_3,lVar11,param_1[1]);
          if (iVar6 != 0) {
            local_60 = *(long **)(param_2 + 0x20);
            do {
              if (local_60 == (long *)0x0) {
                return 1;
              }
              uVar10 = local_60[0xc];
              uVar9 = local_60[0xd];
              lVar11 = FUN_005140c0(param_1[0xc],uVar10,uVar9);
              if (lVar11 == 0) {
                local_100 = local_60[3];
                lStack_f8 = local_60[4];
                local_f0 = local_60[5];
                lStack_e8 = local_60[6];
                local_e0 = local_60[7];
                lStack_d8 = local_60[8];
                local_d0 = local_60[9];
                lStack_c8 = local_60[10];
                local_c0 = local_60[0xb];
                lVar11 = FUN_00514660(*param_1,uVar10,uVar9,local_60[1],&local_100,1,0,
                                      *(undefined4 *)((long)local_60 + 0x8c),
                                      *(undefined4 *)((long)local_60 + 0x74));
                if (((lVar11 == 0) ||
                    (iVar6 = FUN_00513fc0(param_1[0xc],uVar10,uVar9,lVar11), iVar6 == 0)) ||
                   (lVar11 = FUN_003f58e0(param_1[1],lVar11,0), lVar11 == 0)) break;
                FUN_003f5ba0(lVar11,*(undefined4 *)((long)param_1 + 0xd4));
                FUN_003f5bc0(lVar11,*(undefined4 *)(param_1 + 0x1b));
                FUN_003f5be0(lVar11,*(undefined4 *)((long)param_1 + 0xdc));
                *(undefined1 *)(lVar11 + 0x24) = 1;
                iVar6 = FUN_003f4c20(param_1[3],param_3,lVar11,param_1[1]);
                if ((iVar6 == 0) ||
                   (iVar6 = FUN_003d4c00(*(undefined8 *)param_1[0x26],uVar10,uVar9,lVar8),
                   iVar6 == 0)) break;
              }
              else {
                lVar11 = FUN_00513ce0(*(undefined8 *)param_1[3],uVar10,uVar9);
                if (lVar11 == 0) {
                  FUN_00512fa0(param_1[3],0x29);
                }
                else {
                  FUN_00512fc0(param_1[3],0x29,*(undefined4 *)((long)param_1 + 0xd4));
                }
              }
              local_60 = (long *)*local_60;
            } while( true );
          }
        }
      }
LAB_0040a0f4:
      FUN_00512fa0(param_1[3]);
      return 0;
    }
    uVar14 = param_1[3];
    uVar15 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar9 = FUN_00423c00(8);
  }
  uVar10 = FUN_00423c00(iVar6);
LAB_00409c8c:
  FUN_00512fc0(uVar14,0xc,uVar15,"Expected token \'%s\', found \'%s\'\n",uVar9,uVar10);
  return 0;
}

