// 功能：功能未能确认；可见对 LZCOUNT、SUB84 的调用。
// rea decompile_all
// name: FUN_0075f104
// address: 0x75f104
// body: available
// range: 0x75f104-0x75fec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0075f104(long *param_1)

{
  undefined8 ***pppuVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 **ppuVar12;
  long lVar13;
  undefined8 uVar14;
  void *__s;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  long *plVar27;
  uint uVar28;
  size_t __size;
  undefined1 auVar29 [16];
  undefined8 *local_100;
  long local_e8;
  long *local_c0;
  undefined8 **local_b8;
  undefined8 **local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 **local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar22 = *param_1;
  if (*(char *)(lVar22 + 8) != '\x10') {
    return param_1;
  }
  local_c0 = (long *)0x1;
  uVar23 = (uint)*(long *)(lVar22 + 0x20);
  if (uVar23 < 0x3a) {
    local_c0 = (long *)(*(long *)(lVar22 + 0x20) << 0x3a | 1);
    FUN_0070e290(param_1,&local_c0);
    plVar27 = local_c0;
  }
  else {
    uVar28 = uVar23 + 0x3f >> 6;
    plVar27 = operator_new(0x18);
    __size = (ulong)uVar28 << 3;
    *plVar27 = 0;
    plVar27[1] = 0;
    *(uint *)(plVar27 + 2) = uVar23;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *plVar27 = (long)__s;
    plVar27[1] = (ulong)uVar28;
    if (uVar28 != 0) {
      memset(__s,0,__size);
    }
    local_c0 = plVar27;
    FUN_0070e290(param_1,&local_c0);
    plVar27 = local_c0;
  }
  uVar24 = (ulong)plVar27 & 1;
  local_c0 = plVar27;
  if (((ulong)plVar27 & 1) == 0) {
    auVar7._8_8_ = local_a8._8_8_;
    auVar7._0_8_ = local_a8._0_8_;
    auVar6._8_8_ = local_a8._8_8_;
    auVar6._0_8_ = local_a8._0_8_;
    auVar5._8_8_ = local_a8._8_8_;
    auVar5._0_8_ = local_a8._0_8_;
    auVar29._8_8_ = local_a8._8_8_;
    auVar29._0_8_ = local_a8._0_8_;
    if ((int)plVar27[2] != 0) {
      uVar28 = (int)plVar27[2] - 1;
      uVar25 = uVar28 >> 6;
      uVar21 = 0xffffffffffffffff >> (~uVar28 & 0x3f);
      uVar28 = uVar25 + 1;
      do {
        uVar10 = uVar28 - 1;
        uVar15 = *(ulong *)(*plVar27 + (ulong)uVar10 * 8);
        uVar16 = uVar15 & uVar21;
        if (uVar25 != uVar10) {
          uVar16 = uVar15;
        }
        if (uVar16 != 0) {
          uVar28 = ~(uint)LZCOUNT(uVar16) + uVar28 * 0x40;
          goto LAB_0075f528;
        }
        uVar28 = uVar10;
      } while (uVar10 != 0);
      uVar28 = 0xffffffff;
LAB_0075f528:
      uVar16 = 0;
      do {
        uVar15 = *(ulong *)(*plVar27 + uVar16 * 8);
        uVar10 = (uint)uVar16;
        uVar16 = uVar15 & uVar21;
        if (uVar10 != uVar25) {
          uVar16 = uVar15;
        }
        if (uVar16 != 0) {
          uVar21 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
          uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
          uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
          local_a8 = auVar5;
          if (uVar28 != 0xffffffff) {
            uVar25 = (int)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) + uVar10 * 0x40;
            uVar21 = (ulong)uVar25;
            local_a8 = auVar6;
            if ((-1 < (int)(uVar28 | uVar25)) && (local_a8 = auVar7, (int)uVar25 <= (int)uVar28))
            goto LAB_0075f1c0;
          }
          break;
        }
        uVar16 = (ulong)(uVar10 + 1);
        local_a8 = auVar29;
      } while (uVar10 + 1 <= uVar25);
    }
    goto LAB_0075f54c;
  }
  uVar21 = ~(-1L << ((ulong)plVar27 >> 0x3a)) & (ulong)plVar27 >> 1;
  if (uVar21 == 0) {
    return param_1;
  }
  uVar16 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
  uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
  uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
  uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
  uVar28 = 0x3f - (int)LZCOUNT(uVar21);
  uVar21 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20);
  if ((int)uVar28 < (int)uVar21) {
    return param_1;
  }
