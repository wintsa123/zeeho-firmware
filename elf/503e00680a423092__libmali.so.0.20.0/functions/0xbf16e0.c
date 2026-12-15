// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00bf16e0
// address: 0xbf16e0
// body: available
// range: 0xbf16e0-0xbf2c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf16e0(long *param_1,long *param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  long **pplVar1;
  long *plVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  long *plVar12;
  ulong *puVar13;
  uint uVar14;
  long **pplVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  long ***ppplVar26;
  long **pplVar27;
  long lVar28;
  undefined8 *puVar29;
  uint uVar30;
  long ***local_d8;
  long **local_80;
  long **local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long **local_48;
  undefined8 local_40;
  long *local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  long **local_18;
  undefined8 local_10;
  
  lVar25 = *param_2;
  uVar4 = FUN_00e7ced4(lVar25);
  if (param_3 < 2) {
    if (param_4 == 0) {
      if ((*(uint *)(param_2[2] + 0x14) & 0xfffffff) == 3) {
        FUN_00ecdbac();
        local_30 = FUN_00e7ced4(lVar25);
        local_38 = (long *)(lVar25 + 0x28);
        uVar4 = *(undefined8 *)(param_5 + 0x28);
        local_48 = (long **)0x0;
        local_28 = 0;
        local_20 = (ulong)local_20._4_4_ << 0x20;
        local_18 = (long **)0x0;
        local_10 = 0;
        local_40 = lVar25;
        lVar11 = FUN_00f0bbf8(0x38,1);
        FUN_00ed25c8(lVar11,uVar4,0);
        goto LAB_00bf2204;
      }
      uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
      lVar11 = param_2[1];
      if (uVar3 == *(uint *)(param_5 + 0x38)) {
        FUN_00ed10c4(param_5);
        uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
      }
      uVar3 = uVar3 + 1 & 0xfffffff;
      *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xf0000000 | uVar3;
      if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
        lVar24 = param_5 + (ulong)uVar3 * -0x18;
      }
      else {
        lVar24 = *(long *)(param_5 + -8);
      }
      lVar28 = (ulong)(uVar3 - 1) * 0x18;
      plVar12 = (long *)(lVar24 + lVar28);
      if (*(long *)(lVar24 + lVar28) != 0) {
        uVar9 = plVar12[2];
        *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
        lVar24 = plVar12[1];
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
        }
      }
      *plVar12 = lVar11;
      if (lVar11 == 0) goto LAB_00bf2814;
      lVar24 = *(long *)(lVar11 + 8);
      uVar9 = lVar11 + 8;
      plVar12[1] = lVar24;
      if (lVar24 != 0) {
        *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
    }
    else {
      lVar11 = param_2[2];
      if ((*(uint *)(lVar11 + 0x14) & 0xfffffff) != 3) {
        FUN_00ecdbac(lVar11);
        local_30 = FUN_00e7ced4(lVar25);
        local_38 = (long *)(lVar25 + 0x28);
        lVar24 = param_2[1];
        uVar4 = *(undefined8 *)(param_5 + 0x28);
        local_48 = (long **)0x0;
        local_28 = 0;
        local_20 = (ulong)local_20._4_4_ << 0x20;
        local_18 = (long **)0x0;
        local_10 = 0;
        local_40 = lVar25;
        lVar11 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(lVar11,param_4,uVar4,lVar24,0);
LAB_00bf2204:
        plVar12 = local_38;
        local_50 = 1;
        local_4f = 1;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar11);
          lVar24 = *plVar12;
          *(long *)(lVar11 + 0x18) = lVar24;
          *(long **)(lVar11 + 0x20) = plVar12;
          *(long *)(lVar24 + 8) = lVar11 + 0x18;
          *plVar12 = lVar11 + 0x18;
        }
        FUN_00f115ec(lVar11,local_60,1);
        if (local_48 != (long **)0x0) {
          ppplVar26 = (long ***)(lVar11 + 0x30);
          local_78[0] = local_48;
          FUN_00ef4498(local_78,local_48,2);
          if (ppplVar26 == local_78) {
            if (local_78[0] != (long **)0x0) {
              FUN_00ef1b74(ppplVar26);
            }
          }
          else {
            if (*(long *)(lVar11 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar26);
            }
            *(long ***)(lVar11 + 0x30) = local_78[0];
            if (local_78[0] != (long **)0x0) {
              FUN_00ef4ba0(local_78,local_78[0],ppplVar26);
            }
          }
        }
        uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
        lVar11 = param_2[1];
        if (uVar3 == *(uint *)(param_5 + 0x38)) {
          FUN_00ed10c4(param_5);
          uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
        }
        uVar3 = uVar3 + 1 & 0xfffffff;
        *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xf0000000 | uVar3;
        if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
          lVar24 = param_5 + (ulong)uVar3 * -0x18;
        }
        else {
          lVar24 = *(long *)(param_5 + -8);
        }
        lVar28 = (ulong)(uVar3 - 1) * 0x18;
        plVar12 = (long *)(lVar24 + lVar28);
        if (*(long *)(lVar24 + lVar28) != 0) {
          uVar9 = plVar12[2];
          *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
          lVar24 = plVar12[1];
          if (lVar24 != 0) {
            *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
          }
        }
        *plVar12 = lVar11;
        if (lVar11 != 0) {
          lVar24 = *(long *)(lVar11 + 8);
          plVar12[1] = lVar24;
          if (lVar24 != 0) {
            *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | (ulong)(plVar12 + 1);
          }
          plVar12[2] = lVar11 + 8U | plVar12[2] & 3U;
          *(long **)(lVar11 + 8) = plVar12;
        }
        uVar9 = (ulong)*(uint *)(param_5 + 0x14) & 0xfffffff;
        if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
          lVar11 = param_5 + uVar9 * -0x18;
        }
        else {
          lVar11 = *(long *)(param_5 + -8);
        }
        *(long *)(lVar11 + (ulong)*(uint *)(param_5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8
                 ) = lVar25;
        if (local_48 == (long **)0x0) {
          return;
        }
        FUN_00ef1b74(&local_48);
        return;
      }
      if (*(long *)(lVar11 + -0x18) != 0) {
        puVar8 = (undefined8 *)(*(ulong *)(lVar11 + -8) & 0xfffffffffffffffc);
        *puVar8 = *(undefined8 *)(lVar11 + -0x10);
        lVar24 = *(long *)(lVar11 + -0x10);
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | (ulong)puVar8;
        }
      }
      *(long *)(lVar11 + -0x18) = param_4;
      lVar24 = *(long *)(param_4 + 8);
      *(long *)(lVar11 + -0x10) = lVar24;
      if (lVar24 != 0) {
        *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | lVar11 - 0x10U;
      }
      *(ulong *)(lVar11 + -8) = param_4 + 8U | *(ulong *)(lVar11 + -8) & 3;
      *(long *)(param_4 + 8) = lVar11 + -0x18;
      lVar11 = FUN_00e95738(uVar4);
      uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
      if (uVar3 == *(uint *)(param_5 + 0x38)) {
        FUN_00ed10c4(param_5);
        uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
      }
      uVar3 = uVar3 + 1 & 0xfffffff;
      *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xf0000000 | uVar3;
      if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
        lVar24 = param_5 + (ulong)uVar3 * -0x18;
      }
      else {
        lVar24 = *(long *)(param_5 + -8);
      }
      lVar28 = (ulong)(uVar3 - 1) * 0x18;
      plVar12 = (long *)(lVar24 + lVar28);
      if (*(long *)(lVar24 + lVar28) != 0) {
        uVar9 = plVar12[2];
        *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
        lVar24 = plVar12[1];
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
        }
      }
      *plVar12 = lVar11;
      if (lVar11 == 0) goto LAB_00bf2814;
      lVar24 = *(long *)(lVar11 + 8);
      uVar9 = lVar11 + 8;
      plVar12[1] = lVar24;
      if (lVar24 != 0) {
        *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
    }
    plVar12[2] = uVar9 | plVar12[2] & 3U;
    *(long **)(lVar11 + 8) = plVar12;
