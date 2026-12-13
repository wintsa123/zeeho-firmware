// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00798b14
// address: 0x798b14
// body: available
// range: 0x798b14-0x7995d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00798b14(long *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,uint param_5,
                   uint param_6)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  undefined2 extraout_w0;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined6 extraout_var;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long *local_80;
  long local_78;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined2 local_20;
  undefined6 uStack_1e;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_3 + 1) == '\x0f') {
    uVar16 = 8;
  }
  else {
    uVar6 = FUN_00f04b50(param_3);
    uVar16 = (uint)(uVar6 >> 3) & 0x1fffffff;
  }
  uVar7 = FUN_00f04f30(*param_3);
  uVar8 = FUN_00f04eac(*param_3);
  uVar9 = FUN_00f04f24(*param_3);
  uVar10 = FUN_00f06fbc(*param_3,0x20);
  local_38 = FUN_00e985c8(uVar10,param_4,0);
  _local_20 = CONCAT62(uStack_1e,0x101);
  lVar18 = param_1[7];
  lVar15 = param_1[6];
  local_78 = lVar15 + lVar18 * 0x20;
  lVar19 = **(long **)(*param_2 + 0x10);
  local_8 = 1;
  local_7 = 1;
  if (local_78 == lVar15) {
    plVar11 = (long *)FUN_00f0bc48(0x48,2,(int)lVar18 << 4);
    iVar12 = 2;
    plVar17 = plVar11 + -6;
    uVar13 = **(undefined8 **)(lVar19 + 0x10);
  }
  else {
    iVar12 = 0;
    lVar14 = lVar15;
    do {
      lVar1 = lVar14 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (local_78 != lVar1);
    plVar11 = (long *)FUN_00f0bc48(0x48,iVar12 + 2,(int)lVar18 << 4);
    uVar6 = 0;
    uVar13 = **(undefined8 **)(lVar19 + 0x10);
    lVar14 = lVar15;
    do {
      lVar1 = lVar14 + 0x20;
      uVar6 = (ulong)(uint)((int)uVar6 +
                           (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3));
      lVar14 = lVar1;
    } while (local_78 != lVar1);
    iVar12 = 0;
    plVar17 = plVar11 + (uVar6 + 1) * -3 + -3;
    lVar14 = lVar15;
    do {
      lVar1 = lVar14 + 0x20;
      iVar12 = iVar12 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (local_78 != lVar1);
    iVar12 = iVar12 + 2;
    local_78 = lVar15;
  }
  local_80 = &local_38;
  FUN_00ecda34(plVar11,uVar13,0x37,plVar17,iVar12,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar19,param_2,local_80,1,local_78,lVar18,local_18);
  bVar2 = *(byte *)(plVar11 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 == 5) {
      uVar5 = (uint)*(ushort *)((long)plVar11 + 0x12);
      goto LAB_00798cdc;
    }
  }
  else {
    uVar5 = bVar2 - 0x18;
LAB_00798cdc:
    if (uVar5 == 0x35) {
LAB_00799120:
      lVar15 = param_1[5];
      if (param_1[4] != 0) {
        FUN_00efbf54(plVar11,3);
      }
      FUN_00ecdf6c(plVar11,(int)lVar15);
    }
    else if ((uVar5 < 0x35) || (2 < uVar5 - 0x3c)) {
      cVar3 = *(char *)(*plVar11 + 8);
      if (cVar3 == '\x10') {
        cVar3 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
      }
      if ((byte)(cVar3 - 1U) < 6) goto LAB_00799120;
    }
  }
  plVar17 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar11);
    lVar15 = *plVar17;
    plVar11[4] = (long)plVar17;
    plVar11[3] = lVar15;
    *(long **)(lVar15 + 8) = plVar11 + 3;
    *plVar17 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,&local_30,1);
  lVar15 = *param_1;
  if (lVar15 != 0) {
    plVar17 = plVar11 + 6;
    local_18[0] = lVar15;
    FUN_00ef4498(local_18,lVar15,2);
    if (plVar17 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(plVar17);
      }
      plVar11[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar17);
      }
    }
  }
  if (uVar16 == 4) {
    local_8 = 1;
    local_7 = 1;
    plVar17 = (long *)FUN_003c55a0(param_1,0x30,plVar11,param_3,local_18);
    return plVar17;
  }
  if (uVar16 == 1) {
    lVar15 = FUN_00f08c08(uVar9,4);
    local_20 = 0x101;
    if (lVar15 != *plVar11) {
      if (*(byte *)(plVar11 + 2) < 0x11) {
        plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,lVar15,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar11 = (long *)FUN_00ed54bc(0x30,plVar11,lVar15,local_18,0);
        plVar17 = (long *)param_1[2];
        if (param_1[1] != 0) {
          FUN_00e7cee0(param_1[1] + 0x28,plVar11);
          if (plVar11 == (long *)0x0) goto LAB_007994f4;
          lVar15 = *plVar17;
          plVar11[4] = (long)plVar17;
          plVar11[3] = lVar15;
          *(long **)(lVar15 + 8) = plVar11 + 3;
          *plVar17 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,&local_30,1);
        lVar15 = *param_1;
        if (lVar15 != 0) {
          plVar17 = plVar11 + 6;
          local_38 = lVar15;
          FUN_00ef4498(local_80,lVar15,2);
          if (plVar17 == local_80) {
            if (local_38 != 0) {
              FUN_00ef1b74(local_80);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(plVar17);
            }
            plVar11[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(local_80,local_38,plVar17);
            }
          }
        }
      }
    }
    if (param_5 == 2) {
      local_30 = FUN_00e985c8(uVar10,param_6,0);
      local_28 = FUN_00e985c8(uVar10,param_6 + 1,0);
      uVar7 = FUN_00e939c8(*plVar11);
      uVar8 = 2;
    }
    else {
      if (param_5 != 3) {
        plVar17 = plVar11;
        if (param_5 == 1) {
          lVar15 = FUN_00e985c8(uVar10,param_6,0);
          local_20 = 0x101;
          if ((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
            plVar17 = (long *)FUN_00e9baa4(plVar11,lVar15,0);
          }
          else {
            local_8 = 1;
            local_7 = 1;
            plVar17 = (long *)FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(plVar17,plVar11,lVar15,local_18,0);
            plVar11 = (long *)param_1[2];
            if (param_1[1] != 0) {
              FUN_00e7cee0(param_1[1] + 0x28,plVar17);
              lVar15 = *plVar11;
              plVar17[3] = lVar15;
              plVar17[4] = (long)plVar11;
              *(long **)(lVar15 + 8) = plVar17 + 3;
              *plVar11 = (long)(plVar17 + 3);
            }
            FUN_00f115ec(plVar17,&local_30,1);
            lVar15 = *param_1;
            if (lVar15 != 0) {
              plVar11 = plVar17 + 6;
              local_38 = lVar15;
              FUN_00ef4498(local_80,lVar15,2);
              if (plVar11 == local_80) {
                if (local_38 != 0) {
                  FUN_00ef1b74(local_80);
                }
              }
              else {
                if (plVar17[6] != 0) {
                  FUN_00ef1b74(plVar11);
                }
                plVar17[6] = local_38;
                if (local_38 != 0) {
                  FUN_00ef4ba0(local_80,local_38,plVar11);
                }
              }
            }
          }
          goto LAB_00798e9c;
        }
        goto LAB_00798e94;
      }
      local_30 = FUN_00e985c8(uVar10,param_6,0);
      local_28 = FUN_00e985c8(uVar10,param_6 + 1,0);
      FUN_00e985c8(uVar10,param_6 + 2,0);
      local_20 = extraout_w0;
      uStack_1e = extraout_var;
      uVar7 = FUN_00e939c8(*plVar11);
      uVar8 = 3;
    }
    uVar8 = FUN_00e98150(&local_30,uVar8);
    local_8 = 1;
    local_7 = 1;
    plVar17 = (long *)FUN_003c2820(param_1,plVar11,uVar7,uVar8,local_18);
  }
  else {
    if (*(char *)(param_3 + 1) == '\x01') {
      lVar15 = FUN_00f08c08(uVar8,2);
      local_20 = 0x101;
      if (lVar15 != *plVar11) {
        if (*(byte *)(plVar11 + 2) < 0x11) goto LAB_00798fe4;
LAB_00798dec:
        local_20 = 0x101;
        local_7 = 1;
        local_8 = local_7;
        plVar11 = (long *)FUN_00ed54bc(0x30,plVar11,lVar15,local_18,0);
        plVar17 = (long *)param_1[2];
        if (param_1[1] != 0) {
          FUN_00e7cee0(param_1[1] + 0x28,plVar11);
          if (plVar11 == (long *)0x0) {
LAB_007994f4:
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x7994fc);
            _DAT_00000008 = plVar17;
            (*pcVar4)();
          }
          lVar15 = *plVar17;
          plVar11[4] = (long)plVar17;
          plVar11[3] = lVar15;
          *(long **)(lVar15 + 8) = plVar11 + 3;
          *plVar17 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,&local_30,1);
        lVar15 = *param_1;
        if (lVar15 != 0) {
          plVar17 = plVar11 + 6;
          local_38 = lVar15;
          FUN_00ef4498(local_80,lVar15,2);
          if (plVar17 == local_80) {
            if (local_38 != 0) {
              FUN_00ef1b74(local_80);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(plVar17);
            }
            plVar11[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(local_80,local_38,plVar17);
            }
          }
        }
      }
    }
    else {
      lVar15 = FUN_00f08c08(uVar7,2);
      local_20 = 0x101;
      if (lVar15 != *plVar11) {
        if (0x10 < *(byte *)(plVar11 + 2)) goto LAB_00798dec;
LAB_00798fe4:
        local_20 = 0x101;
        plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,lVar15,0);
      }
    }
    plVar17 = plVar11;
    if (param_5 == 2) {
      lVar15 = FUN_00e985c8(uVar10,param_6 >> 1,0);
      local_20 = 0x101;
      if ((*(byte *)(plVar11 + 2) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
        plVar17 = (long *)FUN_00e9baa4(plVar11,lVar15,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar17 = (long *)FUN_00f0bbf8(0x38,2);
        FUN_00ed3584(plVar17,plVar11,lVar15,local_18,0);
        plVar11 = (long *)param_1[2];
        if (param_1[1] != 0) {
          FUN_00e7cee0(param_1[1] + 0x28,plVar17);
          lVar15 = *plVar11;
          plVar17[3] = lVar15;
          plVar17[4] = (long)plVar11;
          *(long **)(lVar15 + 8) = plVar17 + 3;
          *plVar11 = (long)(plVar17 + 3);
        }
        FUN_00f115ec(plVar17,&local_30,1);
        lVar15 = *param_1;
        if (lVar15 != 0) {
          plVar11 = plVar17 + 6;
          local_38 = lVar15;
          FUN_00ef4498(local_80,lVar15,2);
          if (plVar11 == local_80) {
            if (local_38 != 0) {
              FUN_00ef1b74(local_80);
              goto LAB_00798e94;
            }
          }
          else {
            if (plVar17[6] != 0) {
              FUN_00ef1b74(plVar11);
            }
            plVar17[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(local_80,local_38,plVar11);
            }
          }
        }
      }
    }
LAB_00798e94:
    if (param_5 <= uVar16) goto LAB_00798e9c;
  }
  uVar5 = 0;
  if (uVar16 != 0) {
    uVar5 = param_5 / uVar16;
  }
  param_3 = (undefined8 *)FUN_00f08c08(param_3,uVar5);
LAB_00798e9c:
  _local_20 = CONCAT62(uStack_1e,0x101);
  if (param_3 != (undefined8 *)*plVar17) {
    if (*(byte *)(plVar17 + 2) < 0x11) {
      plVar17 = (long *)FUN_00e9acd4(0x30,plVar17,param_3,0);
      return plVar17;
    }
    local_8 = 1;
    local_7 = 1;
    plVar17 = (long *)FUN_00ed54bc(0x30,plVar17,param_3,local_18,0);
    plVar11 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,plVar17);
      if (plVar17 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x7994f4);
        _DAT_00000008 = plVar11;
        (*pcVar4)();
      }
      lVar15 = *plVar11;
      plVar17[4] = (long)plVar11;
      plVar17[3] = lVar15;
      *(long **)(lVar15 + 8) = plVar17 + 3;
      *plVar11 = (long)(plVar17 + 3);
    }
    FUN_00f115ec(plVar17,&local_30,1);
    local_38 = *param_1;
    if (local_38 != 0) {
      plVar11 = plVar17 + 6;
      FUN_00ef4498(local_80,local_38,2);
      if (plVar11 == local_80) {
        if (local_38 != 0) {
          FUN_00ef1b74(local_80);
        }
      }
      else {
        if (plVar17[6] != 0) {
          FUN_00ef1b74(plVar11);
        }
        plVar17[6] = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(local_80,local_38,plVar11);
        }
      }
    }
  }
  return plVar17;
}

