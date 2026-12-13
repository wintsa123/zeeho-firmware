// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00b9d708
// address: 0xb9d708
// body: available
// range: 0xb9d708-0xb9e36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9d708(long param_1)

{
  int iVar1;
  long *plVar2;
  char **ppcVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  long *plVar22;
  long lVar23;
  long local_c0;
  char *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  char *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar2 = (long *)(param_1 + 0x18);
  puVar16 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  plVar17 = (long *)*puVar16;
  lVar15 = puVar16[3];
  lVar18 = puVar16[6];
  plVar22 = (long *)puVar16[9];
  local_30 = FUN_00f0e9b0();
  local_60[0] = *(char **)(param_1 + 0x30);
  lVar23 = *(long *)(param_1 + 0x28);
  local_48 = (char *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = lVar23;
  local_38 = plVar2;
  if (local_60[0] == (char *)0x0) {
    local_48 = (char *)0x0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != (char *)0x0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
    local_60[0] = *(char **)(param_1 + 0x30);
  }
  if (local_60[0] == (char *)0x0) {
    if (local_48 == (char *)0x0) goto LAB_00b9d808;
LAB_00b9d7e8:
    FUN_00ef1b74(&local_48);
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (char *)0x0) goto LAB_00b9d7e8;
  }
  local_48 = local_60[0];
  if (local_60[0] != (char *)0x0) {
    FUN_00ef4ba0(local_60,local_60[0],&local_48);
  }
LAB_00b9d808:
  puVar16 = *(undefined8 **)(lVar18 + 0x18);
  if (0x40 < *(uint *)(lVar18 + 0x20)) {
    puVar16 = (undefined8 *)*puVar16;
  }
  uVar8 = SUB84(puVar16,0);
  uVar20 = (uint)*(undefined8 *)(*plVar17 + 0x20);
  if (*(byte *)(plVar22 + 2) < 0x11) {
    iVar5 = (int)*(undefined8 *)(*plVar22 + 0x20);
    iVar21 = 0;
    if (iVar5 != 0) {
      do {
        iVar1 = iVar21 + 1;
        lVar18 = FUN_00e98888(plVar22,iVar21);
        if ((lVar18 == 0) || (*(char *)(lVar18 + 0x10) != '\r')) goto LAB_00b9db14;
        iVar21 = iVar1;
      } while (iVar5 != iVar1);
    }
    uVar19 = 0;
    if (uVar20 != 0) {
      do {
        uVar4 = (undefined4)uVar19;
        FUN_00e98888(plVar22,uVar19 & 0xffffffff);
        cVar7 = FUN_00e8e9b0();
        if (cVar7 == '\0') {
          uVar9 = FUN_00f04f3c(local_30);
          lVar23 = FUN_00e9566c(uVar9,uVar19,0);
          local_70 = CONCAT44(uStack_8c,uVar4);
          local_78 = "Elt";
          local_68 = 3;
          local_67 = 9;
          local_90 = uVar4;
          if ((*(byte *)(plVar17 + 2) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
            lVar18 = FUN_00e9baa4(plVar17,lVar23,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar18 = FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(lVar18,plVar17,lVar23,local_60,0);
            plVar2 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar18);
              lVar23 = *plVar2;
              *(long *)(lVar18 + 0x18) = lVar23;
              *(long **)(lVar18 + 0x20) = plVar2;
              *(long *)(lVar23 + 8) = lVar18 + 0x18;
              *plVar2 = lVar18 + 0x18;
            }
            FUN_00f115ec(lVar18,&local_78,1);
            if (local_48 != (char *)0x0) {
              local_98 = local_48;
              ppcVar3 = (char **)(lVar18 + 0x30);
              FUN_00ef4498(&local_98,local_48,2);
              if (ppcVar3 == &local_98) {
                if (local_98 != (char *)0x0) {
                  FUN_00ef1b74(&local_98);
                }
              }
              else {
                if (*(long *)(lVar18 + 0x30) != 0) {
                  FUN_00ef1b74(ppcVar3);
                }
                *(char **)(lVar18 + 0x30) = local_98;
                if (local_98 != (char *)0x0) {
                  FUN_00ef4ba0(&local_98,local_98,ppcVar3);
                }
              }
            }
          }
          uVar9 = FUN_00f04f3c(local_30);
          lVar23 = FUN_00e9566c(uVar9,uVar19,0);
          local_70 = CONCAT44(uStack_8c,uVar4);
          local_78 = "Ptr";
          local_68 = 3;
          local_67 = 9;
          if ((*(byte *)(lVar15 + 0x10) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
            local_90 = uVar4;
            lVar10 = FUN_00e9baa4(lVar15,lVar23,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            local_90 = uVar4;
            lVar10 = FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(lVar10,lVar15,lVar23,local_60,0);
            plVar2 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar10);
              lVar23 = *plVar2;
              *(long *)(lVar10 + 0x18) = lVar23;
              *(long **)(lVar10 + 0x20) = plVar2;
              *(long *)(lVar23 + 8) = lVar10 + 0x18;
              *plVar2 = lVar10 + 0x18;
            }
            FUN_00f115ec(lVar10,&local_78,1);
            if (local_48 != (char *)0x0) {
              local_98 = local_48;
              ppcVar3 = (char **)(lVar10 + 0x30);
              FUN_00ef4498(&local_98,local_48,2);
              if (ppcVar3 == &local_98) {
                if (local_98 != (char *)0x0) {
                  FUN_00ef1b74(&local_98);
                }
              }
              else {
                if (*(long *)(lVar10 + 0x30) != 0) {
                  FUN_00ef1b74(ppcVar3);
                }
                *(char **)(lVar10 + 0x30) = local_98;
                if (local_98 != (char *)0x0) {
                  FUN_00ef4ba0(&local_98,local_98,ppcVar3);
                }
              }
            }
          }
          lVar23 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar23,lVar18,lVar10,0,0);
          plVar2 = local_38;
          local_50 = 1;
          local_4f = 1;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar23);
            lVar18 = *plVar2;
            *(long *)(lVar23 + 0x18) = lVar18;
            *(long **)(lVar23 + 0x20) = plVar2;
            *(long *)(lVar18 + 8) = lVar23 + 0x18;
            *plVar2 = lVar23 + 0x18;
          }
          FUN_00f115ec(lVar23,local_60,1);
          if (local_48 != (char *)0x0) {
            local_78 = local_48;
            ppcVar3 = (char **)(lVar23 + 0x30);
            FUN_00ef4498(&local_78,local_48,2);
            if (ppcVar3 == &local_78) {
              if (local_78 != (char *)0x0) {
                FUN_00ef1b74(&local_78);
                FUN_00ed2c88(lVar23,uVar8);
                goto LAB_00b9d890;
              }
            }
            else {
              if (*(long *)(lVar23 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              *(char **)(lVar23 + 0x30) = local_78;
              if (local_78 != (char *)0x0) {
                FUN_00ef4ba0(&local_78,local_78,ppcVar3);
              }
            }
          }
          FUN_00ed2c88(lVar23,uVar8);
        }
LAB_00b9d890:
        uVar19 = uVar19 + 1;
      } while ((uint)uVar19 < uVar20);
    }
  }
  else {
LAB_00b9db14:
    if (uVar20 != 0) {
      lVar18 = 0;
      do {
        uVar4 = (undefined4)lVar18;
        uVar9 = FUN_00f04f3c(local_30);
        lVar10 = FUN_00e9566c(uVar9,lVar18,0);
        local_78 = "Mask";
        local_67 = 9;
        local_70 = CONCAT44(uStack_8c,uVar4);
        local_68 = 3;
        local_90 = uVar4;
        if ((*(byte *)(plVar22 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
          local_c0 = FUN_00e9baa4(plVar22,lVar10,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          local_c0 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(local_c0,plVar22,lVar10,local_60,0);
          plVar6 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,local_c0);
            lVar10 = *plVar6;
            *(long *)(local_c0 + 0x18) = lVar10;
            *(long **)(local_c0 + 0x20) = plVar6;
            *(long *)(lVar10 + 8) = local_c0 + 0x18;
            *plVar6 = local_c0 + 0x18;
          }
          FUN_00f115ec(local_c0,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(local_c0 + 0x30);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (*(long *)(local_c0 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              *(char **)(local_c0 + 0x30) = local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        local_4f = 1;
        local_60[0] = "cond.store";
        local_50 = 3;
        uVar9 = FUN_00e7e470(lVar23,plVar2,local_60);
        local_40 = *(long *)(param_1 + 0x28);
        local_60[0] = *(char **)(param_1 + 0x30);
        if (local_60[0] == (char *)0x0) {
          local_38 = plVar2;
          if (local_48 != (char *)0x0) goto LAB_00b9dce8;
        }
        else {
          local_38 = plVar2;
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != (char *)0x0) {
LAB_00b9dce8:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != (char *)0x0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        uVar11 = FUN_00f04f3c(local_30);
        lVar10 = FUN_00e9566c(uVar11,lVar18,0);
        local_78 = "Elt";
        local_70 = CONCAT44(uStack_8c,uVar4);
        local_68 = 3;
        local_67 = 9;
        if ((*(byte *)(plVar17 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
          local_90 = uVar4;
          lVar12 = FUN_00e9baa4(plVar17,lVar10,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          local_90 = uVar4;
          lVar12 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(lVar12,plVar17,lVar10,local_60,0);
          plVar6 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar12);
            lVar10 = *plVar6;
            *(long *)(lVar12 + 0x18) = lVar10;
            *(long **)(lVar12 + 0x20) = plVar6;
            *(long *)(lVar10 + 8) = lVar12 + 0x18;
            *plVar6 = lVar12 + 0x18;
          }
          FUN_00f115ec(lVar12,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(lVar12 + 0x30);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (*(long *)(lVar12 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              *(char **)(lVar12 + 0x30) = local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        uVar11 = FUN_00f04f3c(local_30);
        lVar10 = FUN_00e9566c(uVar11,lVar18,0);
        local_78 = "Ptr";
        local_70 = CONCAT44(uStack_8c,uVar4);
        local_68 = 3;
        local_67 = 9;
        if ((*(byte *)(lVar15 + 0x10) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
          local_90 = uVar4;
          lVar13 = FUN_00e9baa4(lVar15,lVar10,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          local_90 = uVar4;
          lVar13 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(lVar13,lVar15,lVar10,local_60,0);
          plVar6 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar13);
            lVar10 = *plVar6;
            *(long *)(lVar13 + 0x18) = lVar10;
            *(long **)(lVar13 + 0x20) = plVar6;
            *(long *)(lVar10 + 8) = lVar13 + 0x18;
            *plVar6 = lVar13 + 0x18;
          }
          FUN_00f115ec(lVar13,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(lVar13 + 0x30);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (*(long *)(lVar13 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              *(char **)(lVar13 + 0x30) = local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        lVar10 = FUN_00f0bbf8(0x40,2);
        FUN_00ed2c5c(lVar10,lVar12,lVar13,0,0);
        plVar6 = local_38;
        local_50 = 1;
        local_4f = 1;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar10);
          lVar12 = *plVar6;
          *(long *)(lVar10 + 0x18) = lVar12;
          *(long **)(lVar10 + 0x20) = plVar6;
          *(long *)(lVar12 + 8) = lVar10 + 0x18;
          *plVar6 = lVar10 + 0x18;
        }
        FUN_00f115ec(lVar10,local_60,1);
        if (local_48 != (char *)0x0) {
          local_78 = local_48;
          ppcVar3 = (char **)(lVar10 + 0x30);
          FUN_00ef4498(&local_78,local_48,2);
          if (ppcVar3 == &local_78) {
            if (local_78 != (char *)0x0) {
              FUN_00ef1b74(&local_78);
            }
          }
          else {
            if (*(long *)(lVar10 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar3);
            }
            *(char **)(lVar10 + 0x30) = local_78;
            if (local_78 != (char *)0x0) {
              FUN_00ef4ba0(&local_78,local_78,ppcVar3);
            }
          }
        }
        FUN_00ed2c88(lVar10,uVar8);
        local_50 = 3;
        local_4f = 1;
        local_60[0] = "else";
        lVar10 = FUN_00e7e470(uVar9,plVar2,local_60);
        local_40 = *(long *)(param_1 + 0x28);
        local_60[0] = *(char **)(param_1 + 0x30);
        if (local_60[0] == (char *)0x0) {
          local_38 = plVar2;
          if (local_48 != (char *)0x0) goto LAB_00b9e0c0;
        }
        else {
          local_38 = plVar2;
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != (char *)0x0) {
LAB_00b9e0c0:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != (char *)0x0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        lVar18 = lVar18 + 1;
        uVar11 = FUN_00e7d0bc(lVar23);
        uVar14 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(uVar14,uVar9,lVar10,local_c0,uVar11);
        FUN_00ecdbac(uVar11);
        if (uVar20 <= (uint)lVar18) break;
        lVar23 = lVar10;
      } while( true );
    }
  }
  FUN_00ecdbac(param_1);
  if (local_48 != (char *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