LAB_0075f1c0:
  cVar2 = (char)param_1[2];
  if ((cVar2 == '7') ||
     ((((cVar2 == 'O' && (lVar13 = param_1[-3], lVar13 != 0)) && (*(char *)(lVar13 + 0x10) == '\0'))
      && (((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar13 + 0x24) - 0x5a9U < 2)))))) {
    uVar25 = uVar28 - (int)uVar21;
  }
  else {
    uVar21 = 0;
    uVar25 = uVar28;
  }
  uVar25 = uVar25 + 1;
  if (uVar25 < uVar23) {
    if ((((cVar2 == 'O') && (lVar13 = param_1[-3], lVar13 != 0)) &&
        ((*(char *)(lVar13 + 0x10) == '\0' && ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0)))) &&
       ((*(int *)(lVar13 + 0x24) == 0x657 || (*(int *)(lVar13 + 0x24) == 0x658)))) {
      iVar11 = FUN_00f04d88(lVar22);
      if (iVar11 == 0x10) {
        uVar10 = 2;
        local_48 = (undefined8 **)0x400000002;
        local_40 = CONCAT44(local_40._4_4_,uVar23);
        if (2 < uVar25) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            uVar10 = *(uint *)((long)&local_48 + (ulong)uVar9 * 4);
          } while (uVar10 < uVar25);
        }
      }
      else {
        uVar10 = 1;
        local_48 = (undefined8 **)0x200000001;
        local_40 = CONCAT44(uVar23,4);
        if (1 < uVar25) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            uVar10 = *(uint *)((long)&local_48 + (ulong)uVar9 * 4);
          } while (uVar10 < uVar25);
        }
      }
    }
    else {
      uVar10 = 1;
      local_48 = (undefined8 **)0x200000001;
      local_40 = 0x400000003;
      local_38 = (long *)0x800000006;
      local_30 = 0x100000000c;
      uVar16 = (ulong)local_28 >> 0x20;
      local_28 = CONCAT44((int)uVar16,uVar23);
      if (1 < uVar25) {
        uVar9 = 0;
        do {
          uVar9 = uVar9 + 1;
          uVar10 = *(uint *)((long)&local_48 + (ulong)uVar9 * 4);
        } while (uVar10 < uVar25);
      }
    }
    if (uVar10 < uVar23) {
      local_30 = FUN_00f0e9b0(param_1);
      local_48 = (undefined8 **)0x0;
      local_40 = param_1[5];
      local_38 = param_1 + 3;
      local_78 = (undefined8 **)param_1[6];
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      if (local_78 == (undefined8 **)0x0) {
        local_48 = (undefined8 **)0x0;
      }
      else {
        FUN_00ef4498(&local_78,local_78,2);
        if (local_48 != (undefined8 **)0x0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_78;
        if (local_78 != (undefined8 **)0x0) {
          FUN_00ef4ba0(&local_78,local_78,&local_48);
        }
      }
      ppuVar12 = *(undefined8 ***)(lVar22 + 0x18);
      if (uVar10 != 1) {
        ppuVar12 = (undefined8 **)FUN_00f08c08(ppuVar12,uVar10);
      }
      uVar25 = (uint)uVar21;
      local_b8 = ppuVar12;
      if ((char)param_1[2] == '7') {
        plVar27 = (long *)param_1[-3];
        lVar13 = *plVar27;
        if (*(char *)(lVar13 + 8) == '\x10') {
          lVar13 = **(long **)(lVar13 + 0x10);
        }
        uVar14 = FUN_00f09308(ppuVar12,*(uint *)(lVar13 + 8) >> 8);
        uVar9 = (1 << ((ulong)(*(ushort *)((long)param_1 + 0x12) >> 1) & 0x1f)) >> 1;
        if (uVar25 != 0) {
          iVar11 = FUN_00f04d88(lVar22);
          uVar3 = iVar11 * uVar25 >> 3;
          uVar17 = FUN_0075cafc(&local_48,uVar3);
          uVar19 = FUN_00f04f24(local_30);
          lVar13 = *plVar27;
          if (*(char *)(lVar13 + 8) == '\x10') {
            lVar13 = **(long **)(lVar13 + 0x10);
          }
          uVar19 = FUN_00f09308(uVar19,*(uint *)(lVar13 + 8) >> 8);
          local_90 = FUN_00f0c9c8(param_1);
          uVar4 = 1;
          local_68._0_1_ = 5;
          local_78 = (undefined8 **)local_90;
          local_68._1_1_ = uVar4;
          uVar19 = FUN_0075d888(&local_48,plVar27,uVar19,&local_78);
          local_68._0_1_ = uVar4;
          local_68._1_1_ = uVar4;
          plVar27 = (long *)FUN_0075eeb8(&local_48,0,uVar19,uVar17,&local_78);
          if ((-uVar3 & uVar3) < uVar9) {
            uVar9 = -uVar3 & uVar3;
          }
        }
        local_100 = &local_48;
        auVar29 = FUN_00f0c9c8(param_1);
        local_68._0_1_ = 5;
        local_68._1_1_ = 1;
        local_78 = (undefined8 **)local_90;
        local_90 = auVar29;
        plVar27 = (long *)FUN_0075d888(local_100,plVar27,uVar14,&local_78);
        local_a8 = FUN_00f0c9c8(param_1);
        local_90._0_8_ = local_a8;
        local_7f = 1;
        local_80 = 5;
        uVar14 = **(undefined8 **)(*plVar27 + 0x10);
        local_68._0_1_ = 1;
        local_68._1_1_ = 1;
        lVar13 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(lVar13,uVar14,plVar27,&local_78,0);
        plVar27 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar13);
          lVar18 = *plVar27;
          *(long *)(lVar13 + 0x18) = lVar18;
          *(long **)(lVar13 + 0x20) = plVar27;
          *(long *)(lVar18 + 8) = lVar13 + 0x18;
          *plVar27 = lVar13 + 0x18;
        }
        FUN_00f115ec(lVar13,local_90,1);
        if (local_48 != (undefined8 **)0x0) {
          pppuVar1 = (undefined8 ***)(lVar13 + 0x30);
          local_b0 = local_48;
          FUN_00ef4498(&local_b0,local_48,2);
          if (pppuVar1 == &local_b0) {
            if (local_b0 != (undefined8 **)0x0) {
              FUN_00ef1b74(pppuVar1);
            }
          }
          else {
            if (*(long *)(lVar13 + 0x30) != 0) {
              FUN_00ef1b74(pppuVar1);
            }
            *(undefined8 ***)(lVar13 + 0x30) = local_b0;
            if (local_b0 != (undefined8 **)0x0) {
              FUN_00ef4ba0(&local_b0,local_b0,pppuVar1);
            }
          }
        }
        FUN_00ed2b20(lVar13,uVar9);
      }
      else {
        lVar13 = param_1[-3];
        if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
LAB_0075f718:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0x75f720);
          (*pcVar8)();
        }
        if ((*(int *)(lVar13 + 0x24) == 0x657) || (*(int *)(lVar13 + 0x24) == 0x658)) {
          uVar14 = FUN_00ecdb60(param_1);
          lVar13 = param_1[-3];
          if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_0075f718;
          local_78 = local_b8;
          local_70 = *(ulong *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
          local_e8 = FUN_00ec6cdc(uVar14,*(undefined4 *)(lVar13 + 0x24),&local_78,2);
        }
        else {
          uVar14 = FUN_00ecdb60(param_1);
          lVar13 = param_1[-3];
          if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_0075f718;
          local_e8 = FUN_00ec6cdc(uVar14,*(undefined4 *)(lVar13 + 0x24),&local_b8,1);
        }
        lVar13 = param_1[-3];
        if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_0075f718;
        if (*(int *)(lVar13 + 0x24) - 0x5a9U < 2) {
          uVar9 = *(uint *)((long)param_1 + 0x14);
          lVar13 = -0x48;
          if ((char)param_1[2] != '\x1d') {
            lVar13 = -0x18;
          }
          if (*(char *)((long)param_1 + 0x17) < '\0') {
            lVar18 = FUN_00f0bbd4(param_1);
            if (*(char *)((long)param_1 + 0x17) < '\0') {
              auVar29 = FUN_00f0bbd4(param_1);
              lVar20 = auVar29._0_8_ + auVar29._8_8_;
            }
            else {
              lVar20 = 0;
            }
            if ((int)(lVar20 - lVar18 >> 4) != 0) {
              if (-1 < *(char *)((long)param_1 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x75fcc4);
                (*pcVar8)();
              }
              lVar18 = FUN_00f0bbd4(param_1);
              iVar11 = *(int *)(lVar18 + 8);
              if (-1 < *(char *)((long)param_1 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x75fe84);
                (*pcVar8)();
              }
              auVar29 = FUN_00f0bbd4(param_1);
              lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar29._0_8_ + auVar29._8_8_ + -4) - iVar11)
                                * -0x18;
            }
          }
          local_78 = (undefined8 **)&local_68;
          local_70 = 0x400000000;
          FUN_0075ee18(&local_78,param_1 + ((ulong)uVar9 & 0xfffffff) * -3,(long)param_1 + lVar13);
          if (uVar25 != 0) {
            puVar26 = (undefined8 *)
                      param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3];
            iVar11 = FUN_00f04d88(lVar22);
            lVar13 = FUN_00e985c8(*puVar26,iVar11 * uVar25 >> 3,0);
            local_98 = 1;
            local_97 = 1;
            if ((*(byte *)(puVar26 + 2) < 0x11) && (*(byte *)(lVar13 + 0x10) < 0x11)) {
              puVar26 = (undefined8 *)FUN_00e9b090(puVar26,lVar13,0,0);
            }
            else {
              local_80 = 1;
              local_7f = 1;
              puVar26 = (undefined8 *)FUN_00ed403c(0xc,puVar26,lVar13,local_90,0);
              plVar27 = local_38;
              if (local_40 != 0) {
                FUN_00e7cee0(local_40 + 0x28,puVar26);
                if (puVar26 == (undefined8 *)0x0) {
                  _DAT_00000008 = SUB84(plVar27,0);
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0x75feb4);
                  (*pcVar8)();
                }
                lVar13 = *plVar27;
                puVar26[4] = plVar27;
                puVar26[3] = lVar13;
                *(undefined8 **)(lVar13 + 8) = puVar26 + 3;
                *plVar27 = (long)(puVar26 + 3);
              }
              FUN_00f115ec(puVar26,local_a8,1);
              if (local_48 != (undefined8 **)0x0) {
                pppuVar1 = (undefined8 ***)(puVar26 + 6);
                local_b0 = local_48;
                FUN_00ef4498(&local_b0,local_48,2);
                if (pppuVar1 != &local_b0) {
                  if (puVar26[6] != 0) {
                    FUN_00ef1b74(pppuVar1);
                  }
                  puVar26[6] = local_b0;
                  if (local_b0 != (undefined8 **)0x0) {
                    FUN_00ef4ba0(&local_b0,local_b0,pppuVar1);
                    goto LAB_0075f9fc;
                  }
                }
                if (local_b0 != (undefined8 **)0x0) {
                  FUN_00ef1b74(&local_b0);
                }
              }
            }