LAB_00bf2814:
    uVar9 = (ulong)*(uint *)(param_5 + 0x14) & 0xfffffff;
    if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
      lVar11 = param_5 + uVar9 * -0x18;
    }
    else {
      lVar11 = *(long *)(param_5 + -8);
    }
    *(long *)(lVar11 + (ulong)*(uint *)(param_5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8) =
         lVar25;
    return;
  }
  plVar2 = param_2 + param_3 * 0xd;
  lVar11 = ((long)(param_3 * 0x68) >> 3) * 0x4ec4ec4ec4ec4ec5 >> 2;
  plVar12 = param_2;
  if (lVar11 < 1) {
LAB_00bf17c4:
    lVar11 = ((long)plVar2 - (long)plVar12 >> 3) * 0x4ec4ec4ec4ec4ec5;
    if (lVar11 == 2) {
LAB_00bf2514:
      if ((char)plVar12[3] != '\0') goto LAB_00bf180c;
      plVar12 = plVar12 + 0xd;
    }
    else {
      if (lVar11 == 3) {
        if ((char)plVar12[3] != '\0') goto LAB_00bf180c;
        plVar12 = plVar12 + 0xd;
        goto LAB_00bf2514;
      }
      if (lVar11 != 1) goto LAB_00bf1b10;
    }
    if ((char)plVar12[3] == '\0') goto LAB_00bf1b10;
  }
  else if (((char)param_2[3] == '\0') && (plVar12 = param_2 + 0xd, (char)param_2[0x10] == '\0')) {
    if ((char)param_2[0x1d] == '\0') {
      if ((char)param_2[0x2a] == '\0') {
        plVar17 = param_2;
        while( true ) {
          plVar12 = plVar17 + 0x34;
          if (param_2 + lVar11 * 0x34 == plVar12) break;
          if ((char)plVar17[0x37] != '\0') goto LAB_00bf180c;
          if ((char)plVar17[0x44] != '\0') {
            plVar12 = plVar17 + 0x41;
            goto LAB_00bf180c;
          }
          if ((char)plVar17[0x51] != '\0') {
            plVar12 = plVar17 + 0x4e;
            goto LAB_00bf180c;
          }
          if ((char)plVar17[0x5e] != '\0') {
            plVar12 = plVar17 + 0x5b;
            goto LAB_00bf180c;
          }
          plVar17 = plVar12;
        }
        goto LAB_00bf17c4;
      }
      plVar12 = param_2 + 0x27;
    }
    else {
      plVar12 = param_2 + 0x1a;
    }
  }
