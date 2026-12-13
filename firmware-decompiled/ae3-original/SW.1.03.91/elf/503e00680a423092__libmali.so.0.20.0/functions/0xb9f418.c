// 功能：功能未能确认；可见将 2 写入 lVar22 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00b9f418
// address: 0xb9f418
// body: available
// range: 0xb9f418-0xba0457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9f418(long *param_1)

{
  int iVar1;
  long *plVar2;
  char **ppcVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  int iVar26;
  long local_108;
  long local_c8;
  char *local_98;
  char *local_90 [3];
  char *local_78;
  char *local_70;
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
  
  plVar2 = param_1 + 3;
  lVar20 = *param_1;
  plVar10 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  lVar21 = *plVar10;
  plVar18 = (long *)plVar10[6];
  lVar23 = plVar10[3];
  lVar22 = plVar10[9];
  local_30 = FUN_00f0e9b0();
  local_108 = param_1[5];
  local_60[0] = (char *)param_1[6];
  local_48 = (char *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = local_108;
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
    local_60[0] = (char *)param_1[6];
  }
  puVar8 = *(undefined8 **)(lVar23 + 0x18);
  if (0x40 < *(uint *)(lVar23 + 0x20)) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if (local_60[0] == (char *)0x0) {
    if (local_48 == (char *)0x0) goto LAB_00b9f544;
LAB_00b9f524:
    FUN_00ef1b74(&local_48);
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (char *)0x0) goto LAB_00b9f524;
  }
  local_48 = local_60[0];
  if (local_60[0] != (char *)0x0) {
    FUN_00ef4ba0(local_60,local_60[0],&local_48);
  }
