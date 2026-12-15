// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009d5558
// address: 0x9d5558
// body: available
// range: 0x9d5558-0x9d6903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_009d5558(long *param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long **local_60;
  long local_50;
  long *local_48;
  long *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar7 = FUN_00f0e9b0(*param_1);
  local_50 = FUN_00f06fbc(uVar7,(int)param_1[4] << 3);
  puVar11 = (undefined8 *)(*param_1 + ((ulong)*(uint *)(*param_1 + 0x14) & 0xfffffff) * -0x18);
  plVar16 = (long *)*puVar11;
  plVar14 = (long *)puVar11[3];
  if (local_50 != *plVar16) {
    lVar8 = thunk_FUN_00f09308(local_50,0);
    local_20 = 1;
    local_1f = 1;
    if (lVar8 != *plVar16) {
      if (*(byte *)(plVar16 + 2) < 0x11) {
        plVar16 = (long *)FUN_00e9acd4(0x30,plVar16,lVar8,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar16 = (long *)FUN_00ed54bc(0x30,plVar16,lVar8,local_18,0);
        plVar13 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar16);
          if (plVar16 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d674c);
            _DAT_00000008 = plVar13;
            (*pcVar5)();
          }
          lVar8 = *plVar13;
          plVar16[4] = (long)plVar13;
          plVar16[3] = lVar8;
          *(long **)(lVar8 + 8) = plVar16 + 3;
          *plVar13 = (long)(plVar16 + 3);
        }
        FUN_00f115ec(plVar16,auStack_30,1);
        lVar8 = param_1[0xf];
        if (lVar8 != 0) {
          plVar13 = plVar16 + 6;
          local_38 = lVar8;
          FUN_00ef4498(&local_38,lVar8,2);
          if (plVar13 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(plVar13);
            }
          }
          else {
            if (plVar16[6] != 0) {
              FUN_00ef1b74(plVar13);
            }
            plVar16[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar13);
            }
          }
        }
      }
    }
  }
  if (*plVar14 != local_50) {
    lVar8 = thunk_FUN_00f09308(local_50,0);
    local_20 = 1;
    local_1f = 1;
    if (lVar8 != *plVar14) {
      if (*(byte *)(plVar14 + 2) < 0x11) {
        plVar14 = (long *)FUN_00e9acd4(0x30,plVar14,lVar8,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar14 = (long *)FUN_00ed54bc(0x30,plVar14,lVar8,local_18,0);
        plVar13 = (long *)param_1[0x11];
        if (param_1[0x10] != 0) {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar14);
          if (plVar14 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d6744);
            _DAT_00000008 = plVar13;
            (*pcVar5)();
          }
          lVar8 = *plVar13;
          plVar14[4] = (long)plVar13;
          plVar14[3] = lVar8;
          *(long **)(lVar8 + 8) = plVar14 + 3;
          *plVar13 = (long)(plVar14 + 3);
        }
        FUN_00f115ec(plVar14,auStack_30,1);
        lVar8 = param_1[0xf];
        if (lVar8 != 0) {
          plVar13 = plVar14 + 6;
          local_38 = lVar8;
          FUN_00ef4498(&local_38,lVar8,2);
          if (plVar13 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(plVar13);
            }
          }
          else {
            if (plVar14[6] != 0) {
              FUN_00ef1b74(plVar13);
            }
            plVar14[6] = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar13);
            }
          }
        }
      }
    }
  }
  lVar8 = local_50;
  local_20 = 1;
  local_1f = 1;
  local_8 = 1;
  local_7 = 1;
  plVar13 = (long *)FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(plVar13,lVar8,plVar16,local_18,0);
  plVar16 = (long *)param_1[0x11];
  if (param_1[0x10] != 0) {
    FUN_00e7cee0(param_1[0x10] + 0x28,plVar13);
    lVar8 = *plVar16;
    plVar13[3] = lVar8;
    plVar13[4] = (long)plVar16;
    *(long **)(lVar8 + 8) = plVar13 + 3;
    *plVar16 = (long)(plVar13 + 3);
  }
  FUN_00f115ec(plVar13,auStack_30,1);
  lVar8 = param_1[0xf];
  if (lVar8 != 0) {
    plVar16 = plVar13 + 6;
    local_38 = lVar8;
    FUN_00ef4498(&local_38,lVar8,2);
    if (plVar16 == &local_38) {
      if (local_38 != 0) {
        FUN_00ef1b74(plVar16);
      }
    }
    else {
      if (plVar13[6] != 0) {
        FUN_00ef1b74(plVar16);
      }
      plVar13[6] = local_38;
      if (local_38 != 0) {
        FUN_00ef4ba0(&local_38,local_38,plVar16);
      }
    }
  }
  lVar8 = local_50;
  local_20 = 1;
  local_1f = 1;
  local_8 = 1;
  local_7 = 1;
  local_48 = plVar13;
  plVar16 = (long *)FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(plVar16,lVar8,plVar14,local_18,0);
  plVar14 = (long *)param_1[0x11];
  if (param_1[0x10] != 0) {
    FUN_00e7cee0(param_1[0x10] + 0x28,plVar16);
    lVar8 = *plVar14;
    plVar16[3] = lVar8;
    plVar16[4] = (long)plVar14;
    *(long **)(lVar8 + 8) = plVar16 + 3;
    *plVar14 = (long)(plVar16 + 3);
  }
  FUN_00f115ec(plVar16,auStack_30,1);
  lVar8 = param_1[0xf];
  if (lVar8 != 0) {
    plVar14 = plVar16 + 6;
    local_38 = lVar8;
    FUN_00ef4498(&local_38,lVar8,2);
    if (plVar14 == &local_38) {
      if (local_38 != 0) {
        FUN_00ef1b74(plVar14);
      }
    }
    else {
      if (plVar16[6] != 0) {
        FUN_00ef1b74(plVar14);
      }
      plVar16[6] = local_38;
      if (local_38 != 0) {
        FUN_00ef4ba0(&local_38,local_38,plVar14);
      }
    }
  }
  local_40 = plVar16;
  if (*(char *)param_1[0xe] == '\0') {
    if (param_1[4] != 1) {
      uVar7 = FUN_00ecdb60(*param_1);
      lVar9 = FUN_00ec6cdc(uVar7,6,&local_50,1);
      lVar15 = param_1[0x16];
      lVar18 = param_1[0x15];
      local_20 = 1;
      iVar10 = 0;
      local_1f = 1;
      lVar8 = lVar18 + lVar15 * 0x20;
      lVar19 = *(long *)(lVar9 + 0x18);
      local_8 = 1;
      local_7 = 1;
      lVar17 = lVar18;
      if (lVar18 == lVar8) {
        plVar14 = (long *)FUN_00f0bc48(0x48,2,(int)lVar15 << 4);
        plVar16 = plVar14 + -6;
        iVar10 = 2;
        uVar7 = **(undefined8 **)(lVar19 + 0x10);
      }
      else {
        do {
          lVar1 = lVar17 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
          lVar17 = lVar1;
        } while (lVar8 != lVar1);
        plVar14 = (long *)FUN_00f0bc48(0x48,iVar10 + 2,(int)lVar15 << 4);
        uVar12 = 0;
        uVar7 = **(undefined8 **)(lVar19 + 0x10);
        lVar17 = lVar18;
        do {
          lVar1 = lVar17 + 0x20;
          uVar12 = (ulong)(uint)((int)uVar12 +
                                (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3));
          lVar17 = lVar1;
        } while (lVar8 != lVar1);
        iVar10 = 0;
        plVar16 = plVar14 + (uVar12 + 1) * -3 + -3;
        lVar17 = lVar18;
        do {
          lVar1 = lVar17 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
          lVar17 = lVar1;
        } while (lVar8 != lVar1);
        iVar10 = iVar10 + 2;
      }
      FUN_00ecda34(plVar14,uVar7,0x37,plVar16,iVar10,0);
      plVar14[7] = 0;
      FUN_00ed19b4(plVar14,lVar19,lVar9,&local_48,1,lVar18,lVar15,local_18);
      bVar2 = *(byte *)(plVar14 + 2);
      if (bVar2 < 0x18) {
        if (bVar2 == 5) {
          uVar6 = (uint)*(ushort *)((long)plVar14 + 0x12);
          goto LAB_009d6580;
        }
      }
      else {
        uVar6 = bVar2 - 0x18;
LAB_009d6580:
        if (uVar6 == 0x35) {
LAB_009d65b8:
          lVar8 = param_1[0x14];
          if (param_1[0x13] != 0) {
            FUN_00efbf54(plVar14,3);
          }
          FUN_00ecdf6c(plVar14,(int)lVar8);
        }
        else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
          cVar3 = *(char *)(*plVar14 + 8);
          if (cVar3 == '\x10') {
            cVar3 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
          }
          if ((byte)(cVar3 - 1U) < 6) goto LAB_009d65b8;
        }
      }
      plVar16 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,plVar14);
        lVar8 = *plVar16;
        plVar14[4] = (long)plVar16;
        plVar14[3] = lVar8;
        *(long **)(lVar8 + 8) = plVar14 + 3;
        *plVar16 = (long)(plVar14 + 3);
      }
      FUN_00f115ec(plVar14,auStack_30,1);
      lVar8 = param_1[0xf];
      if (lVar8 != 0) {
        plVar16 = plVar14 + 6;
        local_18[0] = lVar8;
        FUN_00ef4498(local_18,lVar8,2);
        if (plVar16 == local_18) {
          if (local_18[0] != 0) {
            FUN_00ef1b74(local_18);
          }
        }
        else {
          if (plVar14[6] != 0) {
            FUN_00ef1b74(plVar16);
          }
          plVar14[6] = local_18[0];
          if (local_18[0] != 0) {
            FUN_00ef4ba0(local_18,local_18[0],plVar16);
          }
        }
      }
      lVar15 = param_1[0x16];
      lVar17 = param_1[0x15];
      local_20 = 1;
      local_1f = 1;
      lVar8 = lVar17 + lVar15 * 0x20;
      lVar18 = *(long *)(lVar9 + 0x18);
      local_8 = 1;
      local_7 = 1;
      local_48 = plVar14;
      if (lVar8 == lVar17) {
        plVar14 = (long *)FUN_00f0bc48(0x48,2,(int)lVar15 << 4);
        plVar16 = plVar14 + -6;
        iVar10 = 2;
        uVar7 = **(undefined8 **)(lVar18 + 0x10);
      }
      else {
        iVar10 = 0;
        lVar19 = lVar17;
        do {
          lVar1 = lVar19 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar1;
        } while (lVar8 != lVar1);
        plVar14 = (long *)FUN_00f0bc48(0x48,iVar10 + 2,(int)lVar15 << 4);
        uVar12 = 0;
        uVar7 = **(undefined8 **)(lVar18 + 0x10);
        lVar19 = lVar17;
        do {
          lVar1 = lVar19 + 0x20;
          uVar12 = (ulong)(uint)((int)uVar12 +
                                (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
          lVar19 = lVar1;
        } while (lVar8 != lVar1);
        iVar10 = 0;
        plVar16 = plVar14 + (uVar12 + 1) * -3 + -3;
        lVar19 = lVar17;
        do {
          lVar1 = lVar19 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar1;
        } while (lVar8 != lVar1);
        iVar10 = iVar10 + 2;
        lVar8 = lVar17;
      }
      local_60 = &local_40;
      FUN_00ecda34(plVar14,uVar7,0x37,plVar16,iVar10,0);
      plVar14[7] = 0;
      FUN_00ed19b4(plVar14,lVar18,lVar9,local_60,1,lVar8,lVar15,local_18);
      bVar2 = *(byte *)(plVar14 + 2);
      if (bVar2 < 0x18) {
        if (bVar2 == 5) {
          uVar6 = (uint)*(ushort *)((long)plVar14 + 0x12);
          goto LAB_009d5c94;
        }
      }
      else {
        uVar6 = bVar2 - 0x18;
LAB_009d5c94:
        if (uVar6 == 0x35) {
LAB_009d670c:
          lVar8 = param_1[0x14];
          if (param_1[0x13] != 0) {
            FUN_00efbf54(plVar14,3);
          }
          FUN_00ecdf6c(plVar14,(int)lVar8);
        }
        else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
          cVar3 = *(char *)(*plVar14 + 8);
          if (cVar3 == '\x10') {
            cVar3 = *(char *)(**(long **)(*plVar14 + 0x10) + 8);
          }
          if ((byte)(cVar3 - 1U) < 6) goto LAB_009d670c;
        }
      }
      plVar16 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,plVar14);
        lVar8 = *plVar16;
        plVar14[4] = (long)plVar16;
        plVar14[3] = lVar8;
        *(long **)(lVar8 + 8) = plVar14 + 3;
        *plVar16 = (long)(plVar14 + 3);
      }
      FUN_00f115ec(plVar14,auStack_30,1);
      lVar8 = param_1[0xf];
      if (lVar8 != 0) {
        plVar16 = plVar14 + 6;
        local_18[0] = lVar8;
        FUN_00ef4498(local_18,lVar8,2);
        if (plVar16 == local_18) {
          if (local_18[0] != 0) {
            FUN_00ef1b74(local_18);
          }
        }
        else {
          if (plVar14[6] != 0) {
            FUN_00ef1b74(plVar16);
          }
          plVar14[6] = local_18[0];
          if (local_18[0] != 0) {
            FUN_00ef4ba0(local_18,local_18[0],plVar16);
          }
        }
      }
      local_40 = plVar14;
      goto LAB_009d5d40;
    }
  }
  else {
LAB_009d5d40:
    plVar14 = local_40;
    plVar16 = local_48;
    if (3 < (ulong)param_1[4]) {
      local_20 = 1;
      local_1f = 1;
      if ((*(byte *)(local_48 + 2) < 0x11) && (*(byte *)(local_40 + 2) < 0x11)) {
        plVar13 = (long *)FUN_00e9ba8c(0x22,local_48,local_40,0);
        if (*(byte *)(local_48 + 2) < 0x11) goto LAB_009d5f64;
LAB_009d5dac:
        plVar4 = local_40;
        plVar14 = local_48;
        local_1f = 1;
        local_20 = 1;
        local_8 = 1;
        local_7 = 1;
        plVar16 = (long *)FUN_00f0bbf8(0x38,2);
        puVar11 = (undefined8 *)*plVar14;
        if (*(char *)(puVar11 + 1) == '\x10') {
          uVar7 = FUN_00f04f18(*puVar11);
          uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar11 + 4));
        }
        else {
          uVar7 = FUN_00f04f18(*puVar11);
        }
        FUN_00ed5bb0(plVar16,uVar7,0x34,0x24,plVar14,plVar4,local_18,0,0);
        plVar14 = (long *)param_1[0x11];
        if (param_1[0x10] == 0) {
          FUN_00f115ec(plVar16,auStack_30,1);
          lVar17 = param_1[0xf];
          lVar8 = local_38;
        }
        else {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar16);
          lVar8 = *plVar14;
          plVar16[3] = lVar8;
          plVar16[4] = (long)plVar14;
          *(long **)(lVar8 + 8) = plVar16 + 3;
          *plVar14 = (long)(plVar16 + 3);
          FUN_00f115ec(plVar16,auStack_30,1);
          lVar17 = param_1[0xf];
          lVar8 = local_38;
        }
        local_38 = lVar17;
        if (local_38 != 0) {
          plVar14 = plVar16 + 6;
          FUN_00ef4498(&local_38,local_38,2);
          if (plVar14 == &local_38) {
            lVar8 = local_38;
            if (local_38 != 0) {
              FUN_00ef1b74(plVar14);
              lVar8 = local_38;
            }
          }
          else {
            if (plVar16[6] != 0) {
              FUN_00ef1b74(plVar14);
            }
            plVar16[6] = local_38;
            lVar8 = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar14);
              lVar8 = local_38;
            }
          }
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar13 = (long *)FUN_00f0bbf8(0x38,2);
        puVar11 = (undefined8 *)*plVar16;
        if (*(char *)(puVar11 + 1) == '\x10') {
          uVar7 = FUN_00f04f18(*puVar11);
          uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(puVar11 + 4));
        }
        else {
          uVar7 = FUN_00f04f18(*puVar11);
        }
        FUN_00ed5bb0(plVar13,uVar7,0x34,0x22,plVar16,plVar14,local_18,0,0);
        plVar16 = (long *)param_1[0x11];
        if (param_1[0x10] == 0) {
          FUN_00f115ec(plVar13,auStack_30,1);
          lVar17 = param_1[0xf];
          lVar8 = local_38;
        }
        else {
          FUN_00e7cee0(param_1[0x10] + 0x28,plVar13);
          lVar8 = *plVar16;
          plVar13[3] = lVar8;
          plVar13[4] = (long)plVar16;
          *(long **)(lVar8 + 8) = plVar13 + 3;
          *plVar16 = (long)(plVar13 + 3);
          FUN_00f115ec(plVar13,auStack_30,1);
          lVar17 = param_1[0xf];
          lVar8 = local_38;
        }
        local_38 = lVar17;
        if (local_38 != 0) {
          plVar16 = plVar13 + 6;
          FUN_00ef4498(&local_38,local_38,2);
          if (plVar16 == &local_38) {
            lVar8 = local_38;
            if (local_38 != 0) {
              FUN_00ef1b74(plVar16);
              lVar8 = local_38;
            }
          }
          else {
            if (plVar13[6] != 0) {
              FUN_00ef1b74(plVar16);
            }
            plVar13[6] = local_38;
            lVar8 = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar16);
              lVar8 = local_38;
            }
          }
        }
        local_38 = lVar8;
        if (0x10 < *(byte *)(local_48 + 2)) goto LAB_009d5dac;
