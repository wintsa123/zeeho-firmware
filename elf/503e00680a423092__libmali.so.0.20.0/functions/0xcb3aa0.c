// 功能：功能未能确认；根据 *(undefined1 *)(lVar11 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00cb3aa0
// address: 0xcb3aa0
// body: available
// range: 0xcb3aa0-0xcb436f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb3ea4) */
/* WARNING: Type propagation algorithm not settling */

bool FUN_00cb3aa0(ulong param_1,long param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *******pppppppuVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  uint uVar20;
  undefined8 *******pppppppuVar21;
  undefined8 *******pppppppuVar22;
  undefined8 ******ppppppuVar23;
  bool bVar24;
  undefined8 ******ppppppuVar25;
  long *plVar26;
  long *plVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined8 *******local_a8;
  undefined8 ******local_a0;
  undefined8 ******local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  long *local_78;
  uint local_70;
  undefined4 local_6c;
  long local_68 [2];
  undefined8 local_58;
  undefined8 *******local_50;
  uint local_48;
  undefined8 ******local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 *****local_20 [4];
  
  if (*(short *)(param_1 + 0x12) == 0) {
    uVar10 = FUN_00e7d608();
    bVar24 = uVar10 == 0 || param_1 == uVar10;
    if (uVar10 != 0 && param_1 != uVar10) {
      lVar11 = FUN_00e7d0bc();
      switch(*(undefined1 *)(lVar11 + 0x10)) {
      case 0x1d:
      case 0x1e:
      case 0x20:
      case 0x21:
      case 0x22:
        goto switchD_00cb4074_caseD_1d;
      default:
        uVar12 = FUN_00e7d884(uVar10);
        if (param_1 == uVar12) {
          auVar29 = FUN_00e7d928();
          lVar11 = auVar29._0_8_;
          while (auVar29._8_8_ != lVar11) {
            if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
              plVar17 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
            }
            else {
              plVar17 = *(long **)(lVar11 + -8);
            }
            plVar26 = plVar17 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * 3;
            if (plVar17 != plVar26) {
              lVar19 = *plVar17;
              while( true ) {
                if (lVar11 == lVar19) goto LAB_00cb3ac4;
                plVar17 = plVar17 + 3;
                if (plVar26 == plVar17) break;
                lVar19 = *plVar17;
              }
            }
            lVar19 = *(long *)(lVar11 + 0x20);
            if (lVar19 == 0) goto LAB_00cb40b0;
            lVar11 = 0;
            if (*(char *)(lVar19 + -8) == 'N') {
              lVar11 = lVar19 + -0x18;
            }
          }
          local_30 = local_20;
          local_28 = 0;
          local_24 = 4;
          if (*(long *)(param_1 + 0x30) == 0) {
LAB_00cb40b0:
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xcb40b8);
            (*pcVar7)();
          }
          if (*(char *)(*(long *)(param_1 + 0x30) + -8) == 'N') {
            auVar29 = FUN_00e7d928(param_1);
            lVar11 = auVar29._0_8_;
            uVar12 = local_58;
            while (lVar11 != auVar29._8_8_) {
              if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                puVar16 = (ulong *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                puVar16 = *(ulong **)(lVar11 + -8);
              }
              local_58 = *puVar16;
              if ((*(char *)(local_58 + 0x10) != 'N') || (param_1 != *(ulong *)(local_58 + 0x28))) {
                FUN_00cad784(&local_30,&local_58);
                uVar12 = local_58;
              }
              local_58 = uVar12;
              lVar19 = *(long *)(lVar11 + 0x20);
              if (lVar19 == 0) goto LAB_00cb40b0;
              lVar11 = 0;
              uVar12 = local_58;
              if (*(char *)(lVar19 + -8) == 'N') {
                lVar11 = lVar19 + -0x18;
              }
            }
            local_58 = uVar12;
            FUN_00cacb24(param_1,param_5);
          }
          local_90 = (ulong *)0x0;
          local_88 = (ulong *)0x0;
          local_80 = (ulong *)0x0;
          if (param_2 != 0) {
            lVar11 = FUN_00e7d0bc(param_1);
            if (lVar11 == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = FUN_00ecef9c();
            }
            puVar6 = local_88;
            puVar16 = local_90;
            uVar12 = (ulong)(iVar8 * 2 + 1);
            if ((ulong)((long)local_80 - (long)local_90 >> 4) < uVar12) {
              lVar11 = (long)local_88 - (long)local_90;
              puVar15 = operator_new(uVar12 * 0x10);
              puVar5 = puVar15;
              for (; puVar16 != puVar6; puVar16 = puVar16 + 2) {
                if (puVar5 != (ulong *)0x0) {
                  uVar4 = puVar16[1];
                  *puVar5 = *puVar16;
                  puVar5[1] = uVar4;
                }
                puVar5 = puVar5 + 2;
              }
              if (local_90 != (ulong *)0x0) {
                operator_delete(local_90);
              }
              local_80 = puVar15 + uVar12 * 2;
              local_88 = (ulong *)((long)puVar15 + lVar11);
              local_90 = puVar15;
            }
            local_50 = (undefined8 *******)(param_1 | 4);
            local_58 = uVar10;
            if (local_88 == local_80) {
              FUN_00cadb2c(&local_90,&local_58);
            }
            else {
              if (local_88 != (ulong *)0x0) {
                *local_88 = uVar10;
                local_88[1] = (ulong)local_50;
              }
              local_88 = local_88 + 2;
            }
            lVar11 = FUN_00e7d0bc(param_1);
            if ((lVar11 != 0) && (iVar8 = FUN_00ecef9c(), iVar8 != 0)) {
              iVar28 = 0;
              do {
                uVar12 = FUN_00ecf01c(lVar11,iVar28);
                local_50 = (undefined8 *******)(uVar12 | 4);
                local_58 = param_1;
                if (local_88 == local_80) {
                  FUN_00cadb2c(&local_90,&local_58);
                }
                else {
                  if (local_88 != (ulong *)0x0) {
                    *local_88 = param_1;
                    local_88[1] = (ulong)local_50;
                  }
                  local_88 = local_88 + 2;
                }
                uVar12 = FUN_00ecf01c(lVar11,iVar28);
                local_50 = (undefined8 *******)(uVar12 & 0xfffffffffffffffb);
                if (local_88 == local_80) {
                  local_58 = uVar10;
                  FUN_00cadb2c(&local_90,&local_58);
                }
                else {
                  if (local_88 != (ulong *)0x0) {
                    *local_88 = uVar10;
                    local_88[1] = (ulong)local_50;
                  }
                  local_88 = local_88 + 2;
                  local_58 = uVar10;
                }
                iVar28 = iVar28 + 1;
              } while (iVar28 != iVar8);
            }
          }
          if (param_4 == 0) {
            plVar17 = *(long **)(uVar10 + 0x28);
          }
          else {
            if (*(long *)(param_1 + 0x30) == 0) {
              lVar11 = 0;
            }
            else {
              lVar11 = *(long *)(param_1 + 0x30) + -0x18;
            }
            FUN_00dcedc8(param_4,param_1,uVar10,lVar11);
            plVar17 = *(long **)(uVar10 + 0x28);
          }
          plVar26 = (long *)(uVar10 + 0x28);
          plVar27 = plVar17 + -3;
          FUN_00e7cf38(plVar26,plVar27);
          if (plVar27 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xcb41b8);
            (*pcVar7)();
          }
          plVar18 = (long *)plVar17[1];
          lVar11 = *plVar17;
          plVar1 = (long *)(param_1 + 0x28);
          *plVar18 = lVar11;
          *(long **)(lVar11 + 8) = plVar18;
          *plVar17 = 0;
          plVar17[1] = 0;
          FUN_00f100ec(plVar27);
          FUN_00f11284(param_1,uVar10);
          if (((plVar1 != *(long **)(param_1 + 0x28)) &&
              (plVar17 = *(long **)(param_1 + 0x30), plVar26 != plVar1)) &&
             (FUN_00e7cf9c(plVar26,plVar1,plVar17,plVar1), plVar1 != plVar17)) {
            lVar11 = *(long *)(param_1 + 0x28);
            *(long **)(*plVar17 + 8) = plVar1;
            *(long *)(param_1 + 0x28) = *plVar17;
            lVar19 = *plVar26;
            *(long **)(lVar11 + 8) = plVar26;
            *plVar17 = lVar19;
            *(long **)(lVar19 + 8) = plVar17;
            *plVar26 = lVar11;
          }
          uVar13 = FUN_00e7ced4(param_1);
          uVar14 = FUN_00f0bbf8(0x38,0);
          FUN_00ed258c(uVar14,uVar13,param_1);
          ppppppuVar2 = local_30 + local_28;
          if (local_30 != ppppppuVar2) {
            ppppppuVar25 = local_30;
            do {
              if (0x17 < *(byte *)(*ppppppuVar25 + 2)) {
                local_58._0_4_ = (uint)((byte)local_58 | 1);
                local_70 = 0;
                local_6c = 2;
                local_58 = (ulong)((uint)local_58 & 1);
                for (pppppppuVar21 = &local_50; &local_30 != pppppppuVar21;
                    pppppppuVar21 = pppppppuVar21 + 2) {
                  if (pppppppuVar21 != (undefined8 *******)0x0) {
                    *pppppppuVar21 = (undefined8 ******)0xfffffffffffffff8;
                    pppppppuVar21[1] = (undefined8 ******)0xfffffffffffffff8;
                  }
                }
                local_78 = local_68;
                FUN_00cd1730(&local_78);
                plVar26 = local_78 + local_70;
                plVar17 = local_78;
                if (local_78 != plVar26) {
LAB_00cb3f8c:
                  lVar11 = *plVar17;
                  uVar12 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                  local_a0 = *(undefined8 *******)(*(long *)(lVar11 + uVar12 * -0x18 + 0x18) + 0x18)
                  ;
                  local_98 = *(undefined8 *******)(*(long *)(lVar11 + uVar12 * -0x18 + 0x30) + 0x18)
                  ;
                  if ((local_58 & 1) != 0) {
                    uVar20 = 1;
                    pppppppuVar21 = &local_50;
LAB_00cb3fd8:
                    iVar8 = 1;
                    pppppppuVar22 = (undefined8 *******)0x0;
                    lVar11 = CONCAT44((uint)((ulong)local_a0 >> 4) & 0xfffffff ^ (uint)local_a0 >> 9
                                      ,(uint)((ulong)local_98 >> 4) & 0xfffffff ^
                                       (uint)local_98 >> 9);
                    uVar12 = (lVar11 - (lVar11 << 0x20)) - 1;
                    uVar12 = (uVar12 ^ uVar12 >> 0x16) * -0x1fff - 1;
                    uVar12 = (uVar12 ^ uVar12 >> 8) * 9;
                    uVar12 = (uVar12 ^ uVar12 >> 0xf) * -0x7ffffff - 1;
                    uVar9 = (uint)uVar12 ^ (uint)(uVar12 >> 0x1f);
                    do {
                      uVar9 = uVar20 & uVar9;
                      pppppppuVar3 = pppppppuVar21 + (ulong)uVar9 * 2;
                      ppppppuVar23 = pppppppuVar21[(ulong)uVar9 * 2];
                      if ((local_a0 == ppppppuVar23) && (local_98 == pppppppuVar3[1])) {
                        FUN_00ecdbac(*plVar17);
                        goto LAB_00cb3f80;
                      }
                      if (ppppppuVar23 == (undefined8 ******)0xfffffffffffffff8) {
                        if (pppppppuVar3[1] == (undefined8 ******)0xfffffffffffffff8)
                        goto code_r0x00cb41f0;
                      }
                      else if (((ppppppuVar23 == (undefined8 ******)0xfffffffffffffff0) &&
                               (pppppppuVar3[1] == (undefined8 ******)0xfffffffffffffff0)) &&
                              (pppppppuVar22 == (undefined8 *******)0x0)) {
                        pppppppuVar22 = pppppppuVar3;
                      }
                      uVar9 = iVar8 + uVar9;
                      iVar8 = iVar8 + 1;
                    } while( true );
                  }
                  if (local_48 != 0) {
                    uVar20 = local_48 - 1;
                    pppppppuVar21 = local_50;
                    goto LAB_00cb3fd8;
                  }
                  uVar20 = 0;
                  pppppppuVar22 = (undefined8 *******)0x0;
                  iVar8 = ((uint)local_58 >> 1) + 1;
                  goto LAB_00cb3f24;
                }
LAB_00cb4090:
                if ((local_58 & 1) == 0) {
                  operator_delete(local_50);
                }
                if (local_78 != local_68) {
                  free(local_78);
                }
              }
              ppppppuVar25 = ppppppuVar25 + 1;
            } while (ppppppuVar2 != ppppppuVar25);
          }
          if ((*(byte *)(uVar10 + 0x17) >> 5 & 1) == 0) {
            FUN_00f11628(uVar10,param_1);
          }
          if (param_3 != 0) {
            FUN_00db393c(param_3,param_1);
          }
          if (param_5 != 0) {
            FUN_00dbecdc(param_5);
          }
          if (param_2 == 0) {
            FUN_00e7e2e0(param_1);
          }
          else {
            FUN_00eb478c(param_2,local_90,(long)local_88 - (long)local_90 >> 4,1);
            FUN_00eb5838(param_2,param_1);
          }
          if (local_90 != (ulong *)0x0) {
            operator_delete(local_90);
          }
          if (local_30 != local_20) {
            free(local_30);
          }
          return true;
        }
      }
    }
  }
