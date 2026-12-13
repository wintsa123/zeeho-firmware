// 功能：功能未能确认；可见将 0 写入 lVar21 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0078b2d4
// address: 0x78b2d4
// body: available
// range: 0x78b2d4-0x78c09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0078b2d4(undefined8 *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  long local_110;
  undefined4 local_dc;
  long local_d8;
  long local_d0;
  long local_c8 [2];
  undefined1 local_b8;
  undefined1 local_b7;
  long local_b0 [2];
  undefined1 local_a0;
  undefined1 local_9f;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  long *local_78;
  uint local_70;
  undefined4 local_6c;
  long local_68 [4];
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  local_78 = local_68;
  local_70 = 0;
  local_6c = 4;
  plVar7 = local_78;
  if (*(int *)(param_2 + 8) == 0) goto LAB_0078b31c;
  FUN_0078b200(&local_78);
  plVar22 = local_78 + local_70;
  plVar24 = local_78;
  for (lVar21 = (long)((ulong)local_70 * 8) >> 5; plVar23 = plVar24, lVar21 != 0;
      lVar21 = lVar21 + -1) {
    lVar13 = *plVar24;
    uVar15 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
    lVar18 = *(long *)(lVar13 + uVar15 * -0x18 + 0x48);
    lVar13 = *(long *)(lVar13 + uVar15 * -0x18 + 0x60);
    puVar14 = *(undefined8 **)(lVar18 + 0x18);
    if (0x40 < *(uint *)(lVar18 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if ((undefined8 *)0x3 < puVar14) goto LAB_0078b4f0;
    puVar14 = *(undefined8 **)(lVar13 + 0x18);
    if (0x40 < *(uint *)(lVar13 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if ((undefined8 *)0x3 < puVar14) goto LAB_0078b4f0;
    lVar18 = plVar24[1];
    plVar23 = plVar24 + 1;
    uVar15 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
    lVar13 = *(long *)(lVar18 + uVar15 * -0x18 + 0x48);
    lVar18 = *(long *)(lVar18 + uVar15 * -0x18 + 0x60);
    if (*(uint *)(lVar13 + 0x20) < 0x41) {
      uVar15 = *(ulong *)(lVar13 + 0x18);
    }
    else {
      uVar15 = **(ulong **)(lVar13 + 0x18);
    }
    if (3 < uVar15) goto LAB_0078b4f0;
    puVar14 = *(undefined8 **)(lVar18 + 0x18);
    if (0x40 < *(uint *)(lVar18 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if ((undefined8 *)0x3 < puVar14) goto LAB_0078b4f0;
    lVar18 = plVar24[2];
    plVar23 = plVar24 + 2;
    uVar15 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
    lVar13 = *(long *)(lVar18 + uVar15 * -0x18 + 0x48);
    lVar18 = *(long *)(lVar18 + uVar15 * -0x18 + 0x60);
    if (*(uint *)(lVar13 + 0x20) < 0x41) {
      uVar15 = *(ulong *)(lVar13 + 0x18);
    }
    else {
      uVar15 = **(ulong **)(lVar13 + 0x18);
    }
    if (3 < uVar15) goto LAB_0078b4f0;
    puVar14 = *(undefined8 **)(lVar18 + 0x18);
    if (0x40 < *(uint *)(lVar18 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if ((undefined8 *)0x3 < puVar14) goto LAB_0078b4f0;
    lVar18 = plVar24[3];
    plVar23 = plVar24 + 3;
    uVar15 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
    lVar13 = *(long *)(lVar18 + uVar15 * -0x18 + 0x48);
    lVar18 = *(long *)(lVar18 + uVar15 * -0x18 + 0x60);
    if (*(uint *)(lVar13 + 0x20) < 0x41) {
      uVar15 = *(ulong *)(lVar13 + 0x18);
    }
    else {
      uVar15 = **(ulong **)(lVar13 + 0x18);
    }
    if (3 < uVar15) goto LAB_0078b4f0;
    puVar14 = *(undefined8 **)(lVar18 + 0x18);
    if (0x40 < *(uint *)(lVar18 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if ((undefined8 *)0x3 < puVar14) goto LAB_0078b4f0;
    plVar24 = plVar24 + 4;
  }
  lVar21 = (long)plVar22 - (long)plVar24 >> 3;
  plVar7 = plVar22;
  if (lVar21 == 2) {
LAB_0078bf14:
    lVar21 = *plVar23 + ((ulong)*(uint *)(*plVar23 + 0x14) & 0xfffffff) * -0x18;
    lVar13 = *(long *)(lVar21 + 0x48);
    lVar21 = *(long *)(lVar21 + 0x60);
    puVar14 = *(undefined8 **)(lVar13 + 0x18);
    if (0x40 < *(uint *)(lVar13 + 0x20)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    if (puVar14 < (undefined8 *)0x4) {
      puVar17 = *(ulong **)(lVar21 + 0x18);
      if (0x40 < *(uint *)(lVar21 + 0x20)) {
        puVar17 = (ulong *)*puVar17;
      }
      if (puVar17 < 4) {
        plVar24 = plVar23 + 1;
        goto LAB_0078bf74;
      }
    }
LAB_0078b4f0:
    plVar7 = plVar23;
    if (plVar22 != plVar23) {
      while( true ) {
        plVar23 = plVar23 + 1;
        if (plVar22 == plVar23) break;
        lVar13 = *plVar23;
        uVar15 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
        lVar18 = *(long *)(lVar13 + uVar15 * -0x18 + 0x48);
        lVar21 = *(long *)(lVar13 + uVar15 * -0x18 + 0x60);
        puVar14 = *(undefined8 **)(lVar18 + 0x18);
        if (0x40 < *(uint *)(lVar18 + 0x20)) {
          puVar14 = (undefined8 *)*puVar14;
        }
        if (puVar14 < (undefined8 *)0x4) {
          puVar14 = *(undefined8 **)(lVar21 + 0x18);
          if (0x40 < *(uint *)(lVar21 + 0x20)) {
            puVar14 = (undefined8 *)*puVar14;
          }
          if (puVar14 < (undefined8 *)0x4) {
            *plVar7 = lVar13;
            plVar7 = plVar7 + 1;
          }
        }
      }
    }
  }
  else {
    if (lVar21 == 3) {
      lVar21 = *plVar24 + ((ulong)*(uint *)(*plVar24 + 0x14) & 0xfffffff) * -0x18;
      lVar13 = *(long *)(lVar21 + 0x48);
      lVar21 = *(long *)(lVar21 + 0x60);
      puVar17 = *(ulong **)(lVar13 + 0x18);
      if (0x40 < *(uint *)(lVar13 + 0x20)) {
        puVar17 = (ulong *)*puVar17;
      }
      if (puVar17 < 4) {
        puVar14 = *(undefined8 **)(lVar21 + 0x18);
        if (0x40 < *(uint *)(lVar21 + 0x20)) {
          puVar14 = (undefined8 *)*puVar14;
        }
        if (puVar14 < (undefined8 *)0x4) {
          plVar23 = plVar24 + 1;
          goto LAB_0078bf14;
        }
      }
      goto LAB_0078b4f0;
    }
    if (lVar21 == 1) {
LAB_0078bf74:
      lVar21 = *plVar24 + ((ulong)*(uint *)(*plVar24 + 0x14) & 0xfffffff) * -0x18;
      lVar13 = *(long *)(lVar21 + 0x48);
      lVar21 = *(long *)(lVar21 + 0x60);
      puVar14 = *(undefined8 **)(lVar13 + 0x18);
      if (0x40 < *(uint *)(lVar13 + 0x20)) {
        puVar14 = (undefined8 *)*puVar14;
      }
      plVar23 = plVar24;
      if (puVar14 < (undefined8 *)0x4) {
        puVar17 = *(ulong **)(lVar21 + 0x18);
        if (0x40 < *(uint *)(lVar21 + 0x20)) {
          puVar17 = (ulong *)*puVar17;
        }
        if (puVar17 < 4) goto joined_r0x0078bf04;
      }
      goto LAB_0078b4f0;
    }
  }
joined_r0x0078bf04:
  if (plVar7 != local_78) {
    if (plVar7 == local_78 + 1) {
      plVar7 = local_78;
    }
    else {
      plVar24 = local_78;
      do {
        plVar22 = (long *)*plVar24;
        plVar23 = (long *)plVar24[1];
        uVar8 = FUN_00f04f3c(*param_1);
        uVar5 = FUN_0073eef4(plVar23,plVar22);
        uVar8 = FUN_00e9566c(uVar8,uVar5,0);
        uVar9 = FUN_00f04f48(*param_1);
        lVar21 = plVar22[((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3 + 6];
        if (*(uint *)(lVar21 + 0x20) < 0x41) {
          uVar20 = *(ulong *)(lVar21 + 0x18);
          uVar6 = (uint)uVar20;
          uVar15 = uVar20 >> 6 & 0x3f;
          if (uVar15 == 0x10) {
            uVar16 = uVar20 & 0x3f | 0x400;
            if ((uVar20 & 0x3f) == 0x10) {
              uVar15 = 0x400;
              goto LAB_0078c01c;
            }
          }
          else {
            uVar15 = uVar15 << 6;
            uVar16 = uVar20 & 0x3f | uVar15;
            if ((uVar20 & 0x3f) == 0x10) {
LAB_0078c01c:
              uVar16 = uVar15 | 0x10;
            }
          }
        }
        else {
          uVar20 = **(ulong **)(lVar21 + 0x18);
          uVar6 = (uint)uVar20;
          uVar16 = uVar20 >> 6 & 0x3f;
          uVar15 = uVar16 << 6;
          if (uVar16 == 0x10) {
            uVar15 = 0x400;
          }
          uVar16 = uVar20 & 0x3f | uVar15;
          if ((uVar20 & 0x3f) == 0x10) {
            uVar16 = uVar15 | 0x10;
          }
        }
        if ((uVar6 >> 0x1c & 1) != 0) {
          puVar14 = *(undefined8 **)
                     (plVar23[((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3 + 6] + 0x18)
          ;
          if (0x40 < *(uint *)(plVar23[((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3 + 6
                                      ] + 0x20)) {
            puVar14 = (undefined8 *)*puVar14;
          }
          uVar16 = uVar16 | ((ulong)puVar14 >> 0x1c & 1) << 0x1c;
        }
        uVar9 = FUN_00e9566c(uVar9,uVar16,0);
        lVar21 = plVar22[-3];
        if ((lVar21 == 0) || (*(char *)(lVar21 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x78ba94);
          (*pcVar4)();
        }
        plVar25 = *(long **)(plVar22[5] + 0x30);
        uVar5 = 0x545;
        if (*(int *)(lVar21 + 0x24) == 0x658) {
          uVar5 = 0x544;
        }
        for (; plVar25 != (long *)(plVar22[5] + 0x28); plVar25 = (long *)plVar25[1]) {
          if (plVar25 == (long *)0x0) {
            plVar11 = (long *)0x0;
          }
          else {
            plVar11 = plVar25 + -3;
          }
          if ((plVar23 == plVar11) || (plVar22 == plVar11)) {
            if (plVar25 == (long *)0x0) {
              local_30 = FUN_00f0e9b0(0);
              local_48 = 0;
              local_38 = (long *)0x0;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_40 = 0;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x78ba74);
              (*pcVar4)();
            }
            break;
          }
        }
        local_30 = FUN_00f0e9b0(plVar25 + -3);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_48 = 0;
        local_40 = plVar25[2];
        local_98 = plVar25[3];
        local_38 = plVar25;
        if (local_98 == 0) {
          local_48 = 0;
        }
        else {
          FUN_00ef4498(&local_98,local_98,2);
          if (local_48 != 0) {
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_98;
          if (local_98 != 0) {
            FUN_00ef4ba0(&local_98,local_98,&local_48);
          }
        }
        local_d8 = *plVar23;
        local_d0 = *plVar22;
        lVar10 = FUN_00ec6cdc(param_1,uVar5,&local_d8,2);
        lVar18 = local_10;
        lVar13 = local_18;
        lVar21 = local_18 + local_10 * 0x20;
        local_98 = plVar22[((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3];
        local_90 = (plVar22 + ((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3)[3];
        local_b8 = 1;
        local_b7 = 1;
        lVar26 = *(long *)(lVar10 + 0x18);
        local_a0 = 1;
        local_9f = 1;
        local_88 = uVar8;
        local_80 = uVar9;
        if (lVar21 == local_18) {
          plVar11 = (long *)FUN_00f0bc48(0x48,5,(int)local_10 << 4);
          plVar25 = plVar11 + -0xf;
          iVar12 = 5;
          uVar8 = **(undefined8 **)(lVar26 + 0x10);
          local_110 = lVar21;
        }
        else {
          iVar12 = 0;
          lVar19 = local_18;
          do {
            lVar1 = lVar19 + 0x20;
            iVar12 = iVar12 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
            lVar19 = lVar1;
          } while (lVar21 != lVar1);
          local_110 = local_18;
          plVar11 = (long *)FUN_00f0bc48(0x48,iVar12 + 5,(int)local_10 << 4);
          uVar15 = 0;
          uVar8 = **(undefined8 **)(lVar26 + 0x10);
          lVar19 = lVar13;
          do {
            lVar1 = lVar19 + 0x20;
            uVar15 = (ulong)(uint)((int)uVar15 +
                                  (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
            lVar19 = lVar1;
          } while (lVar21 != lVar1);
          iVar12 = 0;
          plVar25 = plVar11 + (uVar15 + 4) * -3 + -3;
          do {
            lVar19 = lVar13 + 0x20;
            iVar12 = iVar12 + (int)(*(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8) >> 3);
            lVar13 = lVar19;
          } while (lVar21 != lVar19);
          iVar12 = iVar12 + 5;
        }
        FUN_00ecda34(plVar11,uVar8,0x37,plVar25,iVar12,0);
        plVar11[7] = 0;
        FUN_00ed19b4(plVar11,lVar26,lVar10,&local_98,4,local_110,lVar18,local_b0);
        uVar5 = local_20;
        bVar2 = *(byte *)(plVar11 + 2);
        if (bVar2 < 0x18) {
          if (bVar2 != 5) goto LAB_0078b8f4;
          uVar6 = (uint)*(ushort *)((long)plVar11 + 0x12);
          if (uVar6 != 0x35) goto LAB_0078b8e4;
LAB_0078bc10:
          if (local_28 != 0) {
            FUN_00efbf54(plVar11,3);
          }
          FUN_00ecdf6c(plVar11,uVar5);
        }
        else {
          uVar6 = bVar2 - 0x18;
          if (uVar6 == 0x35) goto LAB_0078bc10;
LAB_0078b8e4:
          if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
            cVar3 = *(char *)(*plVar11 + 8);
            if (cVar3 == '\x10') {
              cVar3 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
            }
            if ((byte)(cVar3 - 1U) < 6) goto LAB_0078bc10;
          }
        }
LAB_0078b8f4:
        plVar25 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,plVar11);
          lVar21 = *plVar25;
          plVar11[4] = (long)plVar25;
          plVar11[3] = lVar21;
          *(long **)(lVar21 + 8) = plVar11 + 3;
          *plVar25 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,local_c8,1);
        if (local_48 != 0) {
          local_b0[0] = local_48;
          plVar25 = plVar11 + 6;
          FUN_00ef4498(local_b0,local_48,2);
          if (plVar25 == local_b0) {
            if (local_b0[0] != 0) {
              FUN_00ef1b74(local_b0);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(plVar25);
            }
            *plVar25 = local_b0[0];
            if (local_b0[0] != 0) {
              FUN_00ef4ba0(local_b0,local_b0[0],plVar25);
            }
          }
        }
        local_dc = 0;
        local_a0 = 1;
        local_9f = 1;
        if (*(byte *)(plVar11 + 2) < 0x11) {
          lVar21 = FUN_00e9bdb0(plVar11,&local_dc,1,0);
        }
        else {
          local_88 = CONCAT62(local_88._2_6_,0x101);
          lVar21 = FUN_00f0bbf8(0x58,1);
          uVar8 = FUN_00ed3fd0(*plVar11,&local_dc,1);
          FUN_00ecda34(lVar21,uVar8,0x3f,lVar21 + -0x18,1,0);
          if (*(long *)(lVar21 + -0x18) != 0) {
            puVar14 = (undefined8 *)(*(ulong *)(lVar21 + -8) & 0xfffffffffffffffc);
            *puVar14 = *(undefined8 *)(lVar21 + -0x10);
            lVar13 = *(long *)(lVar21 + -0x10);
            if (lVar13 != 0) {
              *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)puVar14;
            }
          }
          *(long **)(lVar21 + -0x18) = plVar11;
          lVar13 = plVar11[1];
          *(long *)(lVar21 + -0x10) = lVar13;
          if (lVar13 != 0) {
            *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | lVar21 - 0x10U;
          }
          *(ulong *)(lVar21 + -8) = (ulong)(plVar11 + 1) | *(ulong *)(lVar21 + -8) & 3;
          plVar11[1] = lVar21 + -0x18;
          *(long *)(lVar21 + 0x38) = lVar21 + 0x48;
          *(undefined4 *)(lVar21 + 0x40) = 0;
          *(undefined4 *)(lVar21 + 0x44) = 4;
          FUN_00ed3f40(lVar21,&local_dc,1,&local_98);
          plVar25 = local_38;
          if (local_40 == 0) {
            FUN_00f115ec(lVar21,local_b0,1);
            if (local_48 != 0) goto LAB_0078bdd4;
          }
          else {
            FUN_00e7cee0(local_40 + 0x28,lVar21);
            lVar13 = *plVar25;
            *(long *)(lVar21 + 0x18) = lVar13;
            *(long **)(lVar21 + 0x20) = plVar25;
            *(long *)(lVar13 + 8) = lVar21 + 0x18;
            *plVar25 = lVar21 + 0x18;
            FUN_00f115ec(lVar21,local_b0,1);
            if (local_48 != 0) {
LAB_0078bdd4:
              plVar25 = (long *)(lVar21 + 0x30);
              local_c8[0] = local_48;
              FUN_00ef4498(local_c8,local_48,2);
              if (plVar25 == local_c8) {
                if (local_c8[0] != 0) {
                  FUN_00ef1b74(local_c8);
                }
              }
              else {
                if (*(long *)(lVar21 + 0x30) != 0) {
                  FUN_00ef1b74(plVar25);
                }
                *(long *)(lVar21 + 0x30) = local_c8[0];
                if (local_c8[0] != 0) {
                  FUN_00ef4ba0(local_c8,local_c8[0],plVar25);
                }
              }
            }
          }
        }
        local_dc = 1;
        local_a0 = 1;
        local_9f = 1;
        if (*(byte *)(plVar11 + 2) < 0x11) {
          lVar13 = FUN_00e9bdb0(plVar11,&local_dc,1,0);
        }
        else {
          local_88 = CONCAT62(local_88._2_6_,0x101);
          lVar13 = FUN_00f0bbf8(0x58,1);
          uVar8 = FUN_00ed3fd0(*plVar11,&local_dc,1);
          FUN_00ecda34(lVar13,uVar8,0x3f,lVar13 + -0x18,1,0);
          if (*(long *)(lVar13 + -0x18) != 0) {
            puVar14 = (undefined8 *)(*(ulong *)(lVar13 + -8) & 0xfffffffffffffffc);
            *puVar14 = *(undefined8 *)(lVar13 + -0x10);
            lVar18 = *(long *)(lVar13 + -0x10);
            if (lVar18 != 0) {
              *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)puVar14;
            }
          }
          *(long **)(lVar13 + -0x18) = plVar11;
          lVar18 = plVar11[1];
          *(long *)(lVar13 + -0x10) = lVar18;
          if (lVar18 != 0) {
            *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | lVar13 - 0x10U;
          }
          *(ulong *)(lVar13 + -8) = (ulong)(plVar11 + 1) | *(ulong *)(lVar13 + -8) & 3;
          plVar11[1] = lVar13 + -0x18;
          *(long *)(lVar13 + 0x38) = lVar13 + 0x48;
          *(undefined4 *)(lVar13 + 0x40) = 0;
          *(undefined4 *)(lVar13 + 0x44) = 4;
          FUN_00ed3f40(lVar13,&local_dc,1,&local_98);
          plVar25 = local_38;
          if (local_40 == 0) {
            FUN_00f115ec(lVar13,local_b0,1);
            if (local_48 != 0) goto LAB_0078be3c;
          }
          else {
            FUN_00e7cee0(local_40 + 0x28,lVar13);
            lVar18 = *plVar25;
            *(long *)(lVar13 + 0x18) = lVar18;
            *(long **)(lVar13 + 0x20) = plVar25;
            *(long *)(lVar18 + 8) = lVar13 + 0x18;
            *plVar25 = lVar13 + 0x18;
            FUN_00f115ec(lVar13,local_b0,1);
            if (local_48 != 0) {
LAB_0078be3c:
              plVar25 = (long *)(lVar13 + 0x30);
              local_c8[0] = local_48;
              FUN_00ef4498(local_c8,local_48,2);
              if (plVar25 == local_c8) {
                if (local_c8[0] != 0) {
                  FUN_00ef1b74(local_c8);
                }
              }
              else {
                if (*(long *)(lVar13 + 0x30) != 0) {
                  FUN_00ef1b74(plVar25);
                }
                *(long *)(lVar13 + 0x30) = local_c8[0];
                if (local_c8[0] != 0) {
                  FUN_00ef4ba0(local_c8,local_c8[0],plVar25);
                }
              }
            }
          }
        }
        FUN_00f11284(plVar23,lVar21);
        FUN_00f11284(plVar22,lVar13);
        FUN_00ecdbac(plVar22);
        FUN_00ecdbac(plVar23);
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
      } while ((plVar7 != plVar24 + 2) &&
              (plVar22 = plVar24 + 3, plVar24 = plVar24 + 2, plVar7 != plVar22));
      plVar7 = local_78;
    }
  }
LAB_0078b31c:
  if (plVar7 != local_68) {
    free(plVar7);
  }
  return;
}