LAB_00bf180c:
  if (plVar2 != plVar12) {
    local_48 = (long **)plVar12[4];
    local_40 = plVar12[8];
    local_38 = (long *)plVar12[5];
    local_30 = plVar12[9];
    local_28 = plVar12[1];
    local_20 = plVar12[2];
    lVar11 = *param_1;
    puVar5 = operator_new(0x80);
    if (puVar5 != (ulong *)0x0) {
      *puVar5 = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)&DAT_fffffffffffffff8) {
      puVar5[1] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)&DAT_fffffffffffffff0) {
      puVar5[2] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffe8) {
      puVar5[3] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffe0) {
      puVar5[4] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffd8) {
      puVar5[5] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffd0) {
      puVar5[6] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffc8) {
      puVar5[7] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffc0) {
      puVar5[8] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffb8) {
      puVar5[9] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffb0) {
      puVar5[10] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffa8) {
      puVar5[0xb] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffffa0) {
      puVar5[0xc] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffff98) {
      puVar5[0xd] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffff90) {
      puVar5[0xe] = 0xfffffffffffffff8;
    }
    if (puVar5 != (ulong *)0xffffffffffffff88) {
      puVar5[0xf] = 0xfffffffffffffff8;
    }
    uVar3 = 0x10;
    iVar22 = 0;
    iVar23 = 0;
    ppplVar26 = &local_48;
    do {
      while( true ) {
        pplVar27 = *ppplVar26;
        uVar30 = uVar3 - 1;
        uVar14 = (uint)((ulong)pplVar27 >> 4) & 0xfffffff ^ (uint)pplVar27 >> 9;
        uVar9 = (ulong)(uVar14 & uVar30);
        puVar13 = puVar5 + uVar9;
        pplVar15 = (long **)puVar5[uVar9];
        if (pplVar27 == pplVar15) break;
        if (pplVar15 != (long **)0xfffffffffffffff8) {
          iVar19 = 1;
          puVar20 = (ulong *)0x0;
          puVar10 = puVar13;
          do {
            uVar9 = (ulong)((int)uVar9 + iVar19 & uVar30);
            if ((puVar20 == (ulong *)0x0) && (pplVar15 == (long **)0xfffffffffffffff0)) {
              puVar20 = puVar10;
            }
            pplVar15 = (long **)puVar5[uVar9];
            iVar19 = iVar19 + 1;
            puVar10 = puVar5 + uVar9;
            if (pplVar27 == pplVar15) goto LAB_00bf1994;
          } while (pplVar15 != (long **)0xfffffffffffffff8);
          puVar13 = puVar20;
          if (puVar20 == (ulong *)0x0) {
            puVar13 = puVar10;
          }
        }
        iVar23 = iVar23 + 1;
        if ((uint)(iVar23 * 4) < uVar3 * 3) {
          if (uVar3 >> 3 < (uVar3 - iVar22) - iVar23) {
            pplVar15 = (long **)*puVar13;
            puVar10 = puVar5;
            uVar30 = uVar3;
          }
          else {
            uVar30 = uVar30 | uVar30 >> 1;
            uVar30 = uVar30 | uVar30 >> 2;
            uVar30 = uVar30 | uVar30 >> 4;
            uVar30 = uVar30 | uVar30 >> 8;
            uVar30 = (uVar30 | uVar30 >> 0x10) + 1;
            if (uVar30 < 0x40) {
              uVar30 = 0x40;
            }
            puVar10 = operator_new((ulong)uVar30 * 8);
            for (puVar13 = puVar10; puVar13 != puVar10 + uVar30; puVar13 = puVar13 + 1) {
              if (puVar13 != (ulong *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
            }
            if (puVar5 + uVar3 == puVar5) {
              iVar23 = 1;
            }
            else {
              iVar23 = 0;
              puVar13 = puVar5;
              do {
                uVar9 = *puVar13;
                if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
                  uVar16 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar30 - 1)
                  ;
                  puVar20 = puVar10 + uVar16;
                  uVar18 = puVar10[uVar16];
                  if ((uVar9 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar22 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      uVar16 = (ulong)((int)uVar16 + iVar22 & uVar30 - 1);
                      if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar21 = puVar20;
                      }
                      uVar18 = puVar10[uVar16];
                      iVar22 = iVar22 + 1;
                      puVar20 = puVar10 + uVar16;
                      if (uVar9 == uVar18) goto LAB_00bf25f0;
                    } while (uVar18 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar20 = puVar21;
                    }
                  }
LAB_00bf25f0:
                  *puVar20 = uVar9;
                  iVar23 = iVar23 + 1;
                }
                puVar13 = puVar13 + 1;
              } while (puVar5 + uVar3 != puVar13);
              iVar23 = iVar23 + 1;
            }
            operator_delete(puVar5);
            uVar9 = (ulong)(uVar14 & uVar30 - 1);
            puVar5 = puVar10 + uVar9;
            pplVar15 = (long **)puVar10[uVar9];
            if (pplVar27 != pplVar15) {
              if (pplVar15 != (long **)0xfffffffffffffff8) {
                iVar22 = 1;
                puVar13 = (ulong *)0x0;
                do {
                  uVar9 = (ulong)((int)uVar9 + iVar22 & uVar30 - 1);
                  if ((puVar13 == (ulong *)0x0) && (pplVar15 == (long **)0xfffffffffffffff0)) {
                    puVar13 = puVar5;
                  }
                  pplVar15 = (long **)puVar10[uVar9];
                  iVar22 = iVar22 + 1;
                  puVar5 = puVar10 + uVar9;
                  if (pplVar27 == pplVar15) goto LAB_00bf2648;
                } while (pplVar15 != (long **)0xfffffffffffffff8);
                if (puVar13 != (ulong *)0x0) {
                  pplVar15 = (long **)*puVar13;
                  iVar22 = 0;
                  goto LAB_00bf19f8;
                }
              }
              uVar3 = uVar30;
              goto LAB_00bf2a64;
            }
LAB_00bf2648:
            puVar13 = puVar5;
            iVar22 = 0;
          }
LAB_00bf19f8:
          if (pplVar15 != (long **)0xfffffffffffffff8) {
            iVar22 = iVar22 + -1;
          }
          *puVar13 = (ulong)pplVar27;
          uVar3 = uVar30;
        }
        else {
          uVar14 = uVar3 * 2 - 1;
          uVar14 = uVar14 | uVar14 >> 1;
          uVar14 = uVar14 | uVar14 >> 2;
          uVar14 = uVar14 | uVar14 >> 4;
          uVar14 = uVar14 | uVar14 >> 8;
          uVar30 = (uVar14 | uVar14 >> 0x10) + 1;
          if (uVar30 < 0x40) {
            uVar30 = 0x40;
          }
          puVar10 = operator_new((ulong)uVar30 * 8);
          for (puVar13 = puVar10; puVar13 != puVar10 + uVar30; puVar13 = puVar13 + 1) {
            if (puVar13 != (ulong *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
          }
          if (puVar5 + uVar3 == puVar5) {
            iVar23 = 1;
          }
          else {
            iVar23 = 0;
            puVar13 = puVar5;
            do {
              uVar9 = *puVar13;
              if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
                uVar16 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar30 - 1);
                puVar20 = puVar10 + uVar16;
                uVar18 = puVar10[uVar16];
                if ((uVar9 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                  iVar22 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    uVar16 = (ulong)((int)uVar16 + iVar22 & uVar30 - 1);
                    if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                      puVar21 = puVar20;
                    }
                    uVar18 = puVar10[uVar16];
                    iVar22 = iVar22 + 1;
                    puVar20 = puVar10 + uVar16;
                    if (uVar9 == uVar18) goto LAB_00bf249c;
                  } while (uVar18 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar20 = puVar21;
                  }
                }
LAB_00bf249c:
                *puVar20 = uVar9;
                iVar23 = iVar23 + 1;
              }
              puVar13 = puVar13 + 1;
            } while (puVar5 + uVar3 != puVar13);
            iVar23 = iVar23 + 1;
          }
          operator_delete(puVar5);
          pplVar27 = *ppplVar26;
          uVar9 = (ulong)(((uint)((ulong)pplVar27 >> 4) & 0xfffffff ^ (uint)pplVar27 >> 9) &
                         uVar30 - 1);
          puVar5 = puVar10 + uVar9;
          pplVar15 = (long **)puVar10[uVar9];
          if (pplVar27 == pplVar15) {
LAB_00bf24f8:
            puVar13 = puVar5;
            iVar22 = 0;
            goto LAB_00bf19f8;
          }
          if (pplVar15 != (long **)0xfffffffffffffff8) {
            iVar22 = 1;
            puVar13 = (ulong *)0x0;
            do {
              uVar9 = (ulong)((int)uVar9 + iVar22 & uVar30 - 1);
              if ((puVar13 == (ulong *)0x0) && (pplVar15 == (long **)0xfffffffffffffff0)) {
                puVar13 = puVar5;
              }
              pplVar15 = (long **)puVar10[uVar9];
              iVar22 = iVar22 + 1;
              puVar5 = puVar10 + uVar9;
              if (pplVar27 == pplVar15) goto LAB_00bf24f8;
            } while (pplVar15 != (long **)0xfffffffffffffff8);
            if (puVar13 != (ulong *)0x0) {
              pplVar15 = (long **)*puVar13;
              iVar22 = 0;
              goto LAB_00bf19f8;
            }
          }
          uVar3 = uVar30;
LAB_00bf2a64:
          iVar22 = 0;
          *puVar5 = (ulong)pplVar27;
        }
        ppplVar26 = ppplVar26 + 1;
        puVar5 = puVar10;
        if (ppplVar26 == &local_18) goto LAB_00bf1a14;
      }