LAB_009d5f64:
        local_1f = 1;
        local_20 = 1;
        if (0x10 < *(byte *)(local_40 + 2)) goto LAB_009d5dac;
        plVar16 = (long *)FUN_00e9ba8c(0x24,local_48,local_40,0);
        lVar8 = local_38;
      }
      local_38 = lVar8;
      lVar8 = FUN_00f04f3c(param_1[0x12]);
      local_20 = 1;
      local_1f = 1;
      if (lVar8 != *plVar13) {
        if (*(byte *)(plVar13 + 2) < 0x11) {
          plVar13 = (long *)FUN_00e9acd4(0x26,plVar13,lVar8,0);
        }
        else {
          local_8 = 1;
          local_7 = 1;
          plVar13 = (long *)FUN_00ed54bc(0x26,plVar13,lVar8,local_18,0);
          plVar14 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar13);
            if (plVar13 == (long *)0x0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d675c);
              _DAT_00000008 = plVar14;
              (*pcVar5)();
            }
            lVar8 = *plVar14;
            plVar13[4] = (long)plVar14;
            plVar13[3] = lVar8;
            *(long **)(lVar8 + 8) = plVar13 + 3;
            *plVar14 = (long)(plVar13 + 3);
          }
          FUN_00f115ec(plVar13,auStack_30,1);
          lVar8 = param_1[0xf];
          if (lVar8 != 0) {
            plVar14 = plVar13 + 6;
            local_38 = lVar8;
            FUN_00ef4498(&local_38,lVar8,2);
            if (plVar14 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(plVar14);
              }
            }
            else {
              if (plVar13[6] != 0) {
                FUN_00ef1b74(plVar14);
              }
              plVar13[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,plVar14);
              }
            }
          }
        }
      }
      lVar8 = FUN_00f04f3c(param_1[0x12]);
      local_20 = 1;
      local_1f = 1;
      if (lVar8 != *plVar16) {
        if (*(byte *)(plVar16 + 2) < 0x11) {
          plVar16 = (long *)FUN_00e9acd4(0x26,plVar16,lVar8,0);
        }
        else {
          local_8 = 1;
          local_7 = 1;
          plVar16 = (long *)FUN_00ed54bc(0x26,plVar16,lVar8,local_18,0);
          plVar14 = (long *)param_1[0x11];
          if (param_1[0x10] != 0) {
            FUN_00e7cee0(param_1[0x10] + 0x28,plVar16);
            if (plVar16 == (long *)0x0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d6754);
              _DAT_00000008 = plVar14;
              (*pcVar5)();
            }
            lVar8 = *plVar14;
            plVar16[4] = (long)plVar14;
            plVar16[3] = lVar8;
            *(long **)(lVar8 + 8) = plVar16 + 3;
            *plVar14 = (long)(plVar16 + 3);
          }
          FUN_00f115ec(plVar16,auStack_30,1);
          lVar8 = param_1[0xf];
          if (lVar8 != 0) {
            plVar14 = plVar16 + 6;
            local_38 = lVar8;
            FUN_00ef4498(&local_38,lVar8,2);
            if (plVar14 == &local_38) {
              if (local_38 != 0) {
                FUN_00ef1b74(plVar14);
              }
            }
            else {
              if (plVar16[6] != 0) {
                FUN_00ef1b74(plVar14);
              }
              plVar16[6] = local_38;
              if (local_38 != 0) {
                FUN_00ef4ba0(&local_38,local_38,plVar14);
              }
            }
          }
        }
      }
      local_20 = 1;
      local_1f = 1;
      if ((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(plVar16 + 2) < 0x11)) {
        lVar8 = FUN_00e9b0bc(plVar13,plVar16,0,0);
        return lVar8;
      }
      goto LAB_009d6038;
    }
  }
  plVar14 = local_48;
  lVar8 = FUN_00f04f3c(param_1[0x12]);
  local_20 = 1;
  local_1f = 1;
  if (lVar8 != *plVar14) {
    if (*(byte *)(plVar14 + 2) < 0x11) {
      plVar14 = (long *)FUN_00e9acd4(0x26,plVar14,lVar8,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar14 = (long *)FUN_00ed54bc(0x26,plVar14,lVar8,local_18,0);
      plVar16 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,plVar14);
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d6844);
          _DAT_00000008 = plVar16;
          (*pcVar5)();
        }
        lVar8 = *plVar16;
        plVar14[4] = (long)plVar16;
        plVar14[3] = lVar8;
        *(long **)(lVar8 + 8) = plVar14 + 3;
        *plVar16 = (long)(plVar14 + 3);
      }
      FUN_00f115ec(plVar14,auStack_30,1);
      lVar8 = param_1[0xf];
      if (lVar8 != 0) {
        plVar16 = plVar14 + 6;
        local_38 = lVar8;
        FUN_00ef4498(&local_38,lVar8,2);
        if (plVar16 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar16);
          }
        }
        else {
          if (plVar14[6] != 0) {
            FUN_00ef1b74(plVar16);
          }
          plVar14[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar16);
          }
        }
      }
    }
  }
  plVar16 = local_40;
  local_48 = plVar14;
  lVar8 = FUN_00f04f3c(param_1[0x12]);
  local_20 = 1;
  local_1f = 1;
  if (lVar8 == *plVar16) {
LAB_009d62e8:
    bVar2 = *(byte *)(local_48 + 2);
    plVar13 = local_48;
  }
  else {
    if (0x10 < *(byte *)(plVar16 + 2)) {
      local_8 = 1;
      local_7 = 1;
      plVar16 = (long *)FUN_00ed54bc(0x26,plVar16,lVar8,local_18,0);
      plVar14 = (long *)param_1[0x11];
      if (param_1[0x10] != 0) {
        FUN_00e7cee0(param_1[0x10] + 0x28,plVar16);
        if (plVar16 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d684c);
          _DAT_00000008 = plVar14;
          (*pcVar5)();
        }
        lVar8 = *plVar14;
        plVar16[4] = (long)plVar14;
        plVar16[3] = lVar8;
        *(long **)(lVar8 + 8) = plVar16 + 3;
        *plVar14 = (long)(plVar16 + 3);
      }
      FUN_00f115ec(plVar16,auStack_30,1);
      lVar8 = param_1[0xf];
      if (lVar8 != 0) {
        plVar14 = plVar16 + 6;
        local_38 = lVar8;
        FUN_00ef4498(&local_38,lVar8,2);
        if (plVar14 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar14);
          }
        }
        else {
          if (plVar16[6] != 0) {
            FUN_00ef1b74(plVar14);
          }
          plVar16[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar14);
          }
        }
      }
      goto LAB_009d62e8;
    }
    plVar16 = (long *)FUN_00e9acd4(0x26,plVar16,lVar8,0);
    bVar2 = *(byte *)(local_48 + 2);
    plVar13 = local_48;
  }
  local_48 = plVar13;
  local_40 = plVar16;
  if (bVar2 < 0x11) {
    local_1f = 1;
    local_20 = 1;
    if (*(byte *)(plVar16 + 2) < 0x11) {
      lVar8 = FUN_00e9b0bc(plVar13,plVar16,0,0);
      return lVar8;
    }
  }
