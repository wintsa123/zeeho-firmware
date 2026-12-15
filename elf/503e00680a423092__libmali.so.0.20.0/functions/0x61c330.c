// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0061c330
// address: 0x61c330
// body: available
// range: 0x61c330-0x61df07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0061c330(long param_1)

{
  long ***ppplVar1;
  long **pplVar2;
  ushort uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long **pplVar19;
  long **pplVar20;
  int *piVar21;
  undefined8 *puVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  long *plVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined2 uVar30;
  int iVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  long local_1b8;
  long local_158;
  long local_150;
  long **local_148;
  long **local_140 [2];
  undefined1 local_130;
  undefined1 local_12f;
  long **local_128 [2];
  undefined1 local_118;
  undefined1 local_117;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 local_100 [32];
  long **local_e0;
  ulong local_d8;
  long *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long **local_98;
  ulong local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long **local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  puVar28 = *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x28) + 0x38) + 0x28);
  uVar33 = *puVar28;
  FUN_00ed90f4(uVar33);
  local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
  local_50 = (long **)0x11ad788;
  local_40 = (long *)CONCAT71(local_40._1_7_,3);
  lVar10 = FUN_00efdacc(puVar28,&local_50);
  if (lVar10 == 0) {
LAB_0061d620:
    lVar10 = 0;
  }
  else {
    lVar10 = FUN_00ef12dc(lVar10,0);
    lVar10 = *(long *)(*(long *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8) + 0x10);
    if (lVar10 == 0) goto LAB_0061d620;
    if (((*(long *)(lVar10 + 0x10) == 0) &&
        (((((piVar21 = *(int **)(lVar10 + 0x18), piVar21 != (int *)0x0 ||
            (piVar21 = *(int **)(lVar10 + 0x20), piVar21 != (int *)0x0)) ||
           (piVar21 = *(int **)(lVar10 + 0x28), piVar21 != (int *)0x0)) ||
          ((piVar21 = *(int **)(lVar10 + 0x30), piVar21 != (int *)0x0 ||
           (piVar21 = *(int **)(lVar10 + 0x38), piVar21 != (int *)0x0)))) ||
         (piVar21 = *(int **)(lVar10 + 0x40), piVar21 != (int *)0x0)))) && (*piVar21 == 7)) {
      lVar11 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x30);
      if (*(char *)(lVar11 + 0x10) == '\r') {
        if (*(uint *)(lVar11 + 0x20) < 0x41) {
          iVar31 = (int)*(undefined8 *)(lVar11 + 0x18);
        }
        else {
          iVar31 = (int)**(undefined8 **)(lVar11 + 0x18);
        }
        local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
        local_50 = (long **)0x11cebb8;
        local_40 = (long *)CONCAT71(local_40._1_7_,3);
        uVar12 = FUN_00efdacc(puVar28,&local_50);
        local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
        local_50 = (long **)0x11cebb8;
        local_40 = (long *)CONCAT71(local_40._1_7_,3);
        lVar11 = FUN_00efdacc(puVar28,&local_50);
        if ((lVar11 != 0) && (iVar7 = FUN_00ef12d0(), iVar7 != 0)) {
          iVar27 = 0;
          do {
            lVar11 = FUN_00ef12dc(uVar12,iVar27);
            FUN_007101e8();
            lVar13 = FUN_007101d4(lVar11);
            if (((*(int *)(lVar13 + 0x18) != -1) && (*(int *)(*(long *)(lVar13 + 0xb0) + 8) == 0x6a)
                ) && (iVar31 == *(int *)(lVar13 + 0x18))) {
              uVar6 = 0;
              goto LAB_0061d498;
            }
            iVar27 = iVar27 + 1;
          } while (iVar27 != iVar7);
        }
      }
      else {
        lVar11 = FUN_0070b4b4(lVar11,0x572,&local_50);
        if (lVar11 != 0) {
          lVar11 = *(long *)(*(long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) *
                                                -0x18) + 0x18);
          uVar6 = (uint)local_50;
LAB_0061d498:
          if (lVar11 != 0) {
            FUN_007101e8(lVar11);
            lVar11 = FUN_007101d4(lVar11);
            do {
              lVar13 = lVar11 + 0x20;
              piVar21 = *(int **)(lVar11 + 0x68);
              while( true ) {
                if (piVar21 != (int *)0x0) {
                  if (2 < *piVar21 - 0x53U) {
                    return 0;
                  }
                  goto LAB_0061c3c0;
                }
                lVar11 = *(long *)(lVar13 + 8);
                if (lVar11 == 0) break;
                lVar13 = lVar11 + 8;
                piVar21 = *(int **)(lVar11 + 0x50);
              }
              puVar15 = *(uint **)(lVar13 + 0x50);
              uVar8 = *puVar15;
              lVar11 = *(long *)(puVar15 + 6);
              uVar9 = 0;
              if (uVar8 != 0) {
                uVar9 = uVar6 / uVar8;
              }
              lVar13 = lVar11 + (ulong)puVar15[1] * 0x78 + -0x78;
              uVar6 = uVar6 - uVar9 * uVar8;
              if (lVar11 != lVar13) {
                uVar3 = *(ushort *)(lVar11 + 0x88);
                lVar24 = lVar11;
                while (lVar11 = lVar24, uVar3 <= uVar6) {
                  lVar11 = lVar24 + 0x78;
                  if (lVar13 == lVar11) break;
                  uVar3 = *(ushort *)(lVar24 + 0x100);
                  lVar24 = lVar11;
                }
              }
              uVar6 = uVar6 - *(ushort *)(lVar11 + 0x10);
            } while( true );
          }
        }
      }
    }
  }
