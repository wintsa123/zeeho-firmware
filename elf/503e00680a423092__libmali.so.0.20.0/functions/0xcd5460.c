// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00cd5460
// address: 0xcd5460
// body: available
// range: 0xcd5460-0xcd5f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00cd5460(undefined8 param_1,char param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long *plVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  undefined8 local_90;
  undefined1 local_88 [16];
  int *local_78;
  undefined8 local_70;
  undefined8 local_68 [4];
  int *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  piVar11 = (int *)FUN_00e7d0bc();
  local_30 = FUN_00f0e9b0();
  local_18 = 0;
  local_10 = 0;
  local_38 = (long *)(piVar11 + 6);
  local_20 = 0;
  local_78 = *(int **)(piVar11 + 0xc);
  local_40 = *(long *)(piVar11 + 10);
  local_48 = (int *)0x0;
  local_28 = 0;
  if (local_78 == (int *)0x0) {
    local_48 = (int *)0x0;
  }
  else {
    FUN_00ef4498(&local_78,local_78,2);
    if (local_48 != (int *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_78;
    if (local_78 != (int *)0x0) {
      FUN_00ef4ba0(&local_78,local_78,&local_48);
    }
  }
  auVar6._8_8_ = local_88._8_8_;
  auVar6._0_8_ = local_88._0_8_;
  auVar5._8_8_ = local_88._8_8_;
  auVar5._0_8_ = local_88._0_8_;
  cVar2 = (char)piVar11[4];
  if (cVar2 == '\x1a') {
    if ((piVar11[5] & 0xfffffffU) == 1) goto LAB_00cd551c;
    lVar15 = *(long *)(piVar11 + -0x12);
    lVar13 = *(long *)(piVar11 + -6);
    lVar19 = *(long *)(piVar11 + -0xc);
    if (*(char *)(lVar15 + 0x10) == '\r') {
      if (*(uint *)(lVar15 + 0x20) < 0x41) {
        lVar17 = *(long *)(lVar15 + 0x18);
        lVar15 = lVar19;
        if (lVar17 != 0) {
          lVar15 = lVar13;
        }
      }
      else {
        lVar17 = **(long **)(lVar15 + 0x18);
        lVar15 = lVar13;
        if (lVar17 == 0) {
          lVar15 = lVar19;
        }
      }
      if (lVar17 != 0) {
        lVar13 = lVar19;
      }
      FUN_00e7d96c(lVar13,param_1,0);
      FUN_003c53a0(&local_48,lVar15);
      FUN_00ecdbac(piVar11);
      if (param_4 != 0) {
        uVar21 = 1;
        FUN_00eb4c0c(param_4,param_1,lVar13);
        goto LAB_00cd5520;
      }
    }
    else {
      local_88 = auVar6;
      if (lVar13 != lVar19) goto LAB_00cd551c;
      FUN_00e7d96c(lVar13,*(undefined8 *)(piVar11 + 10),0);
      FUN_003c53a0(&local_48,lVar13);
      uVar12 = *(undefined8 *)(piVar11 + -0x12);
      FUN_00ecdbac(piVar11);
      if (param_2 != '\0') {
        uVar21 = 1;
        FUN_00cd2ab8(uVar12,param_3);
        goto LAB_00cd5520;
      }
    }
  }
  else {
    if (cVar2 != '\x1b') {
      local_88 = auVar5;
      if (cVar2 == '\x1c') {
        FUN_00cd0c48(piVar11,0);
        lVar13 = FUN_00f0cba0();
        if (*(char *)(lVar13 + 0x10) == '\x04') {
          uVar25 = *(ulong *)(lVar13 + -0x18);
          local_78 = (int *)0x0;
          local_70 = 0;
          local_68[0] = 0;
          if (param_4 == 0) {
            uVar26 = 0;
            FUN_003c53a0(&local_48,uVar25);
            uVar23 = piVar11[5];
            if ((uVar23 & 0xfffffff) != 1) {
              do {
                uVar10 = (int)uVar26 + 1;
                uVar26 = (ulong)uVar10;
                if ((*(byte *)((long)piVar11 + 0x17) >> 6 & 1) == 0) {
                  piVar14 = piVar11 + ((ulong)(uint)piVar11[5] & 0xfffffff) * -6;
                }
                else {
                  piVar14 = *(int **)(piVar11 + -2);
                }
                if (uVar25 == *(ulong *)(piVar14 + uVar26 * 6)) {
                  uVar25 = 0;
                }
                else {
                  FUN_00e7d96c(*(ulong *)(piVar14 + uVar26 * 6),*(undefined8 *)(piVar11 + 10),0);
                }
              } while ((uVar23 & 0xfffffff) - 1 != uVar10);
            }
          }
          else {
            uVar26 = 0;
            FUN_00cd2e00(&local_78,(piVar11[5] & 0xfffffffU) - 2);
            FUN_003c53a0(&local_48,uVar25);
            uVar23 = piVar11[5];
            if ((uVar23 & 0xfffffff) != 1) {
              do {
                uVar10 = (int)uVar26 + 1;
                uVar26 = (ulong)uVar10;
                if ((*(byte *)((long)piVar11 + 0x17) >> 6 & 1) == 0) {
                  piVar14 = piVar11 + ((ulong)(uint)piVar11[5] & 0xfffffff) * -6;
                }
                else {
                  piVar14 = *(int **)(piVar11 + -2);
                }
                uVar24 = *(ulong *)(piVar14 + uVar26 * 6);
                if (uVar25 == uVar24) {
                  uVar25 = 0;
                }
                else {
                  uVar21 = *(undefined8 *)(piVar11 + 10);
                  FUN_00e7d96c(uVar24,uVar21,0);
                  local_88._0_8_ = uVar21;
                  local_88._8_8_ = uVar24 | 4;
                  FUN_00cd542c(&local_78,local_88);
                }
              } while ((uVar23 & 0xfffffff) - 1 != uVar10);
            }
          }
          uVar21 = FUN_00cd0c48(piVar11,0);
          FUN_00ecdbac(piVar11);
          if (param_2 != '\0') {
            FUN_00cd2ab8(uVar21,param_3);
          }
          if (uVar25 != 0) {
            FUN_00e7d0bc(param_1);
            FUN_00ecdbac();
            uVar21 = FUN_00e7ced4(param_1);
            uVar12 = FUN_00f0bbf8(0x38,0);
            FUN_00ed258c(uVar12,uVar21,param_1);
          }
LAB_00cd5688:
          if (param_4 != 0) goto LAB_00cd568c;
          goto LAB_00cd56a8;
        }
      }
LAB_00cd551c:
      uVar21 = 0;
      goto LAB_00cd5520;
    }
    lVar13 = FUN_009b73f4(piVar11,0);
    bVar8 = *(char *)(lVar13 + 0x10) == '\r';
    if (!bVar8) {
      lVar13 = 0;
    }
    uVar26 = FUN_009b73f4(piVar11,1);
    lVar15 = FUN_00e7d1c8();
    uVar25 = uVar26;
    if (*(char *)(lVar15 + 0x10) == '\x1f') {
      uVar23 = (uint)piVar11[5] >> 1 & 0x7ffffff;
      if (uVar23 != 1) {
        local_70 = 0;
        local_78 = piVar11;
        uVar25 = FUN_00cd280c(&local_78);
      }
    }
    else {
      uVar23 = (uint)piVar11[5] >> 1 & 0x7ffffff;
    }
    uVar24 = (ulong)(uVar23 - 1);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = piVar11;
    while( true ) {
      local_88._8_8_ = auVar27._8_8_;
      local_88._0_8_ = auVar27._0_8_;
      if (uVar24 == local_88._8_8_) break;
      auVar4._8_8_ = local_88._8_8_ + 1;
      auVar4._0_8_ = local_88._0_8_;
      bVar1 = *(byte *)(local_88._0_8_ + 0x17) & 0x40;
      if (bVar1 == 0) {
        lVar15 = local_88._0_8_ + ((ulong)*(uint *)(local_88._0_8_ + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar15 = *(long *)(local_88._0_8_ + -8);
      }
      local_88 = auVar27;
      if (lVar13 == *(long *)(lVar15 + (ulong)(uint)((int)(local_88._8_8_ + 1) * 2) * 0x18)) {
        uVar25 = FUN_00cd280c(local_88);
        auVar27 = local_88;
        break;
      }
      if (auVar27._8_4_ == -2) {
        lVar15 = 0x18;
      }
      else {
        lVar15 = (ulong)(auVar27._8_4_ * 2 + 3) * 0x18;
      }
      if (bVar1 == 0) {
        lVar19 = local_88._0_8_ + ((ulong)*(uint *)(local_88._0_8_ + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar19 = *(long *)(local_88._0_8_ + -8);
      }
      if (uVar26 == *(ulong *)(lVar19 + lVar15)) {
        if ((*(long *)(piVar11 + 0xc) != 0) || (*(short *)((long)piVar11 + 0x12) < 0)) {
          lVar15 = FUN_00efc268(piVar11,2);
          uVar23 = (uint)piVar11[5] >> 1 & 0x7ffffff;
          auVar27 = local_88;
          if ((lVar15 != 0) && ((1 < uVar23 - 1 && (*(int *)(lVar15 + 8) == uVar23 + 1)))) {
            local_78 = (int *)local_68;
            local_70 = 0x800000000;
            uVar23 = *(uint *)(lVar15 + 8);
            if (1 < uVar23) {
              uVar3 = uVar23 - 2;
              lVar19 = 8;
              uVar10 = 0;
              uVar20 = 8;
              while( true ) {
                lVar17 = *(long *)(*(long *)(lVar15 + lVar19 + (ulong)uVar23 * -8) + 0x80);
                puVar18 = *(undefined8 **)(lVar17 + 0x18);
                if (0x40 < *(uint *)(lVar17 + 0x20)) {
                  puVar18 = (undefined8 *)*puVar18;
                }
                local_90 = CONCAT44(local_90._4_4_,(int)puVar18);
                lVar19 = lVar19 + 8;
                if (uVar20 <= uVar10) {
                  FUN_00ffe354(&local_78,local_68,0,4);
                  uVar10 = (uint)local_70;
                }
                local_78[uVar10] = (int)local_90;
                uVar10 = (uint)local_70 + 1;
                local_70 = CONCAT44(local_70._4_4_,uVar10);
                if (lVar19 == ((ulong)uVar3 + 2) * 8) break;
                uVar23 = *(uint *)(lVar15 + 8);
                uVar20 = local_70._4_4_;
              }
            }
            uVar23 = local_88._8_4_ + 1;
            *local_78 = *local_78 + local_78[uVar23];
            iVar22 = local_78[uVar23];
            local_78[uVar23] = local_78[(local_70 & 0xffffffff) - 1];
            local_78[(local_70 & 0xffffffff) - 1] = iVar22;
            local_70 = CONCAT44(local_70._4_4_,(int)local_70 + -1);
            local_90 = FUN_00e7ced4(param_1);
            uVar21 = FUN_00eec204(&local_90,local_78,local_70 & 0xffffffff);
            FUN_00efbf54(piVar11,2,uVar21);
            auVar27 = local_88;
            if (local_78 != (int *)local_68) {
              free(local_78);
              auVar27 = local_88;
            }
          }
        }
        uVar21 = *(undefined8 *)(piVar11 + 10);
        local_88 = auVar27;
        FUN_00e7d96c(uVar26,uVar21,0);
        auVar27 = FUN_00ed6be8(piVar11,local_88._0_8_,local_88._8_8_);
        uVar24 = (ulong)(((uint)piVar11[5] >> 1 & 0x7ffffff) - 1);
        if (param_4 != 0) {
          local_88 = auVar27;
          FUN_00eb4c0c(param_4,uVar21,uVar26);
          auVar27 = local_88;
        }
      }
      else {
        if (uVar25 != *(ulong *)(lVar19 + lVar15)) {
          uVar25 = 0;
        }
        auVar27 = auVar4;
      }
    }
    local_88 = auVar27;
    if ((uVar25 == 0) && (bVar8)) {
      uVar25 = FUN_009b73f4(piVar11,1);
    }
    if (uVar25 == 0) {
      if (((uint)piVar11[5] >> 1 & 0x7ffffff) == 2) {
        local_88._8_8_ = 0;
        local_88._0_8_ = piVar11;
        uVar21 = FUN_009b73f4(piVar11,0);
        uVar12 = FUN_009b73f4(piVar11,2);
        local_78 = (int *)&DAT_012a7dd8;
        local_68[0]._0_2_ = 0x103;
        uVar21 = FUN_003c3ec0(&local_48,0x20,uVar21,uVar12,&local_78);
        uVar12 = FUN_00cd280c(local_88);
        uVar16 = FUN_009b73f4(piVar11,1);
        lVar13 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(lVar13,uVar12,uVar16,uVar21,0);
        plVar7 = local_38;
        local_68[0] = CONCAT62(local_68[0]._2_6_,0x101);
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar13);
          lVar15 = *plVar7;
          *(long *)(lVar13 + 0x18) = lVar15;
          *(long **)(lVar13 + 0x20) = plVar7;
          *(long *)(lVar15 + 8) = lVar13 + 0x18;
          *plVar7 = lVar13 + 0x18;
        }
        FUN_00f115ec(lVar13,&local_78,1);
        FUN_003b8320(&local_48,lVar13);
        lVar15 = FUN_00bbd0b8(piVar11,2);
        if ((lVar15 != 0) && (*(int *)(lVar15 + 8) == 3)) {
          lVar19 = 0;
          if ((**(char **)(lVar15 + -8) == '\x01') &&
             (lVar19 = *(long *)(*(char **)(lVar15 + -8) + 0x80), *(char *)(lVar19 + 0x10) != '\r'))
          {
            lVar19 = 0;
          }
          if (**(char **)(lVar15 + -0x10) == '\x01') {
            lVar15 = *(long *)(*(char **)(lVar15 + -0x10) + 0x80);
            if (*(char *)(lVar15 + 0x10) != '\r') {
              lVar15 = 0;
            }
          }
          else {
            lVar15 = 0;
          }
          local_78 = (int *)FUN_00e7ced4(param_1);
          puVar18 = *(undefined8 **)(lVar19 + 0x18);
          if (0x40 < *(uint *)(lVar19 + 0x20)) {
            puVar18 = (undefined8 *)*puVar18;
          }
          if (*(uint *)(lVar15 + 0x20) < 0x41) {
            uVar21 = *(undefined8 *)(lVar15 + 0x18);
          }
          else {
            uVar21 = **(undefined8 **)(lVar15 + 0x18);
          }
          uVar21 = FUN_00eec12c(&local_78,(ulong)puVar18 & 0xffffffff,uVar21);
          FUN_00efbf54(lVar13,2,uVar21);
        }
        lVar15 = FUN_00bbd0b8(piVar11,0xe);
        if (lVar15 != 0) {
          FUN_00efbf54(lVar13,0xe,lVar15);
        }
        uVar21 = 1;
        FUN_00ecdbac(piVar11);
        goto LAB_00cd5520;
      }
      goto LAB_00cd551c;
    }
    FUN_003c53a0(&local_48,uVar25);
    uVar21 = *(undefined8 *)(piVar11 + 10);
    local_78 = (int *)0x0;
    local_70 = 0;
    local_68[0] = 0;
    if (param_4 == 0) {
      iVar22 = 0;
      iVar9 = FUN_00ecef9c(piVar11);
      if (iVar9 == 0) goto LAB_00cd59ac;
      do {
        uVar26 = FUN_00ecf01c(piVar11,iVar22);
        if (uVar25 == uVar26) {
          uVar25 = 0;
        }
        else {
          FUN_00e7d96c(uVar26,uVar21,0);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != iVar9);
      uVar21 = FUN_009b73f4(piVar11,0);
      FUN_00ecdbac(piVar11);
      if (param_2 != '\0') goto LAB_00cd59c8;
    }
    else {
      iVar22 = 0;
      FUN_00cd2e00(&local_78,((uint)piVar11[5] >> 1 & 0x7ffffff) - 1);
      iVar9 = FUN_00ecef9c(piVar11);
      if (iVar9 == 0) {
LAB_00cd59ac:
        uVar21 = FUN_009b73f4(piVar11,0);
        FUN_00ecdbac(piVar11);
        if (param_2 == '\0') goto LAB_00cd5688;
LAB_00cd59c8:
        FUN_00cd2ab8(uVar21,param_3);
        goto LAB_00cd5688;
      }
      do {
        uVar26 = FUN_00ecf01c(piVar11,iVar22);
        if (uVar25 == uVar26) {
          uVar25 = 0;
        }
        else {
          FUN_00e7d96c(uVar26,uVar21,0);
          local_88._8_8_ = uVar26 | 4;
          local_88._0_8_ = uVar21;
          FUN_00cd542c(&local_78,local_88);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != iVar9);
      uVar21 = FUN_009b73f4(piVar11,0);
      FUN_00ecdbac(piVar11);
      if (param_2 != '\0') goto LAB_00cd59c8;
LAB_00cd568c:
      FUN_00eb478c(param_4,local_78,(long)(local_70 - (long)local_78) >> 4,1);
    }
LAB_00cd56a8:
    if (local_78 != (int *)0x0) {
      operator_delete(local_78);
    }
  }
  uVar21 = 1;
LAB_00cd5520:
  if (local_48 != (int *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return uVar21;
}

