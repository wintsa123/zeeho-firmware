// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0074426c
// address: 0x74426c
// body: available
// range: 0x74426c-0x7465bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0074426c(long param_1,undefined8 *param_2)

{
  long ***ppplVar1;
  long lVar2;
  long **pplVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  undefined4 uVar7;
  code *pcVar8;
  bool bVar9;
  uint extraout_w0;
  int iVar10;
  undefined8 uVar11;
  uint extraout_var;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  uint uVar24;
  long *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long **pplVar32;
  long lVar33;
  undefined1 auVar34 [16];
  int local_118;
  long *local_110;
  undefined8 *local_108;
  long local_100;
  long local_f8;
  long *local_c0;
  long **local_b8;
  long **local_b0;
  long local_a8;
  long local_a0;
  long **local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  long **local_80;
  undefined8 local_78;
  long *local_70 [4];
  long **local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  long local_18;
  
  uVar11 = FUN_00efe4a4(param_2);
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar11;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  uVar22 = *param_2;
  *(undefined8 **)(param_1 + 0x70) = param_2;
  uVar11 = FUN_00f04f3c(uVar22);
  *(undefined8 *)(param_1 + 0x30) = uVar11;
  uVar11 = FUN_00f04f48(uVar22);
  *(undefined8 *)(param_1 + 0x60) = uVar11;
  uVar11 = FUN_00f04ec4(uVar22);
  *(undefined8 *)(param_1 + 0x68) = uVar11;
  uVar11 = FUN_00f08c08(*(undefined8 *)(param_1 + 0x30),4);
  *(undefined8 *)(param_1 + 0x38) = uVar11;
  uVar11 = FUN_00f04f30(uVar22);
  uVar11 = FUN_00f08c08(uVar11,4);
  *(undefined8 *)(param_1 + 0x48) = uVar11;
  uVar11 = FUN_00f04eb8(uVar22);
  uVar11 = FUN_00f08c08(uVar11,4);
  *(undefined8 *)(param_1 + 0x40) = uVar11;
  uVar11 = FUN_00f04eac(uVar22);
  uVar11 = FUN_00f08c08(uVar11,4);
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  uVar11 = FUN_00f04f24(uVar22);
  uVar11 = FUN_00f08c08(uVar11,4);
  *(undefined8 *)(param_1 + 0x58) = uVar11;
  local_80 = (long **)FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),0,0);
  FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),1,0);
  local_78._0_4_ = extraout_w0;
  local_78._4_4_ = extraout_var;
  local_70[0] = (long *)FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),2,0);
  uVar11 = FUN_00e98150(&local_80,3);
  *(undefined8 *)(param_1 + 0x78) = uVar11;
  local_50 = (long **)FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),0,0);
  local_48 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),1,0);
  local_40 = (long *)FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),2,0);
  local_38 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),3,0);
  uVar11 = FUN_00e98150(&local_50,4);
  *(undefined8 *)(param_1 + 0x80) = uVar11;
  for (puVar27 = (undefined8 *)param_2[4]; param_2 + 3 != puVar27;
      puVar27 = (undefined8 *)puVar27[1]) {
    if (puVar27 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x74468c);
      (*pcVar8)();
    }
    for (puVar26 = (undefined8 *)puVar27[3]; puVar27 + 2 != puVar26;
        puVar26 = (undefined8 *)puVar26[1]) {
      if (puVar26 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x744684);
        (*pcVar8)();
      }
      for (puVar23 = (undefined8 *)puVar26[3]; puVar26 + 2 != puVar23;
          puVar23 = (undefined8 *)puVar23[1]) {
        if (puVar23 == (undefined8 *)0x0) {
          puVar17 = (undefined8 *)0x0;
        }
        else {
          puVar17 = puVar23 + -3;
        }
        FUN_007432b8(param_1,puVar17);
      }
    }
  }
  local_108 = *(undefined8 **)(param_1 + 0x138);
  puVar27 = local_108 + (ulong)*(uint *)(param_1 + 0x140) * 2;
  if (local_108 != puVar27) {
    do {
      plVar25 = (long *)*local_108;
      lVar12 = local_108[1];
      local_38 = FUN_00f0e9b0(plVar25);
      local_50 = (long **)0x0;
      local_40 = plVar25 + 3;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_48 = plVar25[5];
      local_80 = (long **)plVar25[6];
      if (local_80 == (long **)0x0) {
        local_50 = (long **)0x0;
      }
      else {
        FUN_00ef4498(&local_80,local_80,2);
        if (local_50 != (long **)0x0) {
          FUN_00ef1b74(&local_50);
        }
        local_50 = local_80;
        if (local_80 != (long **)0x0) {
          FUN_00ef4ba0(&local_80,local_80,&local_50);
        }
      }
      local_78._0_4_ = 0;
      local_78._4_4_ = 4;
      lVar31 = -0x48;
      if ((char)plVar25[2] != '\x1d') {
        lVar31 = -0x18;
      }
      local_80 = local_70;
      if (*(char *)((long)plVar25 + 0x17) < '\0') {
        lVar13 = FUN_00f0bbd4(plVar25);
        if (*(char *)((long)plVar25 + 0x17) < '\0') {
          auVar34 = FUN_00f0bbd4(plVar25);
          lVar18 = auVar34._0_8_ + auVar34._8_8_;
        }
        else {
          lVar18 = 0;
        }
        if ((int)(lVar18 - lVar13 >> 4) != 0) {
          if (-1 < *(char *)((long)plVar25 + 0x17)) goto LAB_00744c54;
          lVar13 = FUN_00f0bbd4(plVar25);
          iVar16 = *(int *)(lVar13 + 8);
          if (-1 < *(char *)((long)plVar25 + 0x17)) goto LAB_00744e1c;
          auVar34 = FUN_00f0bbd4(plVar25);
          lVar31 = lVar31 + (ulong)(uint)(*(int *)(auVar34._0_8_ + auVar34._8_8_ + -4) - iVar16) *
                            -0x18;
        }
      }
      uVar21 = (ulong)*(uint *)((long)plVar25 + 0x14) & 0xfffffff;
      iVar16 = (int)((long)(lVar31 + uVar21 * 0x18) >> 3) * -0x55555555;
      if (iVar16 != 0) {
        lVar31 = 0;
        do {
          pplVar32 = *(long ***)((long)plVar25 + lVar31 + uVar21 * -0x18);
          plVar28 = *pplVar32;
          local_98[0] = pplVar32;
          if (((char)plVar28[1] == '\x10') && ((int)plVar28[4] == 3)) {
            iVar10 = FUN_00f04d88(plVar28);
            if (iVar10 == 0x10) {
              if (*(char *)(*(long *)plVar28[2] + 8) == '\x01') {
                lVar13 = *(long *)(param_1 + 0x50);
              }
              else {
                lVar13 = *(long *)(param_1 + 0x48);
              }
            }
            else if (iVar10 == 0x20) {
              if (*(char *)(*(long *)plVar28[2] + 8) == '\x02') {
                lVar13 = *(long *)(param_1 + 0x40);
              }
              else {
                lVar13 = *(long *)(param_1 + 0x38);
              }
            }
            else {
              if (iVar10 != 8) goto LAB_007445a4;
              lVar13 = *(long *)(param_1 + 0x58);
            }
            if (lVar13 == 0) goto LAB_007445a4;
            local_98[0] = (long **)FUN_00742360(param_1 + 0x80,&local_50,pplVar32);
            if (local_78._4_4_ <= (uint)local_78) goto LAB_00744658;
          }
          else {
LAB_007445a4:
            if (local_78._4_4_ <= (uint)local_78) {
LAB_00744658:
              FUN_00ffe354(&local_80,local_70,0,8);
            }
          }
          lVar31 = lVar31 + 0x18;
          local_80[(uint)local_78] = (long *)local_98[0];
          local_78._0_4_ = (uint)local_78 + 1;
          if (lVar31 == ((ulong)(iVar16 - 1) + 1) * 0x18) break;
          uVar21 = (ulong)*(uint *)((long)plVar25 + 0x14) & 0xfffffff;
        } while( true );
      }
      lVar18 = local_18;
      lVar13 = local_20;
      uVar24 = (uint)local_78;
      pplVar32 = local_80;
      uVar21 = (ulong)(uint)local_78;
      lVar31 = local_20 + local_18 * 0x20;
      local_a0 = CONCAT62(local_a0._2_6_,0x101);
      lVar29 = *(long *)(lVar12 + 0x18);
      local_88 = 1;
      local_87 = 1;
      if (lVar31 == local_20) {
        plVar14 = (long *)FUN_00f0bc48(0x48,(uint)local_78 + 1,(int)local_18 << 4);
        iVar16 = 0;
        uVar11 = **(undefined8 **)(lVar29 + 0x10);
        plVar28 = plVar14 + (ulong)uVar24 * -3 + -3;
        lVar13 = lVar31;
      }
      else {
        iVar16 = 0;
        lVar33 = local_20;
        do {
          lVar30 = lVar33 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar33 + 0x10) - *(long *)(lVar33 + 8) >> 3);
          lVar33 = lVar30;
        } while (lVar31 != lVar30);
        plVar14 = (long *)FUN_00f0bc48(0x48,(uint)local_78 + 1 + iVar16,(int)local_18 << 4);
        uVar20 = 0;
        uVar11 = **(undefined8 **)(lVar29 + 0x10);
        lVar33 = lVar13;
        do {
          lVar30 = lVar33 + 0x20;
          uVar20 = uVar20 + (int)(*(long *)(lVar33 + 0x10) - *(long *)(lVar33 + 8) >> 3);
          lVar33 = lVar30;
        } while (lVar31 != lVar30);
        iVar16 = 0;
        plVar28 = plVar14 + (uVar21 + uVar20) * -3 + -3;
        lVar33 = lVar13;
        do {
          lVar30 = lVar33 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar33 + 0x10) - *(long *)(lVar33 + 8) >> 3);
          lVar33 = lVar30;
        } while (lVar31 != lVar30);
      }
      FUN_00ecda34(plVar14,uVar11,0x37,plVar28,uVar24 + 1 + iVar16,0);
      plVar14[7] = 0;
      FUN_00ed19b4(plVar14,lVar29,lVar12,pplVar32,uVar21,lVar13,lVar18,local_98);
      uVar7 = local_28;
      bVar4 = *(byte *)(plVar14 + 2);
      if (bVar4 < 0x18) {
        if (bVar4 != 5) goto LAB_00744804;
        uVar24 = (uint)*(ushort *)((long)plVar14 + 0x12);
        if (uVar24 != 0x35) goto LAB_007447f4;
LAB_00744bc4:
        if (local_30 != 0) {
          FUN_00efbf54(plVar14,3);
        }
        FUN_00ecdf6c(plVar14,uVar7);
      }
      else {
        uVar24 = bVar4 - 0x18;
        if (uVar24 == 0x35) goto LAB_00744bc4;
LAB_007447f4:
        if ((uVar24 < 0x35) || (2 < uVar24 - 0x3c)) {
          cVar5 = *(char *)(*plVar14 + 8);
          if (cVar5 == '\x10') {
            cVar5 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
          }
          if ((byte)(cVar5 - 1U) < 6) goto LAB_00744bc4;
        }
      }