LAB_00bf1994:
      ppplVar26 = ppplVar26 + 1;
    } while (ppplVar26 != &local_18);
LAB_00bf1a14:
    local_40 = 0x400000000;
    lVar24 = *plVar12 + 0x28;
    lVar28 = *(long *)(*plVar12 + 0x30);
    local_48 = &local_38;
    if (lVar28 != lVar24) {
      uVar14 = 0;
      do {
        if (lVar28 == 0) {
          plVar12 = (long *)0x0;
          uVar30 = 0;
          plVar17 = (long *)*puVar5;
          if (plVar17 != (long *)0x0) goto LAB_00bf1e9c;
        }
        else {
          plVar12 = (long *)(lVar28 + -0x18);
          uVar30 = ((uint)((ulong)plVar12 >> 4) & 0xfffffff ^ (uint)plVar12 >> 9) & uVar3 - 1;
          plVar17 = (long *)puVar5[uVar30];
          if (plVar12 != plVar17) {
LAB_00bf1e9c:
            if (plVar17 != (long *)0xfffffffffffffff8) {
              iVar23 = 1;
              do {
                uVar30 = uVar30 + iVar23;
                iVar23 = iVar23 + 1;
                uVar30 = uVar30 & uVar3 - 1;
                if (plVar12 == (long *)puVar5[uVar30]) goto LAB_00bf1a94;
              } while ((long *)puVar5[uVar30] != (long *)0xfffffffffffffff8);
            }
            local_60[0] = plVar12;
            if (local_40._4_4_ <= uVar14) {
              FUN_00ffe354(&local_48,&local_38,0,8);
              uVar14 = (uint)local_40;
            }
            local_48[uVar14] = local_60[0];
            uVar14 = (uint)local_40 + 1;
            local_40 = CONCAT44(local_40._4_4_,uVar14);
          }
        }
LAB_00bf1a94:
        pplVar15 = local_48;
        lVar28 = *(long *)(lVar28 + 8);
      } while (lVar24 != lVar28);
      pplVar27 = local_48 + uVar14;
      if (pplVar27 == local_48) {
      }
      else {
        do {
          while( true ) {
            pplVar1 = pplVar27 + -1;
            if (*(long *)(lVar11 + 0x30) != 0) break;
            pplVar27 = pplVar27 + -1;
            FUN_00ecdcbc(*pplVar1,0);
            if (pplVar27 == pplVar15) goto LAB_00bf1af0;
          }
          pplVar27 = pplVar27 + -1;
          FUN_00ecdcbc(*pplVar1,*(long *)(lVar11 + 0x30) + -0x18);
        } while (pplVar27 != pplVar15);
LAB_00bf1af0:
        pplVar27 = local_48;
      }
      if (pplVar27 != &local_38) {
        free(pplVar27);
      }
    }
    operator_delete(puVar5);
  }