LAB_00b9f544:
  uVar25 = (uint)*(undefined8 *)(lVar20 + 0x20);
  if (*(byte *)(plVar18 + 2) < 0x11) {
    iVar4 = (int)*(undefined8 *)(*plVar18 + 0x20);
    iVar26 = 0;
    if (iVar4 != 0) {
      do {
        iVar1 = iVar26 + 1;
        lVar23 = FUN_00e98888(plVar18,iVar26);
        if ((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\r')) goto LAB_00b9f72c;
        iVar26 = iVar1;
      } while (iVar4 != iVar1);
    }
    if (uVar25 != 0) {
      uVar24 = 0;
      do {
        while( true ) {
          uVar5 = (undefined4)uVar24;
          FUN_00e98888(plVar18,uVar24 & 0xffffffff);
          cVar6 = FUN_00e8e9b0();
          if (cVar6 == '\0') break;
LAB_00b9f5b4:
          uVar24 = uVar24 + 1;
          if (uVar25 <= (uint)uVar24) goto LAB_00ba00b4;
        }
        uVar9 = FUN_00f04f3c(local_30);
        lVar20 = FUN_00e9566c(uVar9,uVar24,0);
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_78 = "Ptr";
        local_70 = local_90[0];
        local_68 = 3;
        local_67 = 9;
        if ((*(byte *)(lVar21 + 0x10) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) {
          plVar10 = (long *)FUN_00e9baa4(lVar21,lVar20,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          plVar10 = (long *)FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(plVar10,lVar21,lVar20,local_60,0);
          plVar2 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar10);
            lVar20 = *plVar2;
            plVar10[3] = lVar20;
            plVar10[4] = (long)plVar2;
            *(long **)(lVar20 + 8) = plVar10 + 3;
            *plVar2 = (long)(plVar10 + 3);
          }
          FUN_00f115ec(plVar10,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(plVar10 + 6);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (plVar10[6] != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              plVar10[6] = (long)local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_78 = "Load";
        local_67 = 9;
        local_70 = local_90[0];
        local_68 = 3;
        uVar9 = **(undefined8 **)(*plVar10 + 0x10);
        local_50 = 1;
        local_4f = 1;
        lVar20 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(lVar20,uVar9,plVar10,local_60,0);
        plVar2 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar20);
          lVar23 = *plVar2;
          *(long *)(lVar20 + 0x18) = lVar23;
          *(long **)(lVar20 + 0x20) = plVar2;
          *(long *)(lVar23 + 8) = lVar20 + 0x18;
          *plVar2 = lVar20 + 0x18;
        }
        FUN_00f115ec(lVar20,&local_78,1);
        if (local_48 != (char *)0x0) {
          local_98 = local_48;
          ppcVar3 = (char **)(lVar20 + 0x30);
          FUN_00ef4498(&local_98,local_48,2);
          if (ppcVar3 == &local_98) {
            if (local_98 != (char *)0x0) {
              FUN_00ef1b74(&local_98);
            }
          }
          else {
            if (*(long *)(lVar20 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar3);
            }
            *(char **)(lVar20 + 0x30) = local_98;
            if (local_98 != (char *)0x0) {
              FUN_00ef4ba0(&local_98,local_98,ppcVar3);
            }
          }
        }
        FUN_00ed2b20(lVar20,(int)puVar8);
        uVar9 = FUN_00f04f3c(local_30);
        lVar23 = FUN_00e9566c(uVar9,uVar24,0);
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_78 = "Res";
        local_68 = 3;
        local_70 = local_90[0];
        local_67 = 9;
        if (((*(byte *)(lVar22 + 0x10) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) &&
           (*(byte *)(lVar23 + 0x10) < 0x11)) {
          lVar22 = FUN_00e9bb60(lVar22,lVar20,lVar23,0);
          goto LAB_00b9f5b4;
        }
        local_50 = 1;
        local_4f = 1;
        lVar15 = FUN_00f0bbf8(0x38,3);
        FUN_00ed3620(lVar15,lVar22,lVar20,lVar23,local_60,0);
        plVar2 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar15);
          lVar22 = *plVar2;
          *(long *)(lVar15 + 0x18) = lVar22;
          *(long **)(lVar15 + 0x20) = plVar2;
          *(long *)(lVar22 + 8) = lVar15 + 0x18;
          *plVar2 = lVar15 + 0x18;
        }
        FUN_00f115ec(lVar15,&local_78,1);
        if (local_48 != (char *)0x0) {
          local_98 = local_48;
          ppcVar3 = (char **)(lVar15 + 0x30);
          FUN_00ef4498(&local_98,local_48,2);
          if (ppcVar3 == &local_98) {
            if (local_98 != (char *)0x0) {
              FUN_00ef1b74(&local_98);
            }
          }
          else {
            if (*(long *)(lVar15 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar3);
            }
            *(char **)(lVar15 + 0x30) = local_98;
            if (local_98 != (char *)0x0) {
              FUN_00ef4ba0(&local_98,local_98,ppcVar3);
            }
          }
        }
        uVar24 = uVar24 + 1;
        lVar22 = lVar15;
      } while ((uint)uVar24 < uVar25);
    }
  }
  else {
LAB_00b9f72c:
    if (uVar25 != 0) {
      lVar23 = 0;
      lVar15 = lVar22;
      do {
        uVar5 = (undefined4)lVar23;
        uVar9 = FUN_00f04f3c(local_30);
        lVar22 = FUN_00e9566c(uVar9,lVar23,0);
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_78 = "Mask";
        local_67 = 9;
        local_70 = local_90[0];
        local_68 = 3;
        if ((*(byte *)(plVar18 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
          local_c8 = FUN_00e9baa4(plVar18,lVar22,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          local_c8 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(local_c8,plVar18,lVar22,local_60,0);
          plVar10 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,local_c8);
            lVar22 = *plVar10;
            *(long *)(local_c8 + 0x18) = lVar22;
            *(long **)(local_c8 + 0x20) = plVar10;
            *(long *)(lVar22 + 8) = local_c8 + 0x18;
            *plVar10 = local_c8 + 0x18;
          }
          FUN_00f115ec(local_c8,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(local_c8 + 0x30);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (*(long *)(local_c8 + 0x30) != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              *(char **)(local_c8 + 0x30) = local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        local_4f = 1;
        local_50 = 3;
        local_60[0] = "cond.load";
        uVar9 = FUN_00e7e470(local_108,plVar2,local_60);
        local_40 = param_1[5];
        local_60[0] = (char *)param_1[6];
        if (local_60[0] == (char *)0x0) {
          local_38 = plVar2;
          if (local_48 != (char *)0x0) goto LAB_00b9f90c;
        }
        else {
          local_38 = plVar2;
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != (char *)0x0) {
LAB_00b9f90c:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != (char *)0x0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        uVar11 = FUN_00f04f3c(local_30);
        lVar22 = FUN_00e9566c(uVar11,lVar23,0);
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_67 = 9;
        local_70 = local_90[0];
        local_78 = "Ptr";
        local_68 = 3;
        if ((*(byte *)(lVar21 + 0x10) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
          plVar12 = (long *)FUN_00e9baa4(lVar21,lVar22,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          plVar12 = (long *)FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(plVar12,lVar21,lVar22,local_60,0);
          plVar10 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar12);
            lVar22 = *plVar10;
            plVar12[3] = lVar22;
            plVar12[4] = (long)plVar10;
            *(long **)(lVar22 + 8) = plVar12 + 3;
            *plVar10 = (long)(plVar12 + 3);
          }
          FUN_00f115ec(plVar12,&local_78,1);
          if (local_48 != (char *)0x0) {
            local_98 = local_48;
            ppcVar3 = (char **)(plVar12 + 6);
            FUN_00ef4498(&local_98,local_48,2);
            if (ppcVar3 == &local_98) {
              if (local_98 != (char *)0x0) {
                FUN_00ef1b74(&local_98);
              }
            }
            else {
              if (plVar12[6] != 0) {
                FUN_00ef1b74(ppcVar3);
              }
              plVar12[6] = (long)local_98;
              if (local_98 != (char *)0x0) {
                FUN_00ef4ba0(&local_98,local_98,ppcVar3);
              }
            }
          }
        }
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_67 = 9;
        local_70 = local_90[0];
        local_68 = 3;
        local_78 = "Load";
        uVar11 = **(undefined8 **)(*plVar12 + 0x10);
        local_50 = 1;
        local_4f = 1;
        lVar22 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(lVar22,uVar11,plVar12,local_60,0);
        plVar10 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar22);
          lVar16 = *plVar10;
          *(long *)(lVar22 + 0x18) = lVar16;
          *(long **)(lVar22 + 0x20) = plVar10;
          *(long *)(lVar16 + 8) = lVar22 + 0x18;
          *plVar10 = lVar22 + 0x18;
        }
        FUN_00f115ec(lVar22,&local_78,1);
        if (local_48 != (char *)0x0) {
          local_98 = local_48;
          ppcVar3 = (char **)(lVar22 + 0x30);
          FUN_00ef4498(&local_98,local_48,2);
          if (ppcVar3 == &local_98) {
            if (local_98 != (char *)0x0) {
              FUN_00ef1b74(&local_98);
            }
          }
          else {
            if (*(long *)(lVar22 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar3);
            }
            *(char **)(lVar22 + 0x30) = local_98;
            if (local_98 != (char *)0x0) {
              FUN_00ef4ba0(&local_98,local_98,ppcVar3);
            }
          }
        }
        FUN_00ed2b20(lVar22,(int)puVar8);
        uVar11 = FUN_00f04f3c(local_30);
        lVar16 = FUN_00e9566c(uVar11,lVar23,0);
        local_90[0] = (char *)CONCAT44(local_90[0]._4_4_,uVar5);
        local_67 = 9;
        local_70 = local_90[0];
        local_68 = 3;
        local_78 = "Res";
        if (((*(byte *)(lVar15 + 0x10) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) &&
           (*(byte *)(lVar16 + 0x10) < 0x11)) {
          lVar13 = FUN_00e9bb60(lVar15,lVar22,lVar16,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          lVar13 = FUN_00f0bbf8(0x38,3);
          FUN_00ed3620(lVar13,lVar15,lVar22,lVar16,local_60,0);
          plVar10 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar13);
            lVar22 = *plVar10;
            *(long **)(lVar13 + 0x20) = plVar10;
            *(long *)(lVar13 + 0x18) = lVar22;
            *(long *)(lVar22 + 8) = lVar13 + 0x18;
            *plVar10 = lVar13 + 0x18;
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
        local_4f = 1;
        local_50 = 3;
        local_60[0] = "else";
        lVar16 = FUN_00e7e470(uVar9,plVar2,local_60);
        local_40 = param_1[5];
        local_60[0] = (char *)param_1[6];
        if (local_60[0] == (char *)0x0) {
          local_38 = plVar2;
          if (local_48 != (char *)0x0) goto LAB_00b9fcc8;
        }
        else {
          local_38 = plVar2;
          FUN_00ef4498(local_60,local_60[0],2);
          if (local_48 != (char *)0x0) {
LAB_00b9fcc8:
            FUN_00ef1b74(&local_48);
          }
          local_48 = local_60[0];
          if (local_60[0] != (char *)0x0) {
            FUN_00ef4ba0(local_60,local_60[0],&local_48);
          }
        }
        uVar11 = FUN_00e7d0bc(local_108);
        uVar14 = FUN_00f0bbf8(0x38,3);
        FUN_00ed2624(uVar14,uVar9,lVar16,local_c8,uVar11);
        FUN_00ecdbac(uVar11);
        local_67 = 1;
        local_50 = 1;
        local_4f = 1;
        local_78 = "res.phi.else";
        local_68 = 3;
        lVar22 = FUN_00f0bd04(0x40);
        FUN_00ecda34(lVar22,lVar20,0x36,0,0,0);
        *(undefined4 *)(lVar22 + 0x38) = 2;
        FUN_00f115ec(lVar22,local_60,1);
        FUN_00f0b9ec(lVar22,*(undefined4 *)(lVar22 + 0x38),1);
        plVar10 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar22);
          lVar17 = *plVar10;
          *(long *)(lVar22 + 0x18) = lVar17;
          *(long **)(lVar22 + 0x20) = plVar10;
          *(long *)(lVar17 + 8) = lVar22 + 0x18;
          *plVar10 = lVar22 + 0x18;
        }
        FUN_00f115ec(lVar22,&local_78,1);
        if (local_48 != (char *)0x0) {
          local_90[0] = local_48;
          ppcVar3 = (char **)(lVar22 + 0x30);
          FUN_00ef4498(local_90,local_48,2);
          if (ppcVar3 == local_90) {
            if (local_90[0] != (char *)0x0) {
              FUN_00ef1b74(local_90);
            }
          }
          else {
            if (*(long *)(lVar22 + 0x30) != 0) {
              FUN_00ef1b74(ppcVar3);
            }
            *ppcVar3 = local_90[0];
            if (local_90[0] != (char *)0x0) {
              FUN_00ef4ba0(local_90,local_90[0],ppcVar3);
            }
          }
        }
        uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
        if (uVar7 == *(uint *)(lVar22 + 0x38)) {
          FUN_00ed10c4(lVar22);
          uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
        }
        uVar7 = uVar7 + 1 & 0xfffffff;
        *(uint *)(lVar22 + 0x14) = *(uint *)(lVar22 + 0x14) & 0xf0000000 | uVar7;
        if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
          lVar17 = lVar22 + (ulong)uVar7 * -0x18;
        }
        else {
          lVar17 = *(long *)(lVar22 + -8);
        }
        lVar19 = (ulong)(uVar7 - 1) * 0x18;
        plVar10 = (long *)(lVar17 + lVar19);
        if (*(long *)(lVar17 + lVar19) != 0) {
          uVar24 = plVar10[2];
          *(long *)(uVar24 & 0xfffffffffffffffc) = plVar10[1];
          lVar17 = plVar10[1];
          if (lVar17 != 0) {
            *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | uVar24 & 0xfffffffffffffffc;
          }
        }
        *plVar10 = lVar13;
        if (lVar13 != 0) {
          lVar17 = *(long *)(lVar13 + 8);
          plVar10[1] = lVar17;
          if (lVar17 != 0) {
            *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(plVar10 + 1);
          }
          plVar10[2] = lVar13 + 8U | plVar10[2] & 3U;
          *(long **)(lVar13 + 8) = plVar10;
        }
        uVar24 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
        if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
          lVar13 = lVar22 + uVar24 * -0x18;
        }
        else {
          lVar13 = *(long *)(lVar22 + -8);
        }
        *(undefined8 *)
         (lVar13 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 + (ulong)((int)uVar24 - 1) * 8) =
             uVar9;
        uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
        if (uVar7 == *(uint *)(lVar22 + 0x38)) {
          FUN_00ed10c4(lVar22);
          uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
        }
        uVar7 = uVar7 + 1 & 0xfffffff;
        *(uint *)(lVar22 + 0x14) = *(uint *)(lVar22 + 0x14) & 0xf0000000 | uVar7;
        if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
          lVar13 = lVar22 + (ulong)uVar7 * -0x18;
        }
        else {
          lVar13 = *(long *)(lVar22 + -8);
        }
        lVar17 = (ulong)(uVar7 - 1) * 0x18;
        plVar10 = (long *)(lVar13 + lVar17);
        if (*(long *)(lVar13 + lVar17) != 0) {
          uVar24 = plVar10[2];
          *(long *)(uVar24 & 0xfffffffffffffffc) = plVar10[1];
          lVar13 = plVar10[1];
          if (lVar13 != 0) {
            *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | uVar24 & 0xfffffffffffffffc;
          }
        }
        *plVar10 = lVar15;
        lVar13 = *(long *)(lVar15 + 8);
        plVar10[1] = lVar13;
        if (lVar13 != 0) {
          *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)(plVar10 + 1);
        }
        plVar10[2] = lVar15 + 8U | plVar10[2] & 3U;
        *(long **)(lVar15 + 8) = plVar10;
        uVar24 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
        if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
          lVar15 = lVar22 + uVar24 * -0x18;
        }
        else {
          lVar15 = *(long *)(lVar22 + -8);
        }
        lVar23 = lVar23 + 1;
        *(long *)(lVar15 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 + (ulong)((int)uVar24 - 1) * 8
                 ) = local_108;
        if (uVar25 <= (uint)lVar23) break;
        lVar15 = lVar22;
        local_108 = lVar16;
      } while( true );
    }
  }
LAB_00ba00b4:
  FUN_00f11284(param_1,lVar22);
  FUN_00ecdbac(param_1);
  if (local_48 != (char *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