LAB_00744804:
      plVar28 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,plVar14);
        lVar12 = *plVar28;
        plVar14[4] = (long)plVar28;
        plVar14[3] = lVar12;
        *(long **)(lVar12 + 8) = plVar14 + 3;
        *plVar28 = (long)(plVar14 + 3);
      }
      FUN_00f115ec(plVar14,&local_b0,1);
      if (local_50 != (long **)0x0) {
        local_98[0] = local_50;
        ppplVar1 = (long ***)(plVar14 + 6);
        FUN_00ef4498(local_98,local_50,2);
        if (ppplVar1 == local_98) {
          if (local_98[0] != (long **)0x0) {
            FUN_00ef1b74(local_98);
          }
        }
        else {
          if (plVar14[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *ppplVar1 = local_98[0];
          if (local_98[0] != (long **)0x0) {
            FUN_00ef4ba0(local_98,local_98[0],ppplVar1);
          }
        }
      }
      FUN_0070b46c(plVar14,plVar25);
      lVar12 = *plVar25;
      if ((*(char *)(lVar12 + 8) == '\x10') && ((int)*(undefined8 *)(lVar12 + 0x20) == 3)) {
        iVar16 = FUN_00f04d88(lVar12);
        if (iVar16 == 0x10) {
          if (*(char *)(**(long **)(lVar12 + 0x10) + 8) == '\x01') {
            lVar12 = *(long *)(param_1 + 0x50);
          }
          else {
            lVar12 = *(long *)(param_1 + 0x48);
          }
        }
        else if (iVar16 == 0x20) {
          if (*(char *)(**(long **)(lVar12 + 0x10) + 8) == '\x02') {
            lVar12 = *(long *)(param_1 + 0x40);
          }
          else {
            lVar12 = *(long *)(param_1 + 0x38);
          }
        }
        else {
          if (iVar16 != 8) goto LAB_007448d8;
          lVar12 = *(long *)(param_1 + 0x58);
        }
        if (lVar12 != 0) {
          lVar12 = FUN_00e939c8(*plVar14);
          local_a0 = CONCAT62(local_a0._2_6_,0x101);
          lVar31 = *(long *)(param_1 + 0x78);
          if (((*(byte *)(plVar14 + 2) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) &&
             (*(byte *)(lVar31 + 0x10) < 0x11)) {
            plVar14 = (long *)FUN_00e9bc1c(plVar14,lVar12,lVar31,0);
          }
          else {
            local_88 = 1;
            local_87 = 1;
            plVar15 = (long *)FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(plVar15,plVar14,lVar12,lVar31,local_98,0);
            plVar28 = local_40;
            if (local_48 != 0) {
              FUN_00e7cee0(local_48 + 0x28,plVar15);
              lVar12 = *plVar28;
              plVar15[3] = lVar12;
              plVar15[4] = (long)plVar28;
              *(long **)(lVar12 + 8) = plVar15 + 3;
              *plVar28 = (long)(plVar15 + 3);
            }
            FUN_00f115ec(plVar15,&local_b0,1);
            if (local_50 != (long **)0x0) {
              local_b8 = local_50;
              ppplVar1 = (long ***)(plVar15 + 6);
              FUN_00ef4498(&local_b8,local_50,2);
              if (ppplVar1 == &local_b8) {
                if (local_b8 != (long **)0x0) {
                  FUN_00ef1b74(&local_b8);
                }
              }
              else {
                if (plVar15[6] != 0) {
                  FUN_00ef1b74(ppplVar1);
                }
                plVar15[6] = (long)local_b8;
                if (local_b8 != (long **)0x0) {
                  FUN_00ef4ba0(&local_b8,local_b8,ppplVar1);
                }
              }
            }
            plVar14 = plVar15;
          }
          lVar12 = *plVar25;
          local_a0 = CONCAT62(local_a0._2_6_,0x101);
          if (lVar12 != *plVar14) {
            if (*(byte *)(plVar14 + 2) < 0x11) {
              plVar14 = (long *)FUN_00e9acd4(0x30,plVar14,lVar12,0);
            }
            else {
              local_88 = 1;
              local_87 = 1;
              plVar14 = (long *)FUN_00ed54bc(0x30,plVar14,lVar12,local_98,0);
              plVar28 = local_40;
              if (local_48 != 0) {
                FUN_00e7cee0(local_48 + 0x28,plVar14);
                if (plVar14 == (long *)0x0) {
                  _DAT_00000008 = SUB84(plVar28,0);
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0x746138);
                  (*pcVar8)();
                }
                lVar12 = *plVar28;
                plVar14[4] = (long)plVar28;
                plVar14[3] = lVar12;
                *(long **)(lVar12 + 8) = plVar14 + 3;
                *plVar28 = (long)(plVar14 + 3);
              }
              FUN_00f115ec(plVar14,&local_b0,1);
              if (local_50 != (long **)0x0) {
                local_b8 = local_50;
                ppplVar1 = (long ***)(plVar14 + 6);
                FUN_00ef4498(&local_b8,local_50,2);
                if (ppplVar1 == &local_b8) {
                  if (local_b8 != (long **)0x0) {
                    FUN_00ef1b74(&local_b8);
                  }
                }
                else {
                  if (plVar14[6] != 0) {
                    FUN_00ef1b74(ppplVar1);
                  }
                  *ppplVar1 = local_b8;
                  if (local_b8 != (long **)0x0) {
                    FUN_00ef4ba0(&local_b8,local_b8,ppplVar1);
                  }
                }
              }
            }
          }
        }
      }
LAB_007448d8:
      if (local_80 != local_70) {
        free(local_80);
      }
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      local_108 = local_108 + 2;
      FUN_00f11284(plVar25,plVar14);
      FUN_00ecdbac(plVar25);
    } while (puVar27 != local_108);
  }
  plVar25 = *(long **)(param_1 + 0x88);
  plVar28 = plVar25 + (ulong)*(uint *)(param_1 + 0x90) * 2;
  if (plVar25 != plVar28) {
    do {
      lVar31 = *plVar25;
      lVar12 = plVar25[1];
      plVar14 = *(long **)(lVar31 + ((ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff) * -0x18);
      local_c0 = plVar14;
      local_38 = FUN_00f0e9b0(lVar31);
      local_50 = (long **)0x0;
      local_40 = (long *)(lVar31 + 0x18);
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_48 = *(long *)(lVar31 + 0x28);
      local_80 = *(long ***)(lVar31 + 0x30);
      if (local_80 == (long **)0x0) {
        local_50 = (long **)0x0;
      }
      else {
        FUN_00ef4498(&local_80,local_80,2);
        if (local_50 != (long **)0x0) {
          FUN_00ef1b74(&local_50);
        }
        local_50 = local_80;
        if (local_80 != (long **)0x0) {
          FUN_00ef4ba0(&local_80,local_80,&local_50);
        }
      }
      local_80 = local_70;
      local_78 = 0x400000000;
      lVar13 = *plVar14;
      if ((*(char *)(lVar13 + 8) == '\x10') && ((int)*(undefined8 *)(lVar13 + 0x20) == 3)) {
        iVar16 = FUN_00f04d88(lVar13);
        if (iVar16 == 0x10) {
          if (*(char *)(**(long **)(lVar13 + 0x10) + 8) == '\x01') {
            lVar13 = *(long *)(param_1 + 0x50);
          }
          else {
            lVar13 = *(long *)(param_1 + 0x48);
          }
        }
        else if (iVar16 == 0x20) {
          if (*(char *)(**(long **)(lVar13 + 0x10) + 8) == '\x02') {
            lVar13 = *(long *)(param_1 + 0x40);
          }
          else {
            lVar13 = *(long *)(param_1 + 0x38);
          }
        }
        else {
          if (iVar16 != 8) goto LAB_00744a50;
          lVar13 = *(long *)(param_1 + 0x58);
        }
        if (lVar13 == 0) goto LAB_00744a50;
        plVar14 = (long *)FUN_00742360(param_1 + 0x80,&local_50,plVar14);
        lVar13 = *(long *)(*(long *)(*(long *)(lVar12 + 0x18) + 0x10) + 8);
        local_a0 = CONCAT62(local_a0._2_6_,0x101);
        if (lVar13 != *plVar14) {
          local_c0 = plVar14;
          if (*(byte *)(plVar14 + 2) < 0x11) {
            plVar14 = (long *)FUN_00e9acd4(0x30,plVar14,lVar13,0);
          }
          else {
            local_88 = 1;
            local_87 = 1;
            plVar14 = (long *)FUN_00ed54bc(0x30,plVar14,lVar13,local_98,0);
            plVar15 = local_40;
            if (local_48 != 0) {
              FUN_00e7cee0(local_48 + 0x28,plVar14);
              if (plVar14 == (long *)0x0) {
                _DAT_00000008 = SUB84(plVar15,0);
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x746088);
                (*pcVar8)();
              }
              lVar13 = *plVar15;
              plVar14[4] = (long)plVar15;
              plVar14[3] = lVar13;
              *(long **)(lVar13 + 8) = plVar14 + 3;
              *plVar15 = (long)(plVar14 + 3);
            }
            FUN_00f115ec(plVar14,&local_b0,1);
            if (local_50 != (long **)0x0) {
              local_b8 = local_50;
              ppplVar1 = (long ***)(plVar14 + 6);
              FUN_00ef4498(&local_b8,local_50,2);
              if (ppplVar1 == &local_b8) {
                if (local_b8 != (long **)0x0) {
                  FUN_00ef1b74(&local_b8);
                }
              }
              else {
                if (plVar14[6] != 0) {
                  FUN_00ef1b74(ppplVar1);
                }
                plVar14[6] = (long)local_b8;
                if (local_b8 != (long **)0x0) {
                  FUN_00ef4ba0(&local_b8,local_b8,ppplVar1);
                }
              }
            }
          }
        }
        uVar21 = local_78 & 0xffffffff;
        local_c0 = plVar14;
        if (local_78._4_4_ <= (uint)local_78) {
          FUN_00ffe354(&local_80,local_70,0,8);
          uVar21 = local_78 & 0xffffffff;
        }
      }
      else {
LAB_00744a50:
        uVar21 = 0;
      }
      local_80[uVar21] = local_c0;
      uVar24 = (uint)local_78 + 1;
      lVar13 = -0x48;
      if (*(char *)(lVar31 + 0x10) != '\x1d') {
        lVar13 = -0x18;
      }
      local_78._0_4_ = uVar24;
      if (*(char *)(lVar31 + 0x17) < '\0') {
        lVar18 = FUN_00f0bbd4(lVar31);
        if (*(char *)(lVar31 + 0x17) < '\0') {
          auVar34 = FUN_00f0bbd4(lVar31);
          lVar29 = auVar34._0_8_ + auVar34._8_8_;
        }
        else {
          lVar29 = 0;
        }
        if ((int)(lVar29 - lVar18 >> 4) != 0) {
          if (-1 < *(char *)(lVar31 + 0x17)) goto LAB_00744c54;
          lVar18 = FUN_00f0bbd4(lVar31);
          iVar16 = *(int *)(lVar18 + 8);
          if (-1 < *(char *)(lVar31 + 0x17)) {
LAB_00744e1c:
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1000,0x744e28);
            (*pcVar8)();
          }
          auVar34 = FUN_00f0bbd4(lVar31);
          lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar34._0_8_ + auVar34._8_8_ + -4) - iVar16) *
                            -0x18;
        }
      }
      uVar21 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
      uVar24 = (int)((long)(lVar13 + uVar21 * 0x18) >> 3) * -0x55555555;
      if (uVar24 != 1) {
        uVar20 = 1;
        do {
          pplVar32 = *(long ***)(lVar31 + (ulong)uVar20 * 0x18 + uVar21 * -0x18);
          plVar14 = *pplVar32;
          local_98[0] = pplVar32;
          if (((char)plVar14[1] == '\x10') && ((int)plVar14[4] == 3)) {
            iVar16 = FUN_00f04d88(plVar14);
            if (iVar16 == 0x10) {
              if (*(char *)(*(long *)plVar14[2] + 8) == '\x01') {
                lVar13 = *(long *)(param_1 + 0x50);
              }
              else {
                lVar13 = *(long *)(param_1 + 0x48);
              }
            }
            else if (iVar16 == 0x20) {
              if (*(char *)(*(long *)plVar14[2] + 8) == '\x02') {
                lVar13 = *(long *)(param_1 + 0x40);
              }
              else {
                lVar13 = *(long *)(param_1 + 0x38);
              }
            }
            else {
              if (iVar16 != 8) goto LAB_00744ad0;
              lVar13 = *(long *)(param_1 + 0x58);
            }
            if (lVar13 == 0) goto LAB_00744ad0;
            local_98[0] = (long **)FUN_00742360(param_1 + 0x80,&local_50,pplVar32);
            if (local_78._4_4_ <= (uint)local_78) goto LAB_00744b94;
          }
          else {
LAB_00744ad0:
            if (local_78._4_4_ <= (uint)local_78) {
LAB_00744b94:
              FUN_00ffe354(&local_80,local_70,0,8);
            }
          }
          uVar20 = uVar20 + 1;
          local_80[(uint)local_78] = (long *)local_98[0];
          local_78._0_4_ = (uint)local_78 + 1;
          if (uVar20 == uVar24) break;
          uVar21 = (ulong)*(uint *)(lVar31 + 0x14) & 0xfffffff;
        } while( true );
      }
      lVar29 = local_18;
      lVar18 = local_20;
      uVar24 = (uint)local_78;
      pplVar32 = local_80;
      uVar21 = (ulong)(uint)local_78;
      lVar13 = local_20 + local_18 * 0x20;
      local_a0 = CONCAT62(local_a0._2_6_,0x101);
      lVar33 = *(long *)(lVar12 + 0x18);
      local_88 = 1;
      local_87 = 1;
      local_110._0_4_ = (int)local_18;
      if (lVar13 == local_20) {
        plVar15 = (long *)FUN_00f0bc48(0x48,(uint)local_78 + 1,(int)local_110 << 4);
        iVar16 = 0;
        uVar11 = **(undefined8 **)(lVar33 + 0x10);
        plVar14 = plVar15 + (ulong)uVar24 * -3 + -3;
        lVar18 = lVar13;
      }
      else {
        iVar16 = 0;
        lVar30 = local_20;
        do {
          lVar19 = lVar30 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar30 + 0x10) - *(long *)(lVar30 + 8) >> 3);
          lVar30 = lVar19;
        } while (lVar13 != lVar19);
        plVar15 = (long *)FUN_00f0bc48(0x48,iVar16 + (uint)local_78 + 1,(int)local_110 << 4);
        uVar20 = 0;
        uVar11 = **(undefined8 **)(lVar33 + 0x10);
        lVar30 = lVar18;
        do {
          lVar19 = lVar30 + 0x20;
          uVar20 = uVar20 + (int)(*(long *)(lVar30 + 0x10) - *(long *)(lVar30 + 8) >> 3);
          lVar30 = lVar19;
        } while (lVar13 != lVar19);
        iVar16 = 0;
        plVar14 = plVar15 + (uVar21 + uVar20) * -3 + -3;
        lVar30 = lVar18;
        do {
          lVar19 = lVar30 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar30 + 0x10) - *(long *)(lVar30 + 8) >> 3);
          lVar30 = lVar19;
        } while (lVar13 != lVar19);
      }
      FUN_00ecda34(plVar15,uVar11,0x37,plVar14,uVar24 + 1 + iVar16,0);
      plVar15[7] = 0;
      FUN_00ed19b4(plVar15,lVar33,lVar12,pplVar32,uVar21,lVar18,lVar29,local_98);
      uVar7 = local_28;
      bVar4 = *(byte *)(plVar15 + 2);
      if (bVar4 < 0x18) {
        if (bVar4 == 5) {
          uVar24 = (uint)*(ushort *)((long)plVar15 + 0x12);
          goto joined_r0x00745d30;
        }
      }
      else {
        uVar24 = bVar4 - 0x18;
joined_r0x00745d30:
        if (uVar24 == 0x35) {
LAB_00745d34:
          if (local_30 != 0) {
            FUN_00efbf54(plVar15,3);
          }
          FUN_00ecdf6c(plVar15,uVar7);
        }
        else if ((uVar24 < 0x35) || (2 < uVar24 - 0x3c)) {
          cVar5 = *(char *)(*plVar15 + 8);
          if (cVar5 == '\x10') {
            cVar5 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
          }
          if ((byte)(cVar5 - 1U) < 6) goto LAB_00745d34;
        }
      }
      plVar14 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,plVar15);
        lVar12 = *plVar14;
        plVar15[4] = (long)plVar14;
        plVar15[3] = lVar12;
        *(long **)(lVar12 + 8) = plVar15 + 3;
        *plVar14 = (long)(plVar15 + 3);
      }
      FUN_00f115ec(plVar15,&local_b0,1);
      if (local_50 != (long **)0x0) {
        local_98[0] = local_50;
        ppplVar1 = (long ***)(plVar15 + 6);
        FUN_00ef4498(local_98,local_50,2);
        if (ppplVar1 == local_98) {
          if (local_98[0] != (long **)0x0) {
            FUN_00ef1b74(local_98);
          }
        }
        else {
          if (plVar15[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *ppplVar1 = local_98[0];
          if (local_98[0] != (long **)0x0) {
            FUN_00ef4ba0(local_98,local_98[0],ppplVar1);
          }
        }
      }
      local_c0 = plVar15;
      FUN_0070b46c(plVar15,lVar31);
      if (local_80 != local_70) {
        free(local_80);
      }
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      plVar25 = plVar25 + 2;
      FUN_00f11284(lVar31,plVar15);
      FUN_00ecdbac(lVar31);
    } while (plVar28 != plVar25);
  }
  local_110 = *(long **)(param_1 + 0x1e8);
  plVar25 = local_110 + *(uint *)(param_1 + 0x1f0);
  if (local_110 != plVar25) {
    do {
      plVar28 = (long *)*local_110;
      lVar31 = *plVar28;
      lVar12 = lVar31;
      if (*(char *)(lVar31 + 8) == '\x10') {
        lVar12 = **(long **)(lVar31 + 0x10);
      }
      uVar11 = FUN_00f08c08(lVar12,2);
      local_100 = lVar31;
      if (*(char *)(lVar31 + 8) == '\x10') {
        local_100 = **(long **)(lVar31 + 0x10);
      }
      local_38 = FUN_00f0e9b0(plVar28);
      local_50 = (long **)0x0;
      local_40 = plVar28 + 3;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_48 = plVar28[5];
      local_80 = (long **)plVar28[6];
      if (local_80 == (long **)0x0) {
        local_50 = (long **)0x0;
      }
      else {
        FUN_00ef4498(&local_80,local_80,2);
        if (local_50 != (long **)0x0) {
          FUN_00ef1b74(&local_50);
        }
        local_50 = local_80;
        if (local_80 != (long **)0x0) {
          FUN_00ef4ba0(&local_80,local_80,&local_50);
        }
      }
      pplVar32 = (long **)plVar28[-3];
      plVar14 = *pplVar32;
      if (pplVar32 == (long **)0x0) {
LAB_00744c54:
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x744c58);
        (*pcVar8)();
      }
      if ((char)plVar14[1] == '\x10') {
        plVar14 = *(long **)plVar14[2];
      }
      plVar14 = (long *)FUN_00f09308(uVar11,*(uint *)(plVar14 + 1) >> 8);
      local_88 = 1;
      local_87 = 1;
      if (plVar14 != *pplVar32) {
        if (*(byte *)(pplVar32 + 2) < 0x11) {
          pplVar32 = (long **)FUN_00e9ae64(pplVar32);
        }
        else {
          local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
          pplVar32 = (long **)FUN_00ed5a9c(pplVar32,plVar14,&local_80,0);
          plVar14 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,pplVar32);
            if (pplVar32 == (long **)0x0) {
              _DAT_00000008 = SUB84(plVar14,0);
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x746594);
              (*pcVar8)();
            }
            plVar15 = (long *)*plVar14;
            pplVar32[4] = plVar14;
            pplVar32[3] = plVar15;
            plVar15[1] = (long)(pplVar32 + 3);
            *plVar14 = (long)(pplVar32 + 3);
          }
          FUN_00f115ec(pplVar32,local_98,1);
          if (local_50 != (long **)0x0) {
            local_b0 = local_50;
            ppplVar1 = (long ***)(pplVar32 + 6);
            FUN_00ef4498(&local_b0,local_50,2);
            if (ppplVar1 == &local_b0) {
              if (local_b0 != (long **)0x0) {
                FUN_00ef1b74(&local_b0);
              }
            }
            else {
              if (pplVar32[6] != (long *)0x0) {
                FUN_00ef1b74(ppplVar1);
              }
              pplVar32[6] = (long *)local_b0;
              if (local_b0 != (long **)0x0) {
                FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
              }
            }
          }
        }
      }
      uVar6 = *(ushort *)((long)plVar28 + 0x12);
      local_98[0] = (long **)0x12828e0;
      local_87 = 1;
      local_88 = 3;
      uVar22 = *(undefined8 *)(*pplVar32)[2];
      local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
      lVar12 = FUN_00f0bbf8(0x40,1);
      FUN_00ed2af8(lVar12,uVar22,pplVar32,&local_80,uVar6 & 1,0);
      plVar14 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,lVar12);
        lVar13 = *plVar14;
        *(long *)(lVar12 + 0x18) = lVar13;
        *(long **)(lVar12 + 0x20) = plVar14;
        *(long *)(lVar13 + 8) = lVar12 + 0x18;
        *plVar14 = lVar12 + 0x18;
      }
      FUN_00f115ec(lVar12,local_98,1);
      if (local_50 != (long **)0x0) {
        local_b0 = local_50;
        ppplVar1 = (long ***)(lVar12 + 0x30);
        FUN_00ef4498(&local_b0,local_50,2);
        if (ppplVar1 == &local_b0) {
          if (local_b0 != (long **)0x0) {
            FUN_00ef1b74(&local_b0);
          }
        }
        else {
          if (*(long *)(lVar12 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar12 + 0x30) = local_b0;
          if (local_b0 != (long **)0x0) {
            FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
          }
        }
      }
      FUN_00ed2b20(lVar12,(1 << ((ulong)(uVar6 >> 1) & 0x1f)) >> 1);
      *(ushort *)(lVar12 + 0x12) =
           *(ushort *)(lVar12 + 0x12) & 0x7c7f | (*(ushort *)((long)plVar28 + 0x12) >> 7 & 7) << 7 |
           *(ushort *)(lVar12 + 0x12) & 0x8000;
      *(char *)(lVar12 + 0x38) = (char)plVar28[7];
      lVar13 = *(long *)plVar28[-3];
      if (*(char *)(lVar13 + 8) == '\x10') {
        lVar13 = **(long **)(lVar13 + 0x10);
      }
      iVar16 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x28),*(uint *)(lVar13 + 8) >> 8);
      if (iVar16 == 4) {
        local_c0 = *(long **)(param_1 + 0x30);
      }
      else {
        FUN_00f0e9b0(plVar28);
        local_c0 = (long *)FUN_00f04f48();
      }
      plVar14 = local_c0;
      uVar21 = FUN_00f04b50(uVar11);
      local_88 = 1;
      local_87 = 1;
      if (plVar14 != *pplVar32) {
        if (*(byte *)(pplVar32 + 2) < 0x11) {
          pplVar32 = (long **)FUN_00e9acd4(0x2e,pplVar32,plVar14,0);
        }
        else {
          local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
          pplVar32 = (long **)FUN_00ed54bc(0x2e,pplVar32,plVar14,&local_80,0);
          plVar14 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,pplVar32);
            if (pplVar32 == (long **)0x0) goto LAB_007464ac;
            plVar15 = (long *)*plVar14;
            pplVar32[4] = plVar14;
            pplVar32[3] = plVar15;
            plVar15[1] = (long)(pplVar32 + 3);
            *plVar14 = (long)(pplVar32 + 3);
          }
          FUN_00f115ec(pplVar32,local_98,1);
          if (local_50 != (long **)0x0) {
            local_b0 = local_50;
            ppplVar1 = (long ***)(pplVar32 + 6);
            FUN_00ef4498(&local_b0,local_50,2);
            if (ppplVar1 == &local_b0) {
              if (local_b0 != (long **)0x0) {
                FUN_00ef1b74(&local_b0);
              }
            }
            else {
              if (pplVar32[6] != (long *)0x0) {
                FUN_00ef1b74(ppplVar1);
              }
              pplVar32[6] = (long *)local_b0;
              if (local_b0 != (long **)0x0) {
                FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
              }
            }
          }
        }
      }
      lVar33 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),0x5f2,&local_c0,1);
      local_b0 = pplVar32;
      local_a8 = FUN_00e985c8(local_c0,uVar21 >> 3 & 0x1fffffff,0);
      lVar29 = local_18;
      lVar18 = local_20;
      local_88 = 1;
      lVar13 = local_20 + local_18 * 0x20;
      local_87 = 1;
      lVar30 = *(long *)(lVar33 + 0x18);
      local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
      local_118 = (int)local_18;
      if (lVar13 == local_20) {
        plVar15 = (long *)FUN_00f0bc48(0x48,3,local_118 << 4);
        plVar14 = plVar15 + -9;
        iVar16 = 3;
        uVar11 = **(undefined8 **)(lVar30 + 0x10);
        local_f8 = lVar13;
      }
      else {
        iVar16 = 0;
        lVar19 = local_20;
        do {
          lVar2 = lVar19 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar2;
        } while (lVar13 != lVar2);
        local_f8 = local_20;
        plVar15 = (long *)FUN_00f0bc48(0x48,iVar16 + 3,local_118 << 4);
        uVar24 = 0;
        uVar11 = **(undefined8 **)(lVar30 + 0x10);
        lVar19 = lVar18;
        do {
          lVar2 = lVar19 + 0x20;
          uVar24 = uVar24 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar2;
        } while (lVar13 != lVar2);
        iVar16 = 0;
        plVar14 = plVar15 + ((ulong)uVar24 + 2) * -3 + -3;
        do {
          lVar19 = lVar18 + 0x20;
          iVar16 = iVar16 + (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3);
          lVar18 = lVar19;
        } while (lVar13 != lVar19);
        iVar16 = iVar16 + 3;
      }
      FUN_00ecda34(plVar15,uVar11,0x37,plVar14,iVar16,0);
      plVar15[7] = 0;
      FUN_00ed19b4(plVar15,lVar30,lVar33,&local_b0,2,local_f8,lVar29,&local_80);
      uVar7 = local_28;
      bVar4 = *(byte *)(plVar15 + 2);
      if (bVar4 < 0x18) {
        if (bVar4 != 5) goto LAB_00745618;
        uVar24 = (uint)*(ushort *)((long)plVar15 + 0x12);
        if (uVar24 != 0x35) goto LAB_00745608;
LAB_00746184:
        if (local_30 != 0) {
          FUN_00efbf54(plVar15,3);
        }
        FUN_00ecdf6c(plVar15,uVar7);
      }
      else {
        uVar24 = bVar4 - 0x18;
        if (uVar24 == 0x35) goto LAB_00746184;
LAB_00745608:
        if ((uVar24 < 0x35) || (2 < uVar24 - 0x3c)) {
          cVar5 = *(char *)(*plVar15 + 8);
          if (cVar5 == '\x10') {
            cVar5 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
          }
          if ((byte)(cVar5 - 1U) < 6) goto LAB_00746184;
        }
      }