LAB_00bf1b10:
  local_d8 = &local_48;
  if (param_2 == plVar2) {
    lVar11 = 0;
  }
  else {
    iVar23 = 0;
    plVar12 = param_2;
    do {
      plVar17 = plVar12 + 0xc;
      plVar12 = plVar12 + 0xd;
      iVar23 = iVar23 + (int)*plVar17;
    } while (plVar2 != plVar12);
    iVar22 = iVar23 + 7;
    if (-1 < iVar23) {
      iVar22 = iVar23;
    }
    lVar11 = (long)(iVar22 >> 3);
  }
  FUN_00ecdbac(param_2[2]);
  FUN_00ecdbac(param_2[1]);
  FUN_00ecdbac(param_2[5]);
  FUN_00ecdbac(param_2[9]);
  local_30 = FUN_00e7ced4(lVar25);
  local_38 = (long *)(lVar25 + 0x28);
  local_48 = (long **)0x0;
  local_28 = 0;
  local_20 = local_20 & 0xffffffff00000000;
  local_18 = (long **)0x0;
  local_10 = 0;
  local_40 = lVar25;
  FUN_00ecdb60(param_5);
  uVar6 = FUN_00efe4a4();
  lVar28 = param_2[4];
  lVar24 = param_2[8];
  uVar7 = FUN_00ea1af4(uVar6,uVar4,0);
  uVar7 = FUN_00e9566c(uVar7,lVar11,0);
  puVar8 = (undefined8 *)FUN_00cbcfa8(lVar28,lVar24,uVar7,local_d8,uVar6,param_6);
  uVar6 = FUN_00f04f3c(uVar4);
  lVar11 = FUN_00e9566c(uVar6,0,0);
  local_68 = 1;
  local_67 = 1;
  if ((*(byte *)(puVar8 + 2) < 0x11) && (*(byte *)(lVar11 + 0x10) < 0x11)) {
    lVar24 = FUN_00e9ba8c(0x20,puVar8,lVar11,0);
    pplVar15 = local_80;
  }
  else {
    local_50 = 1;
    local_4f = 1;
    lVar24 = FUN_00f0bbf8(0x38,2);
    puVar29 = (undefined8 *)*puVar8;
    if (*(char *)(puVar29 + 1) == '\x10') {
      uVar6 = FUN_00f04f18(*puVar29);
      uVar6 = FUN_00f08c08(uVar6,*(undefined4 *)(puVar29 + 4));
    }
    else {
      uVar6 = FUN_00f04f18(*puVar29);
    }
    FUN_00ed5bb0(lVar24,uVar6,0x34,0x20,puVar8,lVar11,local_60,0,0);
    plVar12 = local_38;
    if (local_40 == 0) {
      FUN_00f115ec(lVar24,local_78,1);
      pplVar15 = local_80;
      local_80 = local_48;
    }
    else {
      FUN_00e7cee0(local_40 + 0x28,lVar24);
      lVar11 = *plVar12;
      *(long *)(lVar24 + 0x18) = lVar11;
      *(long **)(lVar24 + 0x20) = plVar12;
      *(long *)(lVar11 + 8) = lVar24 + 0x18;
      *plVar12 = lVar24 + 0x18;
      FUN_00f115ec(lVar24,local_78,1);
      pplVar15 = local_80;
      local_80 = local_48;
    }
    local_48 = local_80;
    if (local_80 != (long **)0x0) {
      ppplVar26 = (long ***)(lVar24 + 0x30);
      FUN_00ef4498(&local_80,local_80,2);
      if (ppplVar26 == &local_80) {
        pplVar15 = local_80;
        if (local_80 != (long **)0x0) {
          FUN_00ef1b74(ppplVar26);
          pplVar15 = local_80;
        }
      }
      else {
        if (*(long *)(lVar24 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar26);
        }
        *(long ***)(lVar24 + 0x30) = local_80;
        pplVar15 = local_80;
        if (local_80 != (long **)0x0) {
          FUN_00ef4ba0(&local_80,local_80,ppplVar26);
          pplVar15 = local_80;
        }
      }
    }
  }
  local_80 = pplVar15;
  if (param_4 == 0) {
    uVar4 = *(undefined8 *)(param_5 + 0x28);
    lVar11 = FUN_00f0bbf8(0x38,1);
    FUN_00ed25c8(lVar11,uVar4,0);
    plVar12 = local_38;
    local_50 = 1;
    local_4f = 1;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar11);
      lVar28 = *plVar12;
      *(long *)(lVar11 + 0x18) = lVar28;
      *(long **)(lVar11 + 0x20) = plVar12;
      *(long *)(lVar28 + 8) = lVar11 + 0x18;
      *plVar12 = lVar11 + 0x18;
    }
    FUN_00f115ec(lVar11,local_60,1);
    if (local_48 != (long **)0x0) {
      ppplVar26 = (long ***)(lVar11 + 0x30);
      local_78[0] = local_48;
      FUN_00ef4498(local_78,local_48,2);
      if (ppplVar26 == local_78) {
        if (local_78[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar26);
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar26);
        }
        *(long ***)(lVar11 + 0x30) = local_78[0];
        if (local_78[0] != (long **)0x0) {
          FUN_00ef4ba0(local_78,local_78[0],ppplVar26);
        }
      }
    }
    uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
    if (uVar3 == *(uint *)(param_5 + 0x38)) {
      FUN_00ed10c4(param_5);
      uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
    }
    uVar3 = uVar3 + 1 & 0xfffffff;
    *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xf0000000 | uVar3;
    if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
      lVar11 = param_5 + (ulong)uVar3 * -0x18;
    }
    else {
      lVar11 = *(long *)(param_5 + -8);
    }
    lVar28 = (ulong)(uVar3 - 1) * 0x18;
    plVar12 = (long *)(lVar11 + lVar28);
    if (*(long *)(lVar11 + lVar28) != 0) {
      uVar9 = plVar12[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
      lVar11 = plVar12[1];
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar12 = lVar24;
    if (lVar24 != 0) {
      lVar11 = *(long *)(lVar24 + 8);
      plVar12[1] = lVar11;
      if (lVar11 != 0) {
        *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
      plVar12[2] = lVar24 + 8U | plVar12[2] & 3U;
      *(long **)(lVar24 + 8) = plVar12;
    }
    uVar9 = (ulong)*(uint *)(param_5 + 0x14) & 0xfffffff;
    if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
      lVar11 = param_5 + uVar9 * -0x18;
    }
    else {
      lVar11 = *(long *)(param_5 + -8);
    }
    *(long *)(lVar11 + (ulong)*(uint *)(param_5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8) =
         lVar25;
  }
  else {
    uVar6 = *(undefined8 *)(param_5 + 0x28);
    lVar11 = FUN_00f0bbf8(0x38,3);
    FUN_00ed2624(lVar11,param_4,uVar6,lVar24,0);
    plVar12 = local_38;
    local_50 = 1;
    local_4f = 1;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar11);
      lVar24 = *plVar12;
      *(long *)(lVar11 + 0x18) = lVar24;
      *(long **)(lVar11 + 0x20) = plVar12;
      *(long *)(lVar24 + 8) = lVar11 + 0x18;
      *plVar12 = lVar11 + 0x18;
    }
    FUN_00f115ec(lVar11,local_60,1);
    if (local_48 != (long **)0x0) {
      ppplVar26 = (long ***)(lVar11 + 0x30);
      local_78[0] = local_48;
      FUN_00ef4498(local_78,local_48,2);
      if (ppplVar26 == local_78) {
        if (local_78[0] != (long **)0x0) {
          FUN_00ef1b74(ppplVar26);
        }
      }
      else {
        if (*(long *)(lVar11 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar26);
        }
        *(long ***)(lVar11 + 0x30) = local_78[0];
        if (local_78[0] != (long **)0x0) {
          FUN_00ef4ba0(local_78,local_78[0],ppplVar26);
        }
      }
    }
    lVar11 = FUN_00e95738(uVar4);
    uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
    if (uVar3 == *(uint *)(param_5 + 0x38)) {
      FUN_00ed10c4(param_5);
      uVar3 = *(uint *)(param_5 + 0x14) & 0xfffffff;
    }
    uVar3 = uVar3 + 1 & 0xfffffff;
    *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xf0000000 | uVar3;
    if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
      lVar24 = param_5 + (ulong)uVar3 * -0x18;
    }
    else {
      lVar24 = *(long *)(param_5 + -8);
    }
    lVar28 = (ulong)(uVar3 - 1) * 0x18;
    plVar12 = (long *)(lVar24 + lVar28);
    if (*(long *)(lVar24 + lVar28) != 0) {
      uVar9 = plVar12[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar12[1];
      lVar24 = plVar12[1];
      if (lVar24 != 0) {
        *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar12 = lVar11;
    if (lVar11 != 0) {
      lVar24 = *(long *)(lVar11 + 8);
      plVar12[1] = lVar24;
      if (lVar24 != 0) {
        *(ulong *)(lVar24 + 0x10) = *(ulong *)(lVar24 + 0x10) & 3 | (ulong)(plVar12 + 1);
      }
      plVar12[2] = lVar11 + 8U | plVar12[2] & 3U;
      *(long **)(lVar11 + 8) = plVar12;
    }
    uVar9 = (ulong)*(uint *)(param_5 + 0x14) & 0xfffffff;
    if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
      lVar11 = param_5 + uVar9 * -0x18;
    }
    else {
      lVar11 = *(long *)(param_5 + -8);
    }
    *(long *)(lVar11 + (ulong)*(uint *)(param_5 + 0x38) * 0x18 + 8 + (ulong)((int)uVar9 - 1) * 8) =
         lVar25;
  }
  uVar9 = 1;
  do {
    param_2 = param_2 + 0xd;
    lVar11 = *param_2;
    uVar9 = uVar9 + 1;
    FUN_00f11284(lVar11,lVar25);
    FUN_00e7e2e0(lVar11);
  } while (uVar9 != param_3);
  if (local_48 != (long **)0x0) {
    FUN_00ef1b74(local_d8);
  }
  return;
}