LAB_00cb3ac4:
  bVar24 = false;
switchD_00cb4074_caseD_1d:
  return bVar24;
code_r0x00cb41f0:
  if (pppppppuVar22 == (undefined8 *******)0x0) {
    pppppppuVar22 = pppppppuVar3;
  }
  uVar9 = 6;
  uVar20 = 2;
  iVar8 = ((uint)local_58 >> 1) + 1;
  if ((local_58 & 1) == 0) {
    uVar20 = local_48;
LAB_00cb3f24:
    uVar9 = uVar20 * 3;
  }
  if ((uint)(iVar8 * 4) < uVar9) {
    if (uVar20 >> 3 < (uVar20 - local_58._4_4_) - iVar8) goto LAB_00cb3f50;
  }
  else {
    uVar20 = uVar20 << 1;
  }
  FUN_00cb35a0(&local_58,uVar20);
  FUN_00cadc2c(&local_58,&local_a0,&local_a8);
  iVar8 = ((uint)local_58 >> 1) + 1;
  pppppppuVar22 = local_a8;
LAB_00cb3f50:
  if ((*pppppppuVar22 != (undefined8 ******)0xfffffffffffffff8) ||
     (pppppppuVar22[1] != (undefined8 ******)0xfffffffffffffff8)) {
    local_58._4_4_ = local_58._4_4_ + -1;
  }
  local_58 = CONCAT44(local_58._4_4_,(uint)local_58 & 1 | iVar8 << 1);
  *pppppppuVar22 = local_a0;
  pppppppuVar22[1] = local_98;
LAB_00cb3f80:
  plVar17 = plVar17 + 1;
  if (plVar26 == plVar17) goto LAB_00cb4090;
  goto LAB_00cb3f8c;
}

