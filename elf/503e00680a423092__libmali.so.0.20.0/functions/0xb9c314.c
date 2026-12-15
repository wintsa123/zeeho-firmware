// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b9c314
// address: 0xb9c314
// body: available
// range: 0xb9c314-0xb9d707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9c314(long *param_1)

{
  long **pplVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  uint uVar25;
  long *plVar26;
  long local_f0;
  long *local_e0;
  long *local_90;
  long *local_88;
  long *local_80;
  undefined *local_78 [2];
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
  
  plVar16 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  lVar18 = plVar16[3];
  local_e0 = (long *)*plVar16;
  plVar26 = (long *)plVar16[6];
  lVar22 = plVar16[9];
  if (*(uint *)(lVar18 + 0x20) < 0x41) {
    uVar23 = *(ulong *)(lVar18 + 0x18);
  }
  else {
    uVar23 = **(ulong **)(lVar18 + 0x18);
  }
  lVar18 = *param_1;
  plVar16 = param_1 + 3;
  lVar19 = *(long *)(lVar18 + 0x18);
  local_30 = FUN_00f0e9b0(param_1);
  local_48 = (long *)0x0;
  local_f0 = param_1[5];
  local_60[0] = (long *)param_1[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = local_f0;
  local_38 = plVar16;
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
    local_60[0] = (long *)param_1[6];
  }
  if (local_60[0] == (long *)0x0) {
    if (local_48 != (long *)0x0) goto LAB_00b9c420;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (long *)0x0) {
LAB_00b9c420:
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != (long *)0x0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  if ((*(byte *)(plVar26 + 2) < 0x11) && (cVar6 = FUN_00e8ff04(plVar26), cVar6 != '\0')) {
    local_68 = 1;
    local_67 = 1;
    uVar15 = **(undefined8 **)(*local_e0 + 0x10);
    local_50 = 1;
    local_4f = 1;
    lVar22 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2990(lVar22,uVar15,local_e0,local_60,0);
    plVar16 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar22);
      lVar18 = *plVar16;
      *(long *)(lVar22 + 0x18) = lVar18;
      *(long **)(lVar22 + 0x20) = plVar16;
      *(long *)(lVar18 + 8) = lVar22 + 0x18;
      *plVar16 = lVar22 + 0x18;
    }
    FUN_00f115ec(lVar22,local_78,1);
    if (local_48 != (long *)0x0) {
      pplVar1 = (long **)(lVar22 + 0x30);
      local_80 = local_48;
      FUN_00ef4498(&local_80,local_48,2);
      if (pplVar1 == &local_80) {
        if (local_80 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
          FUN_00ed2b20(lVar22,uVar23 & 0xffffffff);
          goto LAB_00b9d0b8;
        }
      }
      else {
        if (*(long *)(lVar22 + 0x30) != 0) {
          FUN_00ef1b74(pplVar1);
        }
        *(long **)(lVar22 + 0x30) = local_80;
        if (local_80 != (long *)0x0) {
          FUN_00ef4ba0(&local_80,local_80,pplVar1);
        }
      }
    }
    FUN_00ed2b20(lVar22,uVar23 & 0xffffffff);
  }
  else {
    uVar8 = FUN_00f04b50(lVar19);
    lVar9 = thunk_FUN_00f09308(lVar19,*(uint *)(*local_e0 + 8) >> 8);
    local_68 = 1;
    local_67 = 1;
    if (lVar9 != *local_e0) {
      if (*(byte *)(local_e0 + 2) < 0x11) {
        local_e0 = (long *)FUN_00e9acd4(0x30,local_e0,lVar9,0);
      }
      else {
        local_50 = 1;
        local_4f = 1;
        local_e0 = (long *)FUN_00ed54bc(0x30,local_e0,lVar9,local_60,0);
        plVar12 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,local_e0);
          if (local_e0 == (long *)0x0) {
            _DAT_00000008 = plVar12;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb9d628);
            (*pcVar5)();
          }
          lVar9 = *plVar12;
          local_e0[4] = (long)plVar12;
          local_e0[3] = lVar9;
          *(long **)(lVar9 + 8) = local_e0 + 3;
          *plVar12 = (long)(local_e0 + 3);
        }
        FUN_00f115ec(local_e0,local_78,1);
        if (local_48 != (long *)0x0) {
          pplVar1 = (long **)(local_e0 + 6);
          local_80 = local_48;
          FUN_00ef4498(&local_80,local_48,2);
          if (pplVar1 == &local_80) {
            if (local_80 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
            if (local_e0[6] != 0) {
              FUN_00ef1b74(pplVar1);
            }
            local_e0[6] = (long)local_80;
            if (local_80 != (long *)0x0) {
              FUN_00ef4ba0(&local_80,local_80,pplVar1);
            }
          }
        }
      }
    }
    uVar2 = (uint)((uVar8 & 0xffffffff) >> 3) | (uint)uVar23;
    uVar25 = (uint)*(undefined8 *)(lVar18 + 0x20);
    uVar2 = -uVar2 & uVar2;
    if (0x10 < *(byte *)(plVar26 + 2)) {
LAB_00b9c51c:
      if (uVar25 != 0) {
        lVar9 = 0;
        lVar17 = lVar22;
        do {
          uVar15 = FUN_00f04f3c(local_30);
          lVar22 = FUN_00e9566c(uVar15,lVar9,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(plVar26 + 2) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) {
            lVar10 = FUN_00e9baa4(plVar26,lVar22,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar10 = FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(lVar10,plVar26,lVar22,local_60,0);
            plVar12 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar10);
              lVar22 = *plVar12;
              *(long *)(lVar10 + 0x18) = lVar22;
              *(long **)(lVar10 + 0x20) = plVar12;
              *(long *)(lVar22 + 8) = lVar10 + 0x18;
              *plVar12 = lVar10 + 0x18;
            }
            FUN_00f115ec(lVar10,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar1 = (long **)(lVar10 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar1 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(lVar10 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar1);
                }
                *(long **)(lVar10 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar1);
                }
              }
            }
          }
          local_4f = 1;
          local_60[0] = (long *)0x12a38d8;
          local_50 = 3;
          uVar15 = FUN_00e7e470(local_f0,plVar16,local_60);
          local_40 = param_1[5];
          local_60[0] = (long *)param_1[6];
          if (local_60[0] == (long *)0x0) {
            local_38 = plVar16;
            if (local_48 != (long *)0x0) goto LAB_00b9c6a8;
          }
          else {
            local_38 = plVar16;
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (long *)0x0) {
LAB_00b9c6a8:
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (long *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          uVar11 = FUN_00f04f3c(local_30);
          local_88 = (long *)FUN_00e9566c(uVar11,lVar9,0);
          local_68 = 1;
          local_67 = 1;
          if ((*(byte *)(local_e0 + 2) < 0x11) && (*(byte *)(local_88 + 2) < 0x11)) {
            local_80._0_5_ = (uint5)(uint)local_80;
            local_60[0] = local_88;
            plVar12 = (long *)FUN_00e9b3a8(lVar19,local_e0,local_60,1,1,&local_80,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar22 = lVar19;
            if (lVar19 == 0) {
              lVar22 = *local_e0;
              if (*(char *)(lVar22 + 8) == '\x10') {
                lVar22 = *(long *)(**(long **)(lVar22 + 0x10) + 0x18);
              }
              else {
                lVar22 = *(long *)(lVar22 + 0x18);
              }
            }
            plVar12 = (long *)FUN_00f0bbf8(0x48,2);
            uVar11 = FUN_00ed321c(lVar22,&local_88,1);
            lVar20 = *local_e0;
            if (*(char *)(lVar20 + 8) == '\x10') {
              lVar20 = **(long **)(lVar20 + 0x10);
            }
            uVar11 = FUN_00f09308(uVar11,*(uint *)(lVar20 + 8) >> 8);
            lVar20 = *local_e0;
            if ((*(char *)(lVar20 + 8) == '\x10') ||
               (lVar20 = *local_88, *(char *)(lVar20 + 8) == '\x10')) {
              uVar11 = FUN_00f08c08(uVar11,*(undefined4 *)(lVar20 + 0x20));
            }
            FUN_00ecda34(plVar12,uVar11,0x21,plVar12 + -6,2,0);
            plVar12[7] = lVar22;
            lVar22 = FUN_00ed321c(lVar22,&local_88,1);
            plVar12[8] = lVar22;
            FUN_00ed2fec(plVar12,local_e0,&local_88,1,local_60);
            FUN_00ed3554(plVar12,1);
            plVar4 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,plVar12);
              lVar22 = *plVar4;
              plVar12[3] = lVar22;
              plVar12[4] = (long)plVar4;
              *(long **)(lVar22 + 8) = plVar12 + 3;
              *plVar4 = (long)(plVar12 + 3);
            }
            FUN_00f115ec(plVar12,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar1 = (long **)(plVar12 + 6);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar1 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (plVar12[6] != 0) {
                  FUN_00ef1b74(pplVar1);
                }
                plVar12[6] = (long)local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar1);
                }
              }
            }
          }
          local_68 = 1;
          local_67 = 1;
          uVar11 = **(undefined8 **)(*plVar12 + 0x10);
          local_50 = 1;
          local_4f = 1;
          lVar22 = FUN_00f0bbf8(0x40,1);
          FUN_00ed2990(lVar22,uVar11,plVar12,local_60,0);
          plVar12 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar22);
            lVar20 = *plVar12;
            *(long *)(lVar22 + 0x18) = lVar20;
            *(long **)(lVar22 + 0x20) = plVar12;
            *(long *)(lVar20 + 8) = lVar22 + 0x18;
            *plVar12 = lVar22 + 0x18;
          }
          FUN_00f115ec(lVar22,local_78,1);
          if (local_48 != (long *)0x0) {
            local_80 = local_48;
            pplVar1 = (long **)(lVar22 + 0x30);
            FUN_00ef4498(&local_80,local_48,2);
            if (pplVar1 == &local_80) {
              if (local_80 != (long *)0x0) {
                FUN_00ef1b74(&local_80);
              }
            }
            else {
              if (*(long *)(lVar22 + 0x30) != 0) {
                FUN_00ef1b74(pplVar1);
              }
              *(long **)(lVar22 + 0x30) = local_80;
              if (local_80 != (long *)0x0) {
                FUN_00ef4ba0(&local_80,local_80,pplVar1);
              }
            }
          }
          FUN_00ed2b20(lVar22,uVar2);
          uVar11 = FUN_00f04f3c(local_30);
          lVar20 = FUN_00e9566c(uVar11,lVar9,0);
          local_68 = 1;
          local_67 = 1;
          if (((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(lVar22 + 0x10) < 0x11)) &&
             (*(byte *)(lVar20 + 0x10) < 0x11)) {
            lVar13 = FUN_00e9bb60(lVar17,lVar22,lVar20,0);
          }
          else {
            local_50 = 1;
            local_4f = 1;
            lVar13 = FUN_00f0bbf8(0x38,3);
            FUN_00ed3620(lVar13,lVar17,lVar22,lVar20,local_60,0);
            plVar12 = local_38;
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar13);
              lVar22 = *plVar12;
              *(long *)(lVar13 + 0x18) = lVar22;
              *(long **)(lVar13 + 0x20) = plVar12;
              *(long *)(lVar22 + 8) = lVar13 + 0x18;
              *plVar12 = lVar13 + 0x18;
            }
            FUN_00f115ec(lVar13,local_78,1);
            if (local_48 != (long *)0x0) {
              local_80 = local_48;
              pplVar1 = (long **)(lVar13 + 0x30);
              FUN_00ef4498(&local_80,local_48,2);
              if (pplVar1 == &local_80) {
                if (local_80 != (long *)0x0) {
                  FUN_00ef1b74(&local_80);
                }
              }
              else {
                if (*(long *)(lVar13 + 0x30) != 0) {
                  FUN_00ef1b74(pplVar1);
                }
                *(long **)(lVar13 + 0x30) = local_80;
                if (local_80 != (long *)0x0) {
                  FUN_00ef4ba0(&local_80,local_80,pplVar1);
                }
              }
            }
          }
          local_4f = 1;
          local_60[0] = (long *)&LAB_012a38f0;
          local_50 = 3;
          lVar20 = FUN_00e7e470(uVar15,plVar16,local_60);
          local_40 = param_1[5];
          local_60[0] = (long *)param_1[6];
          if (local_60[0] == (long *)0x0) {
            local_38 = plVar16;
            if (local_48 != (long *)0x0) goto LAB_00b9ca8c;
          }
          else {
            local_38 = plVar16;
            FUN_00ef4498(local_60,local_60[0],2);
            if (local_48 != (long *)0x0) {
LAB_00b9ca8c:
              FUN_00ef1b74(&local_48);
            }
            local_48 = local_60[0];
            if (local_60[0] != (long *)0x0) {
              FUN_00ef4ba0(local_60,local_60[0],&local_48);
            }
          }
          uVar11 = FUN_00e7d0bc(local_f0);
          uVar14 = FUN_00f0bbf8(0x38,3);
          FUN_00ed2624(uVar14,uVar15,lVar20,lVar10,uVar11);
          FUN_00ecdbac(uVar11);
          local_67 = 1;
          local_78[0] = &DAT_012a38e8;
          local_68 = 3;
          local_50 = 1;
          local_4f = 1;
          lVar22 = FUN_00f0bd04(0x40);
          FUN_00ecda34(lVar22,lVar18,0x36,0,0,0);
          *(undefined4 *)(lVar22 + 0x38) = 2;
          FUN_00f115ec(lVar22,local_60,1);
          FUN_00f0b9ec(lVar22,*(undefined4 *)(lVar22 + 0x38),1);
          plVar12 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar22);
            lVar10 = *plVar12;
            *(long *)(lVar22 + 0x18) = lVar10;
            *(long **)(lVar22 + 0x20) = plVar12;
            *(long *)(lVar10 + 8) = lVar22 + 0x18;
            *plVar12 = lVar22 + 0x18;
          }
          FUN_00f115ec(lVar22,local_78,1);
          if (local_48 != (long *)0x0) {
            local_80 = local_48;
            pplVar1 = (long **)(lVar22 + 0x30);
            FUN_00ef4498(&local_80,local_48,2);
            if (pplVar1 == &local_80) {
              if (local_80 != (long *)0x0) {
                FUN_00ef1b74(&local_80);
              }
            }
            else {
              if (*(long *)(lVar22 + 0x30) != 0) {
                FUN_00ef1b74(pplVar1);
              }
              *pplVar1 = local_80;
              if (local_80 != (long *)0x0) {
                FUN_00ef4ba0(&local_80,local_80,pplVar1);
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
            lVar10 = lVar22 + (ulong)uVar7 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar22 + -8);
          }
          lVar21 = (ulong)(uVar7 - 1) * 0x18;
          plVar12 = (long *)(lVar10 + lVar21);
          if (*(long *)(lVar10 + lVar21) != 0) {
            uVar23 = plVar12[2];
            *(long *)(uVar23 & 0xfffffffffffffffc) = plVar12[1];
            lVar10 = plVar12[1];
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) =
                   *(ulong *)(lVar10 + 0x10) & 3 | uVar23 & 0xfffffffffffffffc;
            }
          }
          *plVar12 = lVar13;
          if (lVar13 != 0) {
            lVar10 = *(long *)(lVar13 + 8);
            plVar12[1] = lVar10;
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | (ulong)(plVar12 + 1);
            }
            plVar12[2] = lVar13 + 8U | plVar12[2] & 3U;
            *(long **)(lVar13 + 8) = plVar12;
          }
          uVar23 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
            lVar10 = lVar22 + uVar23 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar22 + -8);
          }
          *(undefined8 *)
           (lVar10 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 + (ulong)((int)uVar23 - 1) * 8) =
               uVar15;
          uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
          if (uVar7 == *(uint *)(lVar22 + 0x38)) {
            FUN_00ed10c4(lVar22);
            uVar7 = *(uint *)(lVar22 + 0x14) & 0xfffffff;
          }
          uVar7 = uVar7 + 1 & 0xfffffff;
          *(uint *)(lVar22 + 0x14) = *(uint *)(lVar22 + 0x14) & 0xf0000000 | uVar7;
          if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
            lVar10 = lVar22 + (ulong)uVar7 * -0x18;
          }
          else {
            lVar10 = *(long *)(lVar22 + -8);
          }
          lVar13 = (ulong)(uVar7 - 1) * 0x18;
          plVar12 = (long *)(lVar10 + lVar13);
          if (*(long *)(lVar10 + lVar13) != 0) {
            uVar23 = plVar12[2];
            *(long *)(uVar23 & 0xfffffffffffffffc) = plVar12[1];
            lVar10 = plVar12[1];
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) =
                   *(ulong *)(lVar10 + 0x10) & 3 | uVar23 & 0xfffffffffffffffc;
            }
          }
          *plVar12 = lVar17;
          lVar10 = *(long *)(lVar17 + 8);
          plVar12[1] = lVar10;
          if (lVar10 != 0) {
            *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | (ulong)(plVar12 + 1);
          }
          plVar12[2] = lVar17 + 8U | plVar12[2] & 3U;
          *(long **)(lVar17 + 8) = plVar12;
          uVar23 = (ulong)*(uint *)(lVar22 + 0x14) & 0xfffffff;
          if ((*(byte *)(lVar22 + 0x17) >> 6 & 1) == 0) {
            lVar17 = lVar22 + uVar23 * -0x18;
          }
          else {
            lVar17 = *(long *)(lVar22 + -8);
          }
          lVar9 = lVar9 + 1;
          *(long *)(lVar17 + (ulong)*(uint *)(lVar22 + 0x38) * 0x18 + 8 +
                             (ulong)((int)uVar23 - 1) * 8) = local_f0;
          if (uVar25 <= (uint)lVar9) break;
          lVar17 = lVar22;
          local_f0 = lVar20;
        } while( true );
      }
      FUN_00f11284(param_1,lVar22);
      FUN_00ecdbac(param_1);
      goto joined_r0x00b9d110;
    }
    iVar24 = 0;
    iVar3 = (int)*(undefined8 *)(*plVar26 + 0x20);
    if (iVar3 != 0) {
      do {
        lVar9 = FUN_00e98888(plVar26,iVar24);
        if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\r')) goto LAB_00b9c51c;
        iVar24 = iVar24 + 1;
      } while (iVar3 != iVar24);
    }
    if (uVar25 != 0) {
      uVar23 = 0;
      do {
        while( true ) {
          FUN_00e98888(plVar26,uVar23 & 0xffffffff);
          cVar6 = FUN_00e8e9b0();
          if (cVar6 == '\0') break;
LAB_00b9d160:
          uVar23 = uVar23 + 1;
          if (uVar25 <= (uint)uVar23) goto LAB_00b9d554;
        }
        uVar15 = FUN_00f04f3c(local_30);
        local_90 = (long *)FUN_00e9566c(uVar15,uVar23,0);
        local_68 = 1;
        local_67 = 1;
        if ((*(byte *)(local_e0 + 2) < 0x11) && (*(byte *)(local_90 + 2) < 0x11)) {
          local_80._0_5_ = (uint5)(uint)local_80;
          local_60[0] = local_90;
          plVar16 = (long *)FUN_00e9b3a8(lVar19,local_e0,local_60,1,1,&local_80,0);
        }
        else {
          local_50 = 1;
          local_4f = 1;
          lVar18 = lVar19;
          if (lVar19 == 0) {
            lVar18 = *local_e0;
            if (*(char *)(lVar18 + 8) == '\x10') {
              lVar18 = *(long *)(**(long **)(lVar18 + 0x10) + 0x18);
            }
            else {
              lVar18 = *(long *)(lVar18 + 0x18);
            }
          }
          plVar16 = (long *)FUN_00f0bbf8(0x48,2);
          uVar15 = FUN_00ed321c(lVar18,&local_90,1);
          lVar9 = *local_e0;
          if (*(char *)(lVar9 + 8) == '\x10') {
            lVar9 = **(long **)(lVar9 + 0x10);
          }
          uVar15 = FUN_00f09308(uVar15,*(uint *)(lVar9 + 8) >> 8);
          lVar9 = *local_e0;
          if ((*(char *)(lVar9 + 8) == '\x10') ||
             (lVar9 = *local_90, *(char *)(lVar9 + 8) == '\x10')) {
            uVar15 = FUN_00f08c08(uVar15,*(undefined4 *)(lVar9 + 0x20));
          }
          FUN_00ecda34(plVar16,uVar15,0x21,plVar16 + -6,2,0);
          plVar16[7] = lVar18;
          lVar18 = FUN_00ed321c(lVar18,&local_90,1);
          plVar16[8] = lVar18;
          FUN_00ed2fec(plVar16,local_e0,&local_90,1,local_60);
          FUN_00ed3554(plVar16,1);
          plVar12 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,plVar16);
            lVar18 = *plVar12;
            plVar16[3] = lVar18;
            plVar16[4] = (long)plVar12;
            *(long **)(lVar18 + 8) = plVar16 + 3;
            *plVar12 = (long)(plVar16 + 3);
          }
          FUN_00f115ec(plVar16,local_78,1);
          if (local_48 != (long *)0x0) {
            local_80 = local_48;
            pplVar1 = (long **)(plVar16 + 6);
            FUN_00ef4498(&local_80,local_48,2);
            if (pplVar1 == &local_80) {
              if (local_80 != (long *)0x0) {
                FUN_00ef1b74(&local_80);
              }
            }
            else {
              if (plVar16[6] != 0) {
                FUN_00ef1b74(pplVar1);
              }
              plVar16[6] = (long)local_80;
              if (local_80 != (long *)0x0) {
                FUN_00ef4ba0(&local_80,local_80,pplVar1);
              }
            }
          }
        }
        local_68 = 1;
        local_67 = 1;
        uVar15 = **(undefined8 **)(*plVar16 + 0x10);
        local_50 = 1;
        local_4f = 1;
        lVar18 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(lVar18,uVar15,plVar16,local_60,0);
        plVar16 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar18);
          lVar9 = *plVar16;
          *(long *)(lVar18 + 0x18) = lVar9;
          *(long **)(lVar18 + 0x20) = plVar16;
          *(long *)(lVar9 + 8) = lVar18 + 0x18;
          *plVar16 = lVar18 + 0x18;
        }
        FUN_00f115ec(lVar18,local_78,1);
        if (local_48 != (long *)0x0) {
          local_80 = local_48;
          pplVar1 = (long **)(lVar18 + 0x30);
          FUN_00ef4498(&local_80,local_48,2);
          if (pplVar1 == &local_80) {
            if (local_80 != (long *)0x0) {
              FUN_00ef1b74(&local_80);
            }
          }
          else {
            if (*(long *)(lVar18 + 0x30) != 0) {
              FUN_00ef1b74(pplVar1);
            }
            *(long **)(lVar18 + 0x30) = local_80;
            if (local_80 != (long *)0x0) {
              FUN_00ef4ba0(&local_80,local_80,pplVar1);
            }
          }
        }
        FUN_00ed2b20(lVar18,uVar2);
        uVar15 = FUN_00f04f3c(local_30);
        lVar9 = FUN_00e9566c(uVar15,uVar23,0);
        local_68 = 1;
        local_67 = 1;
        if (((*(byte *)(lVar22 + 0x10) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) &&
           (*(byte *)(lVar9 + 0x10) < 0x11)) {
          lVar22 = FUN_00e9bb60(lVar22,lVar18,lVar9,0);
          goto LAB_00b9d160;
        }
        local_50 = 1;
        local_4f = 1;
        lVar17 = FUN_00f0bbf8(0x38,3);
        FUN_00ed3620(lVar17,lVar22,lVar18,lVar9,local_60,0);
        plVar16 = local_38;
        if (local_40 != 0) {
          FUN_00e7cee0(local_40 + 0x28,lVar17);
          lVar22 = *plVar16;
          *(long *)(lVar17 + 0x18) = lVar22;
          *(long **)(lVar17 + 0x20) = plVar16;
          *(long *)(lVar22 + 8) = lVar17 + 0x18;
          *plVar16 = lVar17 + 0x18;
        }
        FUN_00f115ec(lVar17,local_78,1);
        if (local_48 != (long *)0x0) {
          local_80 = local_48;
          pplVar1 = (long **)(lVar17 + 0x30);
          FUN_00ef4498(&local_80,local_48,2);
          if (pplVar1 == &local_80) {
            if (local_80 != (long *)0x0) {
              FUN_00ef1b74(&local_80);
            }
          }
          else {
            if (*(long *)(lVar17 + 0x30) != 0) {
              FUN_00ef1b74(pplVar1);
            }
            *(long **)(lVar17 + 0x30) = local_80;
            if (local_80 != (long *)0x0) {
              FUN_00ef4ba0(&local_80,local_80,pplVar1);
            }
          }
        }
        uVar23 = uVar23 + 1;
        lVar22 = lVar17;
      } while ((uint)uVar23 < uVar25);
LAB_00b9d554:
      FUN_00f11284(param_1,lVar22);
      FUN_00ecdbac(param_1);
      goto joined_r0x00b9d110;
    }
  }
LAB_00b9d0b8:
  FUN_00f11284(param_1,lVar22);
  FUN_00ecdbac(param_1);
joined_r0x00b9d110:
  if (local_48 != (long *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