LAB_00745618:
      plVar14 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,plVar15);
        lVar13 = *plVar14;
        plVar15[4] = (long)plVar14;
        plVar15[3] = lVar13;
        *(long **)(lVar13 + 8) = plVar15 + 3;
        *plVar14 = (long)(plVar15 + 3);
      }
      FUN_00f115ec(plVar15,local_98,1);
      if (local_50 != (long **)0x0) {
        local_80 = local_50;
        ppplVar1 = (long ***)(plVar15 + 6);
        FUN_00ef4498(&local_80,local_50,2);
        if (ppplVar1 == &local_80) {
          if (local_80 != (long **)0x0) {
            FUN_00ef1b74(&local_80);
          }
        }
        else {
          if (plVar15[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *ppplVar1 = local_80;
          if (local_80 != (long **)0x0) {
            FUN_00ef4ba0(&local_80,local_80,ppplVar1);
          }
        }
      }
      lVar13 = *(long *)plVar28[-3];
      if (*(char *)(lVar13 + 8) == '\x10') {
        lVar13 = **(long **)(lVar13 + 0x10);
      }
      lVar13 = FUN_00f09308(local_100,*(uint *)(lVar13 + 8) >> 8);
      local_88 = 1;
      local_87 = 1;
      if (lVar13 != *plVar15) {
        if (*(byte *)(plVar15 + 2) < 0x11) {
          plVar15 = (long *)FUN_00e9acd4(0x2f,plVar15,lVar13,0);
        }
        else {
          local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
          plVar15 = (long *)FUN_00ed54bc(0x2f,plVar15,lVar13,&local_80,0);
          plVar14 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,plVar15);
            if (plVar15 == (long *)0x0) {
LAB_007464ac:
              _DAT_00000008 = SUB84(plVar14,0);
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x7464b4);
              (*pcVar8)();
            }
            lVar13 = *plVar14;
            plVar15[4] = (long)plVar14;
            plVar15[3] = lVar13;
            *(long **)(lVar13 + 8) = plVar15 + 3;
            *plVar14 = (long)(plVar15 + 3);
          }
          FUN_00f115ec(plVar15,local_98,1);
          if (local_50 != (long **)0x0) {
            local_b0 = local_50;
            ppplVar1 = (long ***)(plVar15 + 6);
            FUN_00ef4498(&local_b0,local_50,2);
            if (ppplVar1 == &local_b0) {
              if (local_b0 != (long **)0x0) {
                FUN_00ef1b74(&local_b0);
              }
            }
            else {
              if (plVar15[6] != 0) {
                FUN_00ef1b74(ppplVar1);
              }
              plVar15[6] = (long)local_b0;
              if (local_b0 != (long **)0x0) {
                FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
              }
            }
          }
        }
      }
      bVar4 = *(byte *)((long)plVar28 + 0x12);
      local_98[0] = (long **)0x12828f0;
      local_87 = 1;
      local_88 = 3;
      uVar11 = **(undefined8 **)(*plVar15 + 0x10);
      local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
      lVar13 = FUN_00f0bbf8(0x40);
      FUN_00ed2af8(lVar13,uVar11,plVar15,&local_80,bVar4 & 1,0);
      plVar14 = local_40;
      if (local_48 != 0) {
        FUN_00e7cee0(local_48 + 0x28,lVar13);
        lVar18 = *plVar14;
        *(long *)(lVar13 + 0x18) = lVar18;
        *(long **)(lVar13 + 0x20) = plVar14;
        *(long *)(lVar18 + 8) = lVar13 + 0x18;
        *plVar14 = lVar13 + 0x18;
      }
      FUN_00f115ec(lVar13,local_98,1);
      if (local_50 != (long **)0x0) {
        local_b0 = local_50;
        ppplVar1 = (long ***)(lVar13 + 0x30);
        FUN_00ef4498(&local_b0,local_50,2);
        if (ppplVar1 == &local_b0) {
          if (local_b0 != (long **)0x0) {
            FUN_00ef1b74(&local_b0);
          }
        }
        else {
          if (*(long *)(lVar13 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar13 + 0x30) = local_b0;
          if (local_b0 != (long **)0x0) {
            FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
          }
        }
      }
      FUN_00ed2b20(lVar13,0);
      *(ushort *)(lVar13 + 0x12) =
           *(ushort *)(lVar13 + 0x12) & 0x7c7f | (*(ushort *)((long)plVar28 + 0x12) >> 7 & 7) << 7 |
           *(ushort *)(lVar13 + 0x12) & 0x8000;
      *(char *)(lVar13 + 0x38) = (char)plVar28[7];
      lVar18 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),0,0);
      local_88 = 1;
      local_87 = 1;
      if ((*(byte *)(lVar12 + 0x10) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
        pplVar32 = (long **)FUN_00e9baa4(lVar12,lVar18,0);
      }
      else {
        local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
        pplVar32 = (long **)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(pplVar32,lVar12,lVar18,&local_80,0);
        plVar14 = local_40;
        if (local_48 != 0) {
          FUN_00e7cee0(local_48 + 0x28,pplVar32);
          plVar15 = (long *)*plVar14;
          pplVar32[3] = plVar15;
          pplVar32[4] = plVar14;
          plVar15[1] = (long)(pplVar32 + 3);
          *plVar14 = (long)(pplVar32 + 3);
        }
        FUN_00f115ec(pplVar32,local_98,1);
        if (local_50 != (long **)0x0) {
          local_b0 = local_50;
          ppplVar1 = (long ***)(pplVar32 + 6);
          FUN_00ef4498(&local_b0,local_50,2);
          if (ppplVar1 == &local_b0) {
            if (local_b0 != (long **)0x0) {
              FUN_00ef1b74(&local_b0);
            }
          }
          else {
            if (pplVar32[6] != (long *)0x0) {
              FUN_00ef1b74(ppplVar1);
            }
            pplVar32[6] = (long *)local_b0;
            if (local_b0 != (long **)0x0) {
              FUN_00ef4ba0(&local_b0,local_b0,ppplVar1);
            }
          }
        }
      }
      local_b0 = pplVar32;
      lVar18 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),1,0);
      local_88 = 1;
      local_87 = 1;
      if ((*(byte *)(lVar12 + 0x10) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
        lVar29 = FUN_00e9baa4(lVar12,lVar18,0);
      }
      else {
        local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
        lVar29 = FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(lVar29,lVar12,lVar18,&local_80,0);
        plVar14 = local_40;
        if (local_48 != 0) {
          FUN_00e7cee0(local_48 + 0x28,lVar29);
          lVar12 = *plVar14;
          *(long *)(lVar29 + 0x18) = lVar12;
          *(long **)(lVar29 + 0x20) = plVar14;
          *(long *)(lVar12 + 8) = lVar29 + 0x18;
          *plVar14 = lVar29 + 0x18;
        }
        FUN_00f115ec(lVar29,local_98,1);
        if (local_50 != (long **)0x0) {
          ppplVar1 = (long ***)(lVar29 + 0x30);
          local_b8 = local_50;
          FUN_00ef4498(&local_b8,local_50,2);
          if (ppplVar1 == &local_b8) {
            if (local_b8 != (long **)0x0) {
              FUN_00ef1b74(ppplVar1);
            }
          }
          else {
            if (*(long *)(lVar29 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            *(long ***)(lVar29 + 0x30) = local_b8;
            if (local_b8 != (long **)0x0) {
              FUN_00ef4ba0(&local_b8,local_b8,ppplVar1);
            }
          }
        }
      }
      lVar12 = 0;
      local_a8 = lVar29;
      local_a0 = lVar13;
      lVar31 = FUN_00e939c8(lVar31);
      do {
        pplVar32 = (&local_b0)[lVar12];
        lVar13 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x30),lVar12,0);
        local_88 = 1;
        local_87 = 1;
        if (((*(byte *)(lVar31 + 0x10) < 0x11) && (*(byte *)(pplVar32 + 2) < 0x11)) &&
           (*(byte *)(lVar13 + 0x10) < 0x11)) {
          lVar18 = FUN_00e9bb60(lVar31,pplVar32,lVar13,0);
        }
        else {
          local_70[0] = (long *)CONCAT62(local_70[0]._2_6_,0x101);
          lVar18 = FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(lVar18,lVar31,pplVar32,lVar13,&local_80,0);
          plVar14 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,lVar18);
            lVar31 = *plVar14;
            *(long *)(lVar18 + 0x18) = lVar31;
            *(long **)(lVar18 + 0x20) = plVar14;
            *(long *)(lVar31 + 8) = lVar18 + 0x18;
            *plVar14 = lVar18 + 0x18;
          }
          FUN_00f115ec(lVar18,local_98,1);
          if (local_50 != (long **)0x0) {
            local_b8 = local_50;
            ppplVar1 = (long ***)(lVar18 + 0x30);
            FUN_00ef4498(&local_b8,local_50,2);
            if (ppplVar1 == &local_b8) {
              if (local_b8 != (long **)0x0) {
                FUN_00ef1b74(&local_b8);
              }
            }
            else {
              if (*(long *)(lVar18 + 0x30) != 0) {
                FUN_00ef1b74(ppplVar1);
              }
              *(long ***)(lVar18 + 0x30) = local_b8;
              if (local_b8 != (long **)0x0) {
                FUN_00ef4ba0(&local_b8,local_b8,ppplVar1);
              }
            }
          }
        }
        lVar12 = lVar12 + 1;
        lVar31 = lVar18;
      } while (lVar12 != 3);
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      local_48 = 0x800000000;
      lVar12 = plVar28[1];
      local_50 = &local_40;
      if (lVar12 == 0) {
        lVar12 = 0;
      }
      else {
        uVar24 = 0;
        do {
          while (pplVar32 = (long **)FUN_00f0b6b8(lVar12), *(char *)(pplVar32 + 2) == 'T') {
            local_80 = pplVar32;
            if (local_48._4_4_ <= uVar24) {
              FUN_00ffe354(&local_50,&local_40,0,8);
              uVar24 = (uint)local_48;
            }
            local_50[uVar24] = (long *)local_80;
            uVar24 = (uint)local_48 + 1;
            local_48 = CONCAT44(local_48._4_4_,uVar24);
            lVar12 = *(long *)(lVar12 + 8);
            if (lVar12 == 0) goto LAB_00745c28;
          }
          lVar12 = *(long *)(lVar12 + 8);
        } while (lVar12 != 0);
LAB_00745c28:
        lVar12 = (ulong)uVar24 << 3;
      }
      pplVar3 = (long **)((long)local_50 + lVar12);
      for (pplVar32 = local_50; pplVar3 != pplVar32; pplVar32 = pplVar32 + 1) {
        plVar14 = *pplVar32;
        lVar12 = FUN_007806b8(plVar14,lVar18);
        if (lVar12 != 0) {
          FUN_00f11284(plVar14,lVar12);
          FUN_00ecdbac(plVar14);
        }
      }
      FUN_00f11284(plVar28,lVar18);
      FUN_00ecdbac(plVar28);
      if (local_50 != &local_40) {
        free(local_50);
      }
      local_110 = local_110 + 1;
    } while (plVar25 != local_110);
  }
  puVar26 = *(undefined8 **)(param_1 + 0x248);
  puVar27 = puVar26 + *(uint *)(param_1 + 0x250);
  for (; puVar26 != puVar27; puVar26 = puVar26 + 1) {
    FUN_007424cc(param_1,*puVar26);
  }
  bVar9 = true;
  if (((*(int *)(param_1 + 0x140) == 0) && (*(int *)(param_1 + 0x90) == 0)) &&
     (*(int *)(param_1 + 0x1f0) == 0)) {
    bVar9 = *(int *)(param_1 + 0x250) != 0;
  }
  return bVar9;
}