LAB_0075f9fc:
            local_78[1] = puVar26;
          }
          local_80 = 1;
          local_7f = 1;
          lVar13 = FUN_0075d9d0(&local_48,*(undefined8 *)(local_e8 + 0x18),local_e8,local_78,
                                local_70 & 0xffffffff,local_90,0);
          if (local_78 == (undefined8 **)&local_68) goto LAB_0075f3e8;
        }
        else {
          auVar29 = FUN_0075ca08(param_1);
          local_70 = 0x400000000;
          local_78 = (undefined8 **)&local_68;
          FUN_0075ee18(&local_78,auVar29._0_8_,auVar29._8_8_);
          local_80 = 1;
          local_7f = 1;
          lVar13 = FUN_0075d9d0(&local_48,*(undefined8 *)(local_e8 + 0x18),local_e8,local_78,
                                local_70 & 0xffffffff,local_90,0);
          if (local_78 == (undefined8 **)&local_68) goto LAB_0075f3e8;
        }
        free(local_78);
      }
LAB_0075f3e8:
      local_100 = &local_48;
      FUN_0070b46c(lVar13,param_1);
      if (uVar10 == 1) {
        uVar14 = FUN_00e939c8(lVar22);
        uVar17 = FUN_00f04f3c(local_30);
        uVar17 = FUN_00e9566c(uVar17,(long)(int)uVar25,0);
        local_68._0_1_ = 1;
        local_68._1_1_ = 1;
        param_1 = (long *)FUN_003c1a00(local_100,uVar14,lVar13,uVar17,&local_78);
      }
      else {
        local_70 = 0x400000000;
        local_78 = (undefined8 **)&local_68;
        if (uVar25 == 0) {
LAB_0075f73c:
          do {
            uVar14 = FUN_00f04f3c(local_30);
            local_90._0_8_ = FUN_00e9566c(uVar14,(int)uVar21 - uVar25,0);
            if (local_70._4_4_ <= (uint)local_70) {
              FUN_00ffe354(&local_78,&local_68,0,8);
            }
            uVar10 = (int)uVar21 + 1;
            uVar21 = (ulong)uVar10;
            local_78[(uint)local_70] = (undefined8 *)local_90._0_8_;
            local_70 = CONCAT44(local_70._4_4_,(uint)local_70 + 1);
          } while (uVar10 <= uVar28);
        }
        else {
          uVar10 = 0;
          do {
            FUN_00f04f3c(local_30);
            local_90._0_8_ = FUN_00e939c8();
            if (local_70._4_4_ <= (uint)local_70) {
              FUN_00ffe354(&local_78,&local_68,0,8);
            }
            uVar10 = uVar10 + 1;
            local_78[(uint)local_70] = (undefined8 *)local_90._0_8_;
            local_70 = CONCAT44(local_70._4_4_,(uint)local_70 + 1);
          } while (uVar10 != uVar25);
          if (uVar25 <= uVar28) goto LAB_0075f73c;
        }
        while (uVar28 = uVar28 + 1, uVar28 < uVar23) {
          FUN_00f04f3c(local_30);
          local_90._0_8_ = FUN_00e939c8();
          if (local_70._4_4_ <= (uint)local_70) {
            FUN_00ffe354(&local_78,&local_68,0,8);
          }
          local_78[(uint)local_70] = (undefined8 *)local_90._0_8_;
          local_70 = CONCAT44(local_70._4_4_,(uint)local_70 + 1);
        }
        uVar14 = FUN_00e939c8(local_b8);
        uVar17 = FUN_00e98150(local_78,local_70 & 0xffffffff);
        local_80 = 1;
        local_7f = 1;
        param_1 = (long *)FUN_003c2820(local_100,lVar13,uVar14,uVar17,local_90);
        if (local_78 != (undefined8 **)&local_68) {
          free(local_78);
        }
      }
      if (local_48 != (undefined8 **)0x0) {
        FUN_00ef1b74(local_100);
      }
      uVar24 = (ulong)local_c0 & 1;
      plVar27 = local_c0;
    }
  }
  if (uVar24 != 0) {
    return param_1;
  }
LAB_0075f54c:
  if (plVar27 == (long *)0x0) {
    return param_1;
  }
  free((void *)*plVar27);
  operator_delete(plVar27);
  return param_1;
}

