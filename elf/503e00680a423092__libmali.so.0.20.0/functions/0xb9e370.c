// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b9e370
// address: 0xb9e370
// body: available
// range: 0xb9e370-0xb9f417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9e370(long param_1)

{
  long *plVar1;
  long **pplVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  long local_c8;
  long *local_b8;
  long local_b0;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  long *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  plVar14 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  lVar15 = plVar14[6];
  plVar18 = (long *)*plVar14;
  local_b8 = (long *)plVar14[3];
  plVar14 = (long *)plVar14[9];
  if (*(uint *)(lVar15 + 0x20) < 0x41) {
    uVar19 = *(ulong *)(lVar15 + 0x18);
  }
  else {
    uVar19 = **(ulong **)(lVar15 + 0x18);
  }
  plVar1 = (long *)(param_1 + 0x18);
  lVar22 = *plVar18;
  lVar16 = *(long *)(lVar22 + 0x18);
  local_30 = FUN_00f0e9b0(param_1);
  local_48 = (long *)0x0;
  lVar15 = *(long *)(param_1 + 0x28);
  local_60[0] = *(long **)(param_1 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = lVar15;
  local_38 = plVar1;
  if (local_60[0] == (long *)0x0) {
    local_48 = (long *)0x0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (long *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != (long *)0x0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
    local_60[0] = *(long **)(param_1 + 0x30);
  }
  if (local_60[0] == (long *)0x0) {
    if (local_48 != (long *)0x0) goto LAB_00b9e478;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (long *)0x0) {
LAB_00b9e478:
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != (long *)0x0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  if ((*(byte *)(plVar14 + 2) < 0x11) && (cVar8 = FUN_00e8ff04(plVar14), cVar8 != '\0')) {
    lVar15 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(lVar15,plVar18,local_b8,0,0);
    plVar14 = local_38;
    local_50 = 1;
    local_4f = 1;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar15);
      lVar16 = *plVar14;
      *(long *)(lVar15 + 0x18) = lVar16;
      *(long **)(lVar15 + 0x20) = plVar14;
      *(long *)(lVar16 + 8) = lVar15 + 0x18;
      *plVar14 = lVar15 + 0x18;
    }
    FUN_00f115ec(lVar15,local_60,1);
    if (local_48 != (long *)0x0) {
      pplVar2 = (long **)(lVar15 + 0x30);
      local_78[0] = local_48;
      FUN_00ef4498(local_78,local_48,2);
      if (pplVar2 == local_78) {
        if (local_78[0] != (long *)0x0) {
          FUN_00ef1b74(pplVar2);
          FUN_00ed2c88(lVar15,uVar19 & 0xffffffff);
          FUN_00ecdbac(param_1);
          goto LAB_00b9f240;
        }
      }
      else {
        if (*(long *)(lVar15 + 0x30) != 0) {
          FUN_00ef1b74(pplVar2);
        }
        *(long **)(lVar15 + 0x30) = local_78[0];
        if (local_78[0] != (long *)0x0) {
          FUN_00ef4ba0(local_78,local_78[0],pplVar2);
        }
      }
    }
    FUN_00ed2c88(lVar15,uVar19 & 0xffffffff);
    FUN_00ecdbac(param_1);
  }
  else {
    uVar9 = FUN_00f04b50(lVar16);
    lVar10 = thunk_FUN_00f09308(lVar16,*(uint *)(*local_b8 + 8) >> 8);
    local_68 = 1;
    local_67 = 1;
    if (lVar10 != *local_b8) {
      if (*(byte *)(local_b8 + 2) < 0x11) {
        local_b8 = (long *)FUN_00e9acd4(0x30,local_b8,lVar10,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        local_b8 = (long *)FUN_00ed54bc(0x30,local_b8,lVar10,local_60,0);
        plVar5 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,local_b8);
          if (local_b8 == (long *)0x0) {
            _DAT_00000008 = plVar5;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xb9f368);
            (*pcVar7)();
          }
          lVar10 = *plVar5;
          local_b8[4] = (long)plVar5;
          local_b8[3] = lVar10;
          *(long **)(lVar10 + 8) = local_b8 + 3;
          *plVar5 = (long)(local_b8 + 3);
        }
        FUN_00f115ec(local_b8,local_78,1);
        if (local_48 != (long *)0x0) {
          pplVar2 = (long **)(local_b8 + 6);
          local_80 = local_48;
          FUN_00ef4498(&local_80,local_48,2);
          if (pplVar2 == &local_80) {
            if (local_80 != (long *)0x0) {
              FUN_00ef1b74(pplVar2);
            }
          }
          else {
            if (local_b8[6] != 0) {
              FUN_00ef1b74(pplVar2);
            }
            local_b8[6] = (long)local_80;
            if (local_80 != (long *)0x0) {
              FUN_00ef4ba0(&local_80,local_80,pplVar2);
            }
          }
        }
      }
    }
    plVar5 = local_b8;
    uVar3 = (uint)((uVar9 & 0xffffffff) >> 3) | (uint)uVar19;
    uVar20 = (uint)*(undefined8 *)(lVar22 + 0x20);
    uVar3 = -uVar3 & uVar3;
    if (0x10 < *(byte *)(plVar14 + 2)) {
LAB_00b9e570:
      if (uVar20 != 0) {
        lVar22 = 0;
        do {
          uVar13 = FUN_00f04f3c(local_30);
          lVar10 = FUN_00e9566c(uVar13,lVar22,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(plVar14 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
            local_b8 = (long *)FUN_00e9baa4(plVar14,lVar10,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            local_b8 = (long *)FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(local_b8,plVar14,lVar10,local_60,0);
            plVar6 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,local_b8);
              lVar10 = *plVar6;
              *(long *)((long)local_b8 + 0x18) = lVar10;
              *(long **)((long)local_b8 + 0x20) = plVar6;
              *(long *)(lVar10 + 8) = (long)local_b8 + 0x18;
              *plVar6 = (long)local_b8 + 0x18;
            }
            FUN_00f115ec(local_b8,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar2 = (long **)((long)local_b8 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar2 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)((long)local_b8 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                *(long **)((long)local_b8 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar2);
                }
              }
            }
          }
          local_4f = 1;
          local_60[0] = (long *)0x12a3900;
          local_50 = 3;
          uVar13 = FUN_00e7e470(lVar15,plVar1,local_60);
          local_40 = *(long *)(param_1 + 0x28);
          local_60[0] = *(long **)(param_1 + 0x30);
          if (local_60[0] == (long *)0x0) {
            local_38 = plVar1;
            if (local_48 != (long *)0x0) goto LAB_00b9e7f4;
          }
          else {
            local_38 = plVar1;
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (long *)0x0) {
LAB_00b9e7f4:
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (long *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          uVar11 = FUN_00f04f3c(local_30);
          lVar10 = FUN_00e9566c(uVar11,lVar22,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(plVar18 + 2) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
            local_b0 = FUN_00e9baa4(plVar18,lVar10,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            local_b0 = FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(local_b0,plVar18,lVar10,local_60,0);
            plVar6 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,local_b0);
              lVar10 = *plVar6;
              *(long *)(local_b0 + 0x18) = lVar10;
              *(long **)(local_b0 + 0x20) = plVar6;
              *(long *)(lVar10 + 8) = local_b0 + 0x18;
              *plVar6 = local_b0 + 0x18;
            }
            FUN_00f115ec(local_b0,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar2 = (long **)(local_b0 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar2 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(local_b0 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                *(long **)(local_b0 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar2);
                }
              }
            }
          }
          uVar11 = FUN_00f04f3c(local_30);
          local_88 = (long *)FUN_00e9566c(uVar11,lVar22,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(plVar5 + 2) < 0x11) && (*(byte *)(local_88 + 2) < 0x11)) {
            local_80._0_5_ = (uint5)(uint)local_80;
            local_60[0] = local_88;
            lVar10 = FUN_00e9b3a8(lVar16,plVar5,local_60,1,1,&local_80,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            local_c8 = lVar16;
            if (lVar16 == 0) {
              lVar10 = *plVar5;
              if (*(char *)(lVar10 + 8) == '\x10') {
                lVar10 = **(long **)(lVar10 + 0x10);
              }
              local_c8 = *(long *)(lVar10 + 0x18);
            }
            lVar10 = FUN_00f0bbf8(0x48,2);
            uVar11 = FUN_00ed321c(local_c8,&local_88,1);
            lVar17 = *plVar5;
            if (*(char *)(lVar17 + 8) == '\x10') {
              lVar17 = **(long **)(lVar17 + 0x10);
            }
            uVar11 = FUN_00f09308(uVar11,*(uint *)(lVar17 + 8) >> 8);
            lVar17 = *plVar5;
            if ((*(char *)(lVar17 + 8) == '\x10') ||
               (lVar17 = *local_88, *(char *)(lVar17 + 8) == '\x10')) {
              uVar11 = FUN_00f08c08(uVar11,*(undefined4 *)(lVar17 + 0x20));
            }
            FUN_00ecda34(lVar10,uVar11,0x21,lVar10 + -0x30,2,0);
            *(long *)(lVar10 + 0x38) = local_c8;
            uVar11 = FUN_00ed321c(local_c8,&local_88,1);
            *(undefined8 *)(lVar10 + 0x40) = uVar11;
            FUN_00ed2fec(lVar10,plVar5,&local_88,1,local_60);
            FUN_00ed3554(lVar10,1);
            plVar6 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar10);
              lVar17 = *plVar6;
              *(long *)(lVar10 + 0x18) = lVar17;
              *(long **)(lVar10 + 0x20) = plVar6;
              *(long *)(lVar17 + 8) = lVar10 + 0x18;
              *plVar6 = lVar10 + 0x18;
            }
            FUN_00f115ec(lVar10,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar2 = (long **)(lVar10 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar2 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(lVar10 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                *(long **)(lVar10 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar2);
                }
              }
            }
          }
          lVar17 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar17,local_b0,lVar10,0,0);
          plVar6 = local_38;
          local_50 = 1;
          local_4f = 1;
          if (local_40 == 0) {
            FUN_00f115ec(lVar17,local_60,1);
            plVar6 = local_78[0];
            local_78[0] = local_48;
          }
          else {
            FUN_00e7cee0(local_40 + 0x28,lVar17);
            lVar10 = *plVar6;
            *(long *)(lVar17 + 0x18) = lVar10;
            *(long **)(lVar17 + 0x20) = plVar6;
            *(long *)(lVar10 + 8) = lVar17 + 0x18;
            *plVar6 = lVar17 + 0x18;
            FUN_00f115ec(lVar17,local_60,1);
            plVar6 = local_78[0];
            local_78[0] = local_48;
          }
          local_48 = local_78[0];
          if (local_78[0] != (long *)0x0) {
            pplVar2 = (long **)(lVar17 + 0x30);
            FUN_00ef4498(local_78,local_78[0],2);
            if (pplVar2 == local_78) {
              plVar6 = local_78[0];
              if (local_78[0] != (long *)0x0) {
                FUN_00ef1b74(local_78);
                plVar6 = local_78[0];
              }
            }
            else {
              if (*(long *)(lVar17 + 0x30) != 0) {
                FUN_00ef1b74(pplVar2);
              }
              *(long **)(lVar17 + 0x30) = local_78[0];
              plVar6 = local_78[0];
              if (local_78[0] != (long *)0x0) {
                FUN_00ef4ba0(local_78,local_78[0],pplVar2);
                plVar6 = local_78[0];
              }
            }
          }
          local_78[0] = plVar6;
          FUN_00ed2c88(lVar17,uVar3);
          local_4f = 1;
          local_60[0] = (long *)&LAB_012a38f0;
          local_50 = 3;
          lVar10 = FUN_00e7e470(uVar13,plVar1,local_60);
          local_40 = *(long *)(param_1 + 0x28);
          local_60[0] = *(long **)(param_1 + 0x30);
          if (local_60[0] == (long *)0x0) {
            local_38 = plVar1;
            if (local_48 != (long *)0x0) goto LAB_00b9ec8c;
          }
          else {
            local_38 = plVar1;
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (long *)0x0) {
LAB_00b9ec8c:
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (long *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          lVar22 = lVar22 + 1;
          uVar11 = FUN_00e7d0bc(lVar15);
          uVar12 = FUN_00f0bbf8(0x38,3);
          FUN_00ed2624(uVar12,uVar13,lVar10,local_b8,uVar11);
          FUN_00ecdbac(uVar11);
          if (uVar20 <= (uint)lVar22) break;
          lVar15 = lVar10;
        } while( true );
      }
      FUN_00ecdbac(param_1);
      if (local_48 == (long *)0x0) {
        return;
      }
      goto LAB_00b9ed30;
    }
    iVar21 = 0;
    iVar4 = (int)*(undefined8 *)(*plVar14 + 0x20);
    if (iVar4 != 0) {
      do {
        lVar22 = FUN_00e98888(plVar14,iVar21);
        if ((lVar22 == 0) || (*(char *)(lVar22 + 0x10) != '\r')) goto LAB_00b9e570;
        iVar21 = iVar21 + 1;
      } while (iVar4 != iVar21);
    }
    uVar19 = 0;
    if (uVar20 != 0) {
      do {
        while( true ) {
          FUN_00e98888(plVar14,uVar19 & 0xffffffff);
          cVar8 = FUN_00e8e9b0();
          if (cVar8 != '\0') break;
          uVar13 = FUN_00f04f3c(local_30);
          lVar15 = FUN_00e9566c(uVar13,uVar19,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(plVar18 + 2) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
            lVar22 = FUN_00e9baa4(plVar18,lVar15,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar22 = FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(lVar22,plVar18,lVar15,local_60,0);
            plVar1 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar22);
              lVar15 = *plVar1;
              *(long *)(lVar22 + 0x18) = lVar15;
              *(long **)(lVar22 + 0x20) = plVar1;
              *(long *)(lVar15 + 8) = lVar22 + 0x18;
              *plVar1 = lVar22 + 0x18;
            }
            FUN_00f115ec(lVar22,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar2 = (long **)(lVar22 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar2 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(lVar22 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                *(long **)(lVar22 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar2);
                }
              }
            }
          }
          uVar13 = FUN_00f04f3c(local_30);
          local_90 = (long *)FUN_00e9566c(uVar13,uVar19,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(local_b8 + 2) < 0x11) && (*(byte *)(local_90 + 2) < 0x11)) {
            local_80._0_5_ = (uint5)(uint)local_80;
            local_60[0] = local_90;
            lVar10 = FUN_00e9b3a8(lVar16,local_b8,local_60,1,1,&local_80,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar15 = lVar16;
            if (lVar16 == 0) {
              lVar15 = *local_b8;
              if (*(char *)(lVar15 + 8) == '\x10') {
                lVar15 = *(long *)(**(long **)(lVar15 + 0x10) + 0x18);
              }
              else {
                lVar15 = *(long *)(lVar15 + 0x18);
              }
            }
            lVar10 = FUN_00f0bbf8(0x48,2);
            uVar13 = FUN_00ed321c(lVar15,&local_90,1);
            lVar17 = *local_b8;
            if (*(char *)(lVar17 + 8) == '\x10') {
              lVar17 = **(long **)(lVar17 + 0x10);
            }
            uVar13 = FUN_00f09308(uVar13,*(uint *)(lVar17 + 8) >> 8);
            lVar17 = *local_b8;
            if ((*(char *)(lVar17 + 8) == '\x10') ||
               (lVar17 = *local_90, *(char *)(lVar17 + 8) == '\x10')) {
              uVar13 = FUN_00f08c08(uVar13,*(undefined4 *)(lVar17 + 0x20));
            }
            FUN_00ecda34(lVar10,uVar13,0x21,lVar10 + -0x30,2,0);
            *(long *)(lVar10 + 0x38) = lVar15;
            uVar13 = FUN_00ed321c(lVar15,&local_90,1);
            *(undefined8 *)(lVar10 + 0x40) = uVar13;
            FUN_00ed2fec(lVar10,local_b8,&local_90,1,local_60);
            FUN_00ed3554(lVar10,1);
            plVar1 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar10);
              lVar15 = *plVar1;
              *(long *)(lVar10 + 0x18) = lVar15;
              *(long **)(lVar10 + 0x20) = plVar1;
              *(long *)(lVar15 + 8) = lVar10 + 0x18;
              *plVar1 = lVar10 + 0x18;
            }
            FUN_00f115ec(lVar10,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar2 = (long **)(lVar10 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar2 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(lVar10 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                *(long **)(lVar10 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar2);
                }
              }
            }
          }
          lVar15 = FUN_00f0bbf8(0x40,2);
          FUN_00ed2c5c(lVar15,lVar22,lVar10,0,0);
          plVar1 = local_38;
          local_50 = 1;
          local_4f = 1;
          if (local_40 == 0) {
            FUN_00f115ec(lVar15,local_60,1);
            plVar1 = local_78[0];
            local_78[0] = local_48;
          }
          else {
            FUN_00e7cee0(local_40 + 0x28,lVar15);
            lVar22 = *plVar1;
            *(long *)(lVar15 + 0x18) = lVar22;
            *(long **)(lVar15 + 0x20) = plVar1;
            *(long *)(lVar22 + 8) = lVar15 + 0x18;
            *plVar1 = lVar15 + 0x18;
            FUN_00f115ec(lVar15,local_60,1);
            plVar1 = local_78[0];
            local_78[0] = local_48;
          }
          local_48 = local_78[0];
          if (local_78[0] != (long *)0x0) {
            pplVar2 = (long **)(lVar15 + 0x30);
            FUN_00ef4498(local_78,local_78[0],2);
            if (pplVar2 == local_78) {
              plVar1 = local_78[0];
              if (local_78[0] != (long *)0x0) {
                FUN_00ef1b74(local_78);
                plVar1 = local_78[0];
              }
            }
            else {
              if (*(long *)(lVar15 + 0x30) != 0) {
                FUN_00ef1b74(pplVar2);
              }
              *(long **)(lVar15 + 0x30) = local_78[0];
              plVar1 = local_78[0];
              if (local_78[0] != (long *)0x0) {
                FUN_00ef4ba0(local_78,local_78[0],pplVar2);
                plVar1 = local_78[0];
              }
            }
          }
          local_78[0] = plVar1;
          uVar19 = uVar19 + 1;
          FUN_00ed2c88(lVar15,uVar3);
          if (uVar20 <= (uint)uVar19) goto LAB_00b9f238;
        }
        uVar19 = uVar19 + 1;
      } while ((uint)uVar19 < uVar20);
    }
LAB_00b9f238:
    FUN_00ecdbac(param_1);
  }
LAB_00b9f240:
  if (local_48 == (long *)0x0) {
    return;
  }
LAB_00b9ed30:
  FUN_00ef1b74(&local_48);
  return;
}