LAB_0061c3c0:
  lVar11 = *(long *)(param_1 + -0x18);
  if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x61ccf0);
    (*pcVar5)();
  }
  uVar30 = 0;
  uVar6 = *(int *)(lVar11 + 0x24) - 0x59d;
  if (uVar6 < 0x43) {
    uVar30 = *(undefined2 *)(&DAT_011d2bd0 + (ulong)uVar6 * 2);
  }
  local_50 = &local_40;
  local_98 = &local_88;
  local_90 = 0x200000000;
  local_48 = 0x800000000;
  FUN_00ec5b34(uVar30,&local_50);
  lVar11 = *(long *)(param_1 + 0x40);
  local_d8 = local_48 & 0xffffffff;
  local_e0 = local_50;
  FUN_00ec6dd4(**(undefined8 **)(lVar11 + 0x10),&local_e0,&local_98);
  puVar29 = *(undefined8 **)(lVar11 + 0x10);
  puVar22 = puVar29 + *(uint *)(lVar11 + 0xc);
  while (puVar29 = puVar29 + 1, puVar29 != puVar22) {
    FUN_00ec6dd4(*puVar29,&local_e0,&local_98);
  }
  lVar11 = FUN_00ec6cdc(puVar28,uVar30,local_98,local_90 & 0xffffffff);
  if (local_50 != &local_40) {
    free(local_50);
  }
  if (local_98 != &local_88) {
    free(local_98);
  }
  uVar6 = *(uint *)(param_1 + 0x14);
  lVar13 = -0x48;
  if (*(char *)(param_1 + 0x10) != '\x1d') {
    lVar13 = -0x18;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar24 = FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar34 = FUN_00f0bbd4(param_1);
      lVar14 = auVar34._0_8_ + auVar34._8_8_;
    }
    else {
      lVar14 = 0;
    }
    if ((int)(lVar14 - lVar24 >> 4) != 0) {
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x61cd40);
        (*pcVar5)();
      }
      lVar24 = FUN_00f0bbd4(param_1);
      iVar31 = *(int *)(lVar24 + 8);
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x61ce8c);
        (*pcVar5)();
      }
      auVar34 = FUN_00f0bbd4(param_1);
      lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar34._0_8_ + auVar34._8_8_ + -4) - iVar31) * -0x18
      ;
    }
  }
  puVar28 = (undefined8 *)(param_1 + ((ulong)uVar6 & 0xfffffff) * -0x18);
  local_110 = local_100;
  local_108 = 0;
  uVar32 = ((param_1 + lVar13) - (long)puVar28 >> 3) * -0x5555555555555555;
  local_104 = 4;
  if (uVar32 < 5) {
    lVar24 = 0;
  }
  else {
    FUN_00ffe354(&local_110,local_110,uVar32,8);
    lVar24 = (ulong)local_108 << 3;
  }
  puVar22 = (undefined8 *)(local_110 + lVar24);
  for (; puVar28 != (undefined8 *)(param_1 + lVar13); puVar28 = puVar28 + 3) {
    if (puVar22 != (undefined8 *)0x0) {
      *puVar22 = *puVar28;
    }
    puVar22 = puVar22 + 1;
  }
  plVar17 = (long *)(param_1 + 0x18);
  local_108 = local_108 + (int)uVar32;
  local_c8 = FUN_00f0e9b0(param_1);
  local_d8 = *(long *)(param_1 + 0x28);
  local_50 = *(long ***)(param_1 + 0x30);
  local_e0 = (long **)0x0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_d0 = plVar17;
  if (local_50 == (long **)0x0) {
    local_e0 = (long **)0x0;
  }
  else {
    FUN_00ef4498(&local_50,local_50,2);
    if (local_e0 != (long **)0x0) {
      FUN_00ef1b74(&local_e0);
    }
    local_e0 = local_50;
    if (local_50 != (long **)0x0) {
      FUN_00ef4ba0(&local_50,local_50,&local_e0);
    }
  }
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  lVar24 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  uVar12 = FUN_00f04f48(local_c8);
  lVar13 = FUN_00e9566c(uVar12,0,0);
  if ((*(byte *)(lVar24 + 0x10) < 0x11) && (*(byte *)(lVar13 + 0x10) < 0x11)) {
    puVar28 = (undefined8 *)FUN_00e9baa4(lVar24,lVar13,0);
  }
  else {
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    puVar28 = (undefined8 *)FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(puVar28,lVar24,lVar13,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,puVar28);
      lVar13 = *plVar23;
      puVar28[3] = lVar13;
      puVar28[4] = plVar23;
      *(undefined8 **)(lVar13 + 8) = puVar28 + 3;
      *plVar23 = (long)(puVar28 + 3);
    }
    FUN_00f115ec(puVar28,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(puVar28 + 6);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (puVar28[6] != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        puVar28[6] = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  uVar6 = local_108;
  puVar4 = local_110;
  if ((((lVar10 != 0) && (*(long *)(lVar10 + 0x10) == 0)) &&
      (((piVar21 = *(int **)(lVar10 + 0x18), piVar21 != (int *)0x0 ||
        (((piVar21 = *(int **)(lVar10 + 0x20), piVar21 != (int *)0x0 ||
          (piVar21 = *(int **)(lVar10 + 0x28), piVar21 != (int *)0x0)) ||
         (piVar21 = *(int **)(lVar10 + 0x30), piVar21 != (int *)0x0)))) ||
       ((piVar21 = *(int **)(lVar10 + 0x38), piVar21 != (int *)0x0 ||
        (piVar21 = *(int **)(lVar10 + 0x40), piVar21 != (int *)0x0)))))) && (*piVar21 == 7)) {
    uVar33 = FUN_00f04f30(uVar33);
    lVar10 = FUN_00e9566c(uVar33,0x8000,0);
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    if (*(byte *)(lVar10 + 0x10) < 0x11) {
      if (*(byte *)(lVar10 + 0x10) == 0xd) {
        uVar8 = *(uint *)(lVar10 + 0x20);
        if (uVar8 < 0x41) {
          if (*(ulong *)(lVar10 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar8) & 0x3f))
          goto LAB_0061db7c;
        }
        else {
          uVar9 = FUN_00fda17c(lVar10 + 0x18);
          if (uVar8 != uVar9) goto LAB_0061db7c;
        }
      }
      else {
LAB_0061db7c:
        if (0x10 < *(byte *)(puVar28 + 2)) goto LAB_0061da94;
        puVar28 = (undefined8 *)FUN_00e9b2bc(puVar28,lVar10);
      }
    }
    else {
LAB_0061da94:
      local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
      puVar28 = (undefined8 *)FUN_00ed403c(0x1b,puVar28,lVar10,&local_50,0);
      plVar23 = local_d0;
      if (local_d8 != 0) {
        FUN_00e7cee0(local_d8 + 0x28,puVar28);
        if (puVar28 == (undefined8 *)0x0) goto LAB_0061dde8;
        lVar10 = *plVar23;
        puVar28[4] = plVar23;
        puVar28[3] = lVar10;
        *(undefined8 **)(lVar10 + 8) = puVar28 + 3;
        *plVar23 = (long)(puVar28 + 3);
      }
      FUN_00f115ec(puVar28,&local_98,1);
      if (local_e0 != (long **)0x0) {
        local_128[0] = local_e0;
        ppplVar1 = (long ***)(puVar28 + 6);
        FUN_00ef4498(local_128,local_e0,2);
        if (ppplVar1 == local_128) {
          if (local_128[0] != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
          }
        }
        else {
          if (puVar28[6] != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          puVar28[6] = local_128[0];
          if (local_128[0] != (long **)0x0) {
            FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
          }
        }
      }
    }
    lVar10 = FUN_0061ac54(param_1,lVar11,puVar4,uVar6,puVar28);
    goto LAB_0061d304;
  }
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  lVar13 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  uVar12 = FUN_00f04f48(local_c8);
  lVar10 = FUN_00e9566c(uVar12,1,0);
  if ((*(byte *)(lVar13 + 0x10) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
    lVar24 = FUN_00e9baa4(lVar13,lVar10,0);
  }
  else {
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    lVar24 = FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(lVar24,lVar13,lVar10,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,lVar24);
      lVar10 = *plVar23;
      *(long *)(lVar24 + 0x18) = lVar10;
      *(long **)(lVar24 + 0x20) = plVar23;
      *(long *)(lVar10 + 8) = lVar24 + 0x18;
      *plVar23 = lVar24 + 0x18;
    }
    FUN_00f115ec(lVar24,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(lVar24 + 0x30);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar24 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar24 + 0x30) = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  lVar13 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  uVar12 = FUN_00f04f48(local_c8);
  lVar10 = FUN_00e9566c(uVar12,0,0);
  if ((*(byte *)(lVar13 + 0x10) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
    lVar14 = FUN_00e9baa4(lVar13,lVar10,0);
  }
  else {
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    lVar14 = FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(lVar14,lVar13,lVar10,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,lVar14);
      lVar10 = *plVar23;
      *(long *)(lVar14 + 0x18) = lVar10;
      *(long **)(lVar14 + 0x20) = plVar23;
      *(long *)(lVar10 + 8) = lVar14 + 0x18;
      *plVar23 = lVar14 + 0x18;
    }
    FUN_00f115ec(lVar14,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(lVar14 + 0x30);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar14 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar14 + 0x30) = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  uVar12 = FUN_00f04f30(uVar33);
  lVar10 = FUN_00e9566c(uVar12,0x8000,0);
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  if (*(byte *)(lVar10 + 0x10) < 0x11) {
    if (*(byte *)(lVar10 + 0x10) == 0xd) {
      uVar6 = *(uint *)(lVar10 + 0x20);
      if (uVar6 < 0x41) {
        if (*(ulong *)(lVar10 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))
        goto LAB_0061cebc;
      }
      else {
        uVar8 = FUN_00fda17c(lVar10 + 0x18);
        if (uVar6 != uVar8) goto LAB_0061cebc;
      }
    }
    else {
LAB_0061cebc:
      if (0x10 < *(byte *)(puVar28 + 2)) goto LAB_0061c8b0;
      puVar28 = (undefined8 *)FUN_00e9b2bc(puVar28,lVar10);
    }
  }
  else {
LAB_0061c8b0:
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    puVar28 = (undefined8 *)FUN_00ed403c(0x1b,puVar28,lVar10,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,puVar28);
      if (puVar28 == (undefined8 *)0x0) {
LAB_0061dde8:
        _DAT_00000008 = SUB84(plVar23,0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x61ddf0);
        (*pcVar5)();
      }
      lVar10 = *plVar23;
      puVar28[4] = plVar23;
      puVar28[3] = lVar10;
      *(undefined8 **)(lVar10 + 8) = puVar28 + 3;
      *plVar23 = (long)(puVar28 + 3);
    }
    FUN_00f115ec(puVar28,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(puVar28 + 6);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (puVar28[6] != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        puVar28[6] = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  uVar12 = FUN_00f04f30(uVar33);
  lVar10 = FUN_00e9566c(uVar12,0x8000,0);
  local_88._0_2_ = 0x101;
  if (*(byte *)(lVar10 + 0x10) < 0x11) {
    if (*(byte *)(lVar10 + 0x10) == 0xd) {
      uVar6 = *(uint *)(lVar10 + 0x20);
      if (uVar6 < 0x41) {
        if (*(ulong *)(lVar10 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))
        goto LAB_0061d394;
      }
      else {
        uVar8 = FUN_00fda17c(lVar10 + 0x18);
        if (uVar6 != uVar8) goto LAB_0061d394;
      }
    }
    else {
LAB_0061d394:
      if (0x10 < *(byte *)(lVar24 + 0x10)) goto LAB_0061c9b0;
      lVar24 = FUN_00e9b2bc(lVar24,lVar10);
    }
  }
  else {
LAB_0061c9b0:
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    lVar24 = FUN_00ed403c(0x1b,lVar24,lVar10,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,lVar24);
      if (lVar24 == 0) {
        _DAT_00000008 = SUB84(plVar23,0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x61de1c);
        (*pcVar5)();
      }
      lVar10 = *plVar23;
      *(long **)(lVar24 + 0x20) = plVar23;
      *(long *)(lVar24 + 0x18) = lVar10;
      *(long *)(lVar10 + 8) = lVar24 + 0x18;
      *plVar23 = lVar24 + 0x18;
    }
    FUN_00f115ec(lVar24,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(lVar24 + 0x30);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar24 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar24 + 0x30) = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  uVar33 = FUN_00f04f30(uVar33);
  lVar10 = FUN_00e9566c(uVar33,0x8000,0);
  local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
  if (*(byte *)(lVar10 + 0x10) < 0x11) {
    if (*(byte *)(lVar10 + 0x10) == 0xd) {
      uVar6 = *(uint *)(lVar10 + 0x20);
      if (uVar6 < 0x41) {
        if (*(ulong *)(lVar10 + 0x18) != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))
        goto LAB_0061ce94;
      }
      else {
        uVar8 = FUN_00fda17c(lVar10 + 0x18);
        if (uVar6 != uVar8) goto LAB_0061ce94;
      }
    }
    else {
LAB_0061ce94:
      if (0x10 < *(byte *)(lVar14 + 0x10)) goto LAB_0061cab0;
      lVar14 = FUN_00e9b2bc(lVar14,lVar10);
    }
  }
  else {
LAB_0061cab0:
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    lVar14 = FUN_00ed403c(0x1b,lVar14,lVar10,&local_50,0);
    plVar23 = local_d0;
    if (local_d8 != 0) {
      FUN_00e7cee0(local_d8 + 0x28,lVar14);
      if (lVar14 == 0) {
        _DAT_00000008 = SUB84(plVar23,0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0x61de50);
        (*pcVar5)();
      }
      lVar10 = *plVar23;
      *(long **)(lVar14 + 0x20) = plVar23;
      *(long *)(lVar14 + 0x18) = lVar10;
      *(long *)(lVar10 + 8) = lVar14 + 0x18;
      *plVar23 = lVar14 + 0x18;
    }
    FUN_00f115ec(lVar14,&local_98,1);
    if (local_e0 != (long **)0x0) {
      local_128[0] = local_e0;
      ppplVar1 = (long ***)(lVar14 + 0x30);
      FUN_00ef4498(local_128,local_e0,2);
      if (ppplVar1 == local_128) {
        if (local_128[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar14 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar14 + 0x30) = local_128[0];
        if (local_128[0] != (long **)0x0) {
          FUN_00ef4ba0(local_128,local_128[0],ppplVar1);
        }
      }
    }
  }
  uVar6 = local_108;
  puVar4 = local_110;
  uVar33 = FUN_00e7ced4(*(undefined8 *)(param_1 + 0x28));
  local_80 = FUN_00f0e9b0(param_1);
  local_90 = *(ulong *)(param_1 + 0x28);
  local_50 = *(long ***)(param_1 + 0x30);
  local_98 = (long **)0x0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_88 = plVar17;
  if (local_50 == (long **)0x0) {
    local_98 = (long **)0x0;
  }
  else {
    FUN_00ef4498(&local_50,local_50,2);
    if (local_98 != (long **)0x0) {
      FUN_00ef1b74(&local_98);
    }
    local_98 = local_50;
    if (local_50 != (long **)0x0) {
      FUN_00ef4ba0(&local_50,local_50,&local_98);
    }
  }
  uVar33 = FUN_00f04f30(uVar33);
  lVar10 = FUN_00e9566c(uVar33,0,0);
  local_118 = 1;
  local_117 = 1;
  if ((*(byte *)(puVar28 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
    lVar13 = FUN_00e9ba8c(0x20,puVar28,lVar10,0);
  }
  else {
    local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
    lVar13 = FUN_00f0bbf8(0x38,2);
    puVar22 = (undefined8 *)*puVar28;
    if (*(char *)(puVar22 + 1) == '\x10') {
      uVar33 = FUN_00f04f18(*puVar22);
      uVar33 = FUN_00f08c08(uVar33,*(undefined4 *)(puVar22 + 4));
    }
    else {
      uVar33 = FUN_00f04f18(*puVar22);
    }
    FUN_00ed5bb0(lVar13,uVar33,0x34,0x20,puVar28,lVar10,&local_50,0,0);
    plVar23 = local_88;
    if (local_90 == 0) {
      FUN_00f115ec(lVar13,local_128,1);
      if (local_98 != (long **)0x0) goto LAB_0061d3cc;
    }
    else {
      FUN_00e7cee0(local_90 + 0x28,lVar13);
      lVar10 = *plVar23;
      *(long *)(lVar13 + 0x18) = lVar10;
      *(long **)(lVar13 + 0x20) = plVar23;
      *(long *)(lVar10 + 8) = lVar13 + 0x18;
      *plVar23 = lVar13 + 0x18;
      FUN_00f115ec(lVar13,local_128,1);
      if (local_98 != (long **)0x0) {
LAB_0061d3cc:
        ppplVar1 = (long ***)(lVar13 + 0x30);
        local_140[0] = local_98;
        FUN_00ef4498(local_140,local_98,2);
        if (ppplVar1 == local_140) {
          if (local_140[0] != (long **)0x0) {
            FUN_00ef1b74(ppplVar1);
          }
        }
        else {
          if (*(long *)(lVar13 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar13 + 0x30) = local_140[0];
          if (local_140[0] != (long **)0x0) {
            FUN_00ef4ba0(local_140,local_140[0],ppplVar1);
          }
        }
      }
    }
  }
  FUN_00cad2b4(lVar13,param_1,&local_158,&local_150,0);
  lVar13 = FUN_0061b7bc(local_158,lVar11,puVar4,uVar6,lVar24,lVar14);
  lVar24 = FUN_0061b7bc(local_150,lVar11,puVar4,uVar6,lVar24,lVar14);
  plVar25 = *(long **)(local_158 + 0x28);
  plVar23 = *(long **)(local_150 + 0x28);
  lVar11 = **(long **)(*(long *)(lVar11 + 0x18) + 0x10);
  if ((*(char *)(lVar11 + 8) == '\x10') && (uVar6 = FUN_00f04b50(lVar11), 0x20 < uVar6)) {
    lVar10 = FUN_00e939c8(lVar11);
    local_50 = &local_40;
    local_48 = 0x400000000;
    FUN_00f0e9b0(param_1);
    uVar33 = FUN_00f04f3c();
    if ((int)*(undefined8 *)(lVar11 + 0x20) != 0) {
      uVar6 = 0;
      do {
        uVar12 = FUN_00e9566c(uVar33,uVar6,0);
        lVar14 = local_158;
        local_128[0] = (long **)0x11d2c60;
        local_118 = 3;
        local_117 = 1;
        plVar17 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(plVar17,lVar13,uVar12,local_128,lVar14);
        lVar14 = local_150;
        local_117 = 1;
        local_128[0] = (long **)0x11d2c70;
        local_118 = 3;
        plVar18 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(plVar18,lVar24,uVar12,local_128,lVar14);
        lVar14 = *plVar18;
        local_128[0] = (long **)0x11d2c80;
        local_118 = 3;
        local_117 = 1;
        pplVar19 = (long **)FUN_00f0bd04(0x40);
        FUN_00ecda34(pplVar19,lVar14,0x36,0,0,param_1);
        *(undefined4 *)(pplVar19 + 7) = 2;
        FUN_00f115ec(pplVar19,local_128,1);
        FUN_00f0b9ec(pplVar19,*(undefined4 *)(pplVar19 + 7),1);
        uVar8 = *(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        if (uVar8 == *(uint *)(pplVar19 + 7)) {
          FUN_00ed10c4(pplVar19);
          uVar8 = *(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        }
        uVar8 = uVar8 + 1 & 0xfffffff;
        *(uint *)((long)pplVar19 + 0x14) = *(uint *)((long)pplVar19 + 0x14) & 0xf0000000 | uVar8;
        if ((*(byte *)((long)pplVar19 + 0x17) >> 6 & 1) == 0) {
          pplVar20 = pplVar19 + (ulong)uVar8 * -3;
        }
        else {
          pplVar20 = (long **)pplVar19[-1];
        }
        pplVar2 = pplVar20 + (ulong)(uVar8 - 1) * 3;
        if (pplVar20[(ulong)(uVar8 - 1) * 3] != (long *)0x0) {
          plVar16 = pplVar2[2];
          *(undefined8 *)((ulong)plVar16 & 0xfffffffffffffffc) = pplVar2[1];
          plVar26 = pplVar2[1];
          if (plVar26 != (long *)0x0) {
            plVar26[2] = plVar26[2] & 3U | (ulong)plVar16 & 0xfffffffffffffffc;
          }
        }
        *pplVar2 = plVar17;
        plVar16 = (long *)plVar17[1];
        pplVar2[1] = plVar16;
        if (plVar16 != (long *)0x0) {
          plVar16[2] = plVar16[2] & 3U | (ulong)(pplVar2 + 1);
        }
        pplVar2[2] = (long *)((ulong)(plVar17 + 1) | (ulong)pplVar2[2] & 3);
        plVar17[1] = (long)pplVar2;
        uVar32 = (ulong)*(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        if ((*(byte *)((long)pplVar19 + 0x17) >> 6 & 1) == 0) {
          pplVar20 = pplVar19 + uVar32 * -3;
        }
        else {
          pplVar20 = (long **)pplVar19[-1];
        }
        pplVar20[(ulong)((int)uVar32 - 1) + (ulong)*(uint *)(pplVar19 + 7) * 3 + 1] = plVar25;
        uVar8 = *(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        if (uVar8 == *(uint *)(pplVar19 + 7)) {
          FUN_00ed10c4(pplVar19);
          uVar8 = *(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        }
        uVar8 = uVar8 + 1 & 0xfffffff;
        *(uint *)((long)pplVar19 + 0x14) = *(uint *)((long)pplVar19 + 0x14) & 0xf0000000 | uVar8;
        if ((*(byte *)((long)pplVar19 + 0x17) >> 6 & 1) == 0) {
          pplVar20 = pplVar19 + (ulong)uVar8 * -3;
        }
        else {
          pplVar20 = (long **)pplVar19[-1];
        }
        pplVar2 = pplVar20 + (ulong)(uVar8 - 1) * 3;
        if (pplVar20[(ulong)(uVar8 - 1) * 3] != (long *)0x0) {
          plVar17 = pplVar2[2];
          *(undefined8 *)((ulong)plVar17 & 0xfffffffffffffffc) = pplVar2[1];
          plVar16 = pplVar2[1];
          if (plVar16 != (long *)0x0) {
            plVar16[2] = plVar16[2] & 3U | (ulong)plVar17 & 0xfffffffffffffffc;
          }
        }
        *pplVar2 = plVar18;
        plVar17 = (long *)plVar18[1];
        pplVar2[1] = plVar17;
        if (plVar17 != (long *)0x0) {
          plVar17[2] = plVar17[2] & 3U | (ulong)(pplVar2 + 1);
        }
        pplVar2[2] = (long *)((ulong)(plVar18 + 1) | (ulong)pplVar2[2] & 3);
        plVar18[1] = (long)pplVar2;
        uVar32 = (ulong)*(uint *)((long)pplVar19 + 0x14) & 0xfffffff;
        if ((*(byte *)((long)pplVar19 + 0x17) >> 6 & 1) == 0) {
          pplVar20 = pplVar19 + uVar32 * -3;
        }
        else {
          pplVar20 = (long **)pplVar19[-1];
        }
        pplVar20[(ulong)((int)uVar32 - 1) + (ulong)*(uint *)(pplVar19 + 7) * 3 + 1] = plVar23;
        local_128[0] = pplVar19;
        if (local_48._4_4_ <= (uint)local_48) {
          FUN_00ffe354(&local_50,&local_40,0);
        }
        uVar6 = uVar6 + 1;
        local_50[(uint)local_48] = (long *)local_128[0];
        local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 1);
        uVar8 = (uint)*(undefined8 *)(lVar11 + 0x20);
      } while (uVar6 < uVar8);
      if (uVar8 != 0) {
        uVar32 = 0;
        local_1b8 = lVar10;
        do {
          uVar12 = FUN_00e9566c(uVar33,uVar32,0);
          plVar17 = local_50[uVar32];
          local_117 = 1;
          uVar6 = (int)uVar32 + 1;
          uVar32 = (ulong)uVar6;
          local_128[0] = (long **)0x11d2c90;
          local_118 = 3;
          lVar10 = FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(lVar10,local_1b8,plVar17,uVar12,local_128,param_1);
          local_1b8 = lVar10;
        } while (uVar6 < (uint)*(undefined8 *)(lVar11 + 0x20));
      }
    }
    if (local_50 != &local_40) {
      free(local_50);
    }
  }
  else {
    local_38 = FUN_00f0e9b0(param_1);
    local_48 = *(ulong *)(param_1 + 0x28);
    local_128[0] = *(long ***)(param_1 + 0x30);
    local_50 = (long **)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_40 = plVar17;
    if (local_128[0] == (long **)0x0) {
      local_50 = (long **)0x0;
    }
    else {
      FUN_00ef4498(local_128,local_128[0],2);
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      local_50 = local_128[0];
      if (local_128[0] != (long **)0x0) {
        FUN_00ef4ba0(local_128,local_128[0],&local_50);
      }
    }
    local_130 = 1;
    local_12f = 1;
    local_118 = 1;
    local_117 = 1;
    lVar10 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar10,lVar11,0x36,0,0,0);
    *(undefined4 *)(lVar10 + 0x38) = 2;
    FUN_00f115ec(lVar10,local_128,1);
    FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
    plVar17 = local_40;
    if (local_48 != 0) {
      FUN_00e7cee0(local_48 + 0x28,lVar10);
      lVar11 = *plVar17;
      *(long *)(lVar10 + 0x18) = lVar11;
      *(long **)(lVar10 + 0x20) = plVar17;
      *(long *)(lVar11 + 8) = lVar10 + 0x18;
      *plVar17 = lVar10 + 0x18;
    }
    FUN_00f115ec(lVar10,local_140,1);
    if (local_50 != (long **)0x0) {
      local_148 = local_50;
      ppplVar1 = (long ***)(lVar10 + 0x30);
      FUN_00ef4498(&local_148,local_50,2);
      if (ppplVar1 == &local_148) {
        if (local_148 != (long **)0x0) {
          FUN_00ef1b74(ppplVar1);
        }
      }
      else {
        if (*(long *)(lVar10 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        *(long ***)(lVar10 + 0x30) = local_148;
        if (local_148 != (long **)0x0) {
          FUN_00ef4ba0(&local_148,local_148,ppplVar1);
        }
      }
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
    }
    uVar6 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
    if (uVar6 == *(uint *)(lVar10 + 0x38)) {
      FUN_00ed10c4(lVar10);
      uVar6 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
    }
    uVar6 = uVar6 + 1 & 0xfffffff;
    *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar6;
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      lVar11 = lVar10 + (ulong)uVar6 * -0x18;
    }
    else {
      lVar11 = *(long *)(lVar10 + -8);
    }
    lVar14 = (ulong)(uVar6 - 1) * 0x18;
    plVar17 = (long *)(lVar11 + lVar14);
    if (*(long *)(lVar11 + lVar14) != 0) {
      uVar32 = plVar17[2];
      *(long *)(uVar32 & 0xfffffffffffffffc) = plVar17[1];
      lVar11 = plVar17[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar32 & 0xfffffffffffffffc;
      }
    }
    *plVar17 = lVar13;
    if (lVar13 != 0) {
      lVar11 = *(long *)(lVar13 + 8);
      plVar17[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar17 + 1);
      }
      plVar17[2] = lVar13 + 8U | plVar17[2] & 3U;
      *(long **)(lVar13 + 8) = plVar17;
    }
    uVar32 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      lVar11 = lVar10 + uVar32 * -0x18;
    }
    else {
      lVar11 = *(long *)(lVar10 + -8);
    }
    *(long **)(lVar11 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar32 - 1) * 8) =
         plVar25;
    uVar6 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
    if (uVar6 == *(uint *)(lVar10 + 0x38)) {
      FUN_00ed10c4(lVar10);
      uVar6 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
    }
    uVar6 = uVar6 + 1 & 0xfffffff;
    *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar6;
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      lVar11 = lVar10 + (ulong)uVar6 * -0x18;
    }
    else {
      lVar11 = *(long *)(lVar10 + -8);
    }
    lVar13 = (ulong)(uVar6 - 1) * 0x18;
    plVar17 = (long *)(lVar11 + lVar13);
    if (*(long *)(lVar11 + lVar13) != 0) {
      uVar32 = plVar17[2];
      *(long *)(uVar32 & 0xfffffffffffffffc) = plVar17[1];
      lVar11 = plVar17[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar32 & 0xfffffffffffffffc;
      }
    }
    *plVar17 = lVar24;
    if (lVar24 != 0) {
      lVar11 = *(long *)(lVar24 + 8);
      plVar17[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar17 + 1);
      }
      plVar17[2] = lVar24 + 8U | plVar17[2] & 3U;
      *(long **)(lVar24 + 8) = plVar17;
    }
    uVar32 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
      lVar11 = lVar10 + uVar32 * -0x18;
    }
    else {
      lVar11 = *(long *)(lVar10 + -8);
    }
    *(long **)(lVar11 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar32 - 1) * 8) =
         plVar23;
  }
  if (local_98 != (long **)0x0) {
    FUN_00ef1b74(&local_98);
  }
LAB_0061d304:
  FUN_00f11284(param_1,lVar10);
  FUN_00ecdbac(param_1);
  if (local_e0 != (long **)0x0) {
    FUN_00ef1b74(&local_e0);
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  return 1;
}