LAB_009d6038:
  local_1f = 1;
  local_20 = 1;
  local_8 = 1;
  local_7 = 1;
  lVar8 = FUN_00ed403c(0xe,plVar13,plVar16,local_18,0);
  plVar16 = (long *)param_1[0x11];
  if (param_1[0x10] != 0) {
    FUN_00e7cee0(param_1[0x10] + 0x28,lVar8);
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x9d673c);
      _DAT_00000008 = plVar16;
      (*pcVar5)();
    }
    lVar17 = *plVar16;
    *(long **)(lVar8 + 0x20) = plVar16;
    *(long *)(lVar8 + 0x18) = lVar17;
    *(long *)(lVar17 + 8) = lVar8 + 0x18;
    *plVar16 = lVar8 + 0x18;
  }
  FUN_00f115ec(lVar8,auStack_30,1);
  local_38 = param_1[0xf];
  if (local_38 != 0) {
    plVar16 = (long *)(lVar8 + 0x30);
    FUN_00ef4498(&local_38,local_38,2);
    if (plVar16 == &local_38) {
      if (local_38 != 0) {
        FUN_00ef1b74(plVar16);
      }
    }
    else {
      if (*(long *)(lVar8 + 0x30) != 0) {
        FUN_00ef1b74(plVar16);
      }
      *(long *)(lVar8 + 0x30) = local_38;
      if (local_38 != 0) {
        FUN_00ef4ba0(&local_38,local_38,plVar16);
      }
    }
  }
  return lVar8;
}

