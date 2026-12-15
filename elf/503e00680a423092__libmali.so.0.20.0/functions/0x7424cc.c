// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007424cc
// address: 0x7424cc
// body: available
// range: 0x7424cc-0x7430ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007424cc(long param_1,long param_2)

{
  long **pplVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long local_c0;
  long local_a0;
  long local_98 [2];
  long *local_88;
  undefined8 local_80;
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
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  lVar16 = **(long **)(param_2 + -0x30);
  if (*(char *)(lVar16 + 8) == '\x10') {
    lVar16 = **(long **)(lVar16 + 0x10);
  }
  uVar10 = FUN_00f08c08(lVar16,2);
  local_c0 = **(long **)(param_2 + -0x30);
  if (*(char *)(local_c0 + 8) == '\x10') {
    local_c0 = **(long **)(local_c0 + 0x10);
  }
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = (long *)0x0;
  local_40 = *(long *)(param_2 + 0x28);
  local_38 = (long *)(param_2 + 0x18);
  local_60[0] = *(long **)(param_2 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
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
  }
  local_50 = 1;
  local_4f = 1;
  local_98[0] = FUN_0078048c(&local_48,0,*(undefined8 *)(param_2 + -0x30),local_60);
  local_50 = 1;
  local_4f = 1;
  lVar19 = 0;
  local_98[1] = FUN_0078048c(&local_48,1,*(undefined8 *)(param_2 + -0x30),local_60);
  lVar16 = FUN_00e939c8(uVar10);
  while( true ) {
    lVar20 = local_98[lVar19];
    FUN_00f0e9b0(param_2);
    uVar11 = FUN_00f04f3c();
    lVar12 = FUN_00e9566c(uVar11,lVar19,0);
    local_68 = 1;
    local_67 = 1;
    if (((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) &&
       (*(byte *)(lVar12 + 0x10) < 0x11)) {
      lVar16 = FUN_00e9bb60(lVar16,lVar20,lVar12,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      lVar13 = FUN_00f0bbf8(0x38,3);
      FUN_00ed3620(lVar13,lVar16,lVar20,lVar12,local_60,0);
      plVar18 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar13);
        lVar16 = *plVar18;
        *(long *)(lVar13 + 0x18) = lVar16;
        *(long **)(lVar13 + 0x20) = plVar18;
        *(long *)(lVar16 + 8) = lVar13 + 0x18;
        *plVar18 = lVar13 + 0x18;
      }
      FUN_00f115ec(lVar13,local_78,1);
      lVar16 = lVar13;
      if (local_48 != (long *)0x0) {
        local_88 = local_48;
        pplVar1 = (long **)(lVar13 + 0x30);
        FUN_00ef4498(&local_88,local_48,2);
        if (pplVar1 == &local_88) {
          if (local_88 != (long *)0x0) {
            FUN_00ef1b74(&local_88);
          }
        }
        else {
          if (*(long *)(lVar13 + 0x30) != 0) {
            FUN_00ef1b74(pplVar1);
          }
          *(long **)(lVar13 + 0x30) = local_88;
          if (local_88 != (long *)0x0) {
            FUN_00ef4ba0(&local_88,local_88,pplVar1);
          }
        }
      }
    }
    if (lVar19 != 0) break;
    lVar19 = 1;
  }
  local_50 = (undefined1)lVar19;
  local_4f = local_50;
  uVar11 = FUN_0078048c(&local_48,2,*(undefined8 *)(param_2 + -0x30),local_60);
  lVar19 = **(long **)(param_2 + -0x18);
  if (*(char *)(lVar19 + 8) == '\x10') {
    lVar19 = **(long **)(lVar19 + 0x10);
  }
  lVar19 = FUN_00f09308(uVar10,*(uint *)(lVar19 + 8) >> 8);
  plVar18 = *(long **)(param_2 + -0x18);
  local_68 = 1;
  local_67 = 1;
  if (lVar19 != *plVar18) {
    if (*(byte *)(plVar18 + 2) < 0x11) {
      plVar18 = (long *)FUN_00e9ae64(plVar18,lVar19);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar18 = (long *)FUN_00ed5a9c(plVar18,lVar19,local_60,0);
      plVar15 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar18);
        if (plVar18 == (long *)0x0) goto LAB_00743070;
        lVar19 = *plVar15;
        plVar18[4] = (long)plVar15;
        plVar18[3] = lVar19;
        *(long **)(lVar19 + 8) = plVar18 + 3;
        *plVar15 = (long)(plVar18 + 3);
      }
      FUN_00f115ec(plVar18,local_78,1);
      if (local_48 != (long *)0x0) {
        pplVar1 = (long **)(plVar18 + 6);
        local_88 = local_48;
        FUN_00ef4498(&local_88,local_48,2);
        if (pplVar1 == &local_88) {
          if (local_88 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
          if (plVar18[6] != 0) {
            FUN_00ef1b74(pplVar1);
          }
          plVar18[6] = (long)local_88;
          if (local_88 != (long *)0x0) {
            FUN_00ef4ba0(&local_88,local_88,pplVar1);
          }
        }
      }
    }
  }
  uVar5 = *(ushort *)(param_2 + 0x12);
  lVar19 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar19,lVar16,plVar18,uVar5 & 1,0);
  plVar15 = local_38;
  local_50 = 1;
  local_4f = 1;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,lVar19);
    lVar16 = *plVar15;
    *(long *)(lVar19 + 0x18) = lVar16;
    *(long **)(lVar19 + 0x20) = plVar15;
    *(long *)(lVar16 + 8) = lVar19 + 0x18;
    *plVar15 = lVar19 + 0x18;
  }
  FUN_00f115ec(lVar19,local_60,1);
  if (local_48 != (long *)0x0) {
    pplVar1 = (long **)(lVar19 + 0x30);
    local_78[0] = local_48;
    FUN_00ef4498(local_78,local_48,2);
    if (pplVar1 == local_78) {
      if (local_78[0] != (long *)0x0) {
        FUN_00ef1b74(pplVar1);
      }
    }
    else {
      if (*(long *)(lVar19 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar19 + 0x30) = local_78[0];
      if (local_78[0] != (long *)0x0) {
        FUN_00ef4ba0(local_78,local_78[0],pplVar1);
      }
    }
  }
  FUN_00ed2c88(lVar19,(1 << ((ulong)(uVar5 >> 1) & 0x1f)) >> 1);
  uVar5 = *(ushort *)(param_2 + 0x12);
  *(undefined1 *)(lVar19 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(ushort *)(lVar19 + 0x12) =
       *(ushort *)(lVar19 + 0x12) & 0x7c7f | (uVar5 >> 7 & 7) << 7 |
       *(ushort *)(lVar19 + 0x12) & 0x8000;
  lVar16 = **(long **)(param_2 + -0x18);
  if (*(char *)(lVar16 + 8) == '\x10') {
    lVar16 = **(long **)(lVar16 + 0x10);
  }
  iVar8 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x28),*(uint *)(lVar16 + 8) >> 8);
  if (iVar8 == 4) {
    local_a0 = *(long *)(param_1 + 0x30);
  }
  else {
    FUN_00f0e9b0(param_2);
    local_a0 = FUN_00f04f48();
  }
  lVar16 = local_a0;
  uVar14 = FUN_00f04b50(uVar10);
  local_68 = 1;
  local_67 = 1;
  if (*plVar18 != lVar16) {
    if (*(byte *)(plVar18 + 2) < 0x11) {
      plVar18 = (long *)FUN_00e9acd4(0x2e,plVar18,lVar16,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar18 = (long *)FUN_00ed54bc(0x2e,plVar18,lVar16,local_60,0);
      plVar15 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar18);
        if (plVar18 == (long *)0x0) {
LAB_00743070:
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x743078);
          _DAT_00000008 = plVar15;
          (*pcVar7)();
        }
        lVar16 = *plVar15;
        plVar18[4] = (long)plVar15;
        plVar18[3] = lVar16;
        *(long **)(lVar16 + 8) = plVar18 + 3;
        *plVar15 = (long)(plVar18 + 3);
      }
      FUN_00f115ec(plVar18,local_78,1);
      if (local_48 != (long *)0x0) {
        pplVar1 = (long **)(plVar18 + 6);
        local_88 = local_48;
        FUN_00ef4498(&local_88,local_48,2);
        if (pplVar1 == &local_88) {
          if (local_88 != (long *)0x0) {
            FUN_00ef1b74(&local_88);
          }
        }
        else {
          if (plVar18[6] != 0) {
            FUN_00ef1b74(pplVar1);
          }
          plVar18[6] = (long)local_88;
          if (local_88 != (long *)0x0) {
            FUN_00ef4ba0(&local_88,local_88,pplVar1);
          }
        }
      }
    }
  }
  lVar20 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),0x5f2,&local_a0,1);
  local_88 = plVar18;
  local_80 = FUN_00e985c8(local_a0,uVar14 >> 3 & 0x1fffffff,0);
  lVar12 = local_10;
  lVar19 = local_18;
  local_68 = 1;
  lVar16 = local_18 + local_10 * 0x20;
  local_67 = 1;
  lVar13 = *(long *)(lVar20 + 0x18);
  local_50 = 1;
  local_4f = 1;
  if (lVar16 == local_18) {
    plVar15 = (long *)FUN_00f0bc48(0x48,3,(int)local_10 << 4);
    plVar18 = plVar15 + -9;
    iVar8 = 3;
    uVar10 = **(undefined8 **)(lVar13 + 0x10);
  }
  else {
    iVar8 = 0;
    lVar17 = local_18;
    do {
      lVar2 = lVar17 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
      lVar17 = lVar2;
    } while (lVar16 != lVar2);
    plVar15 = (long *)FUN_00f0bc48(0x48,iVar8 + 3,(int)local_10 << 4);
    uVar14 = 0;
    uVar10 = **(undefined8 **)(lVar13 + 0x10);
    lVar17 = lVar19;
    do {
      lVar2 = lVar17 + 0x20;
      uVar14 = (ulong)(uint)((int)uVar14 +
                            (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3));
      lVar17 = lVar2;
    } while (lVar16 != lVar2);
    iVar8 = 0;
    plVar18 = plVar15 + (uVar14 + 2) * -3 + -3;
    lVar17 = lVar19;
    do {
      lVar2 = lVar17 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8) >> 3);
      lVar17 = lVar2;
    } while (lVar16 != lVar2);
    iVar8 = iVar8 + 3;
    lVar16 = lVar19;
  }
  FUN_00ecda34(plVar15,uVar10,0x37,plVar18,iVar8,0);
  plVar15[7] = 0;
  FUN_00ed19b4(plVar15,lVar13,lVar20,&local_88,2,lVar16,lVar12,local_60);
  uVar6 = local_20;
  bVar3 = *(byte *)(plVar15 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_00742b5c;
    uVar9 = (uint)*(ushort *)((long)plVar15 + 0x12);
  }
  else {
    uVar9 = bVar3 - 0x18;
  }
  if (uVar9 != 0x35) {
    if ((0x34 < uVar9) && (uVar9 - 0x3c < 3)) goto LAB_00742b5c;
    cVar4 = *(char *)(*plVar15 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar15 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_00742b5c;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar15,3);
  }
  FUN_00ecdf6c(plVar15,uVar6);
LAB_00742b5c:
  plVar18 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar15);
    lVar16 = *plVar18;
    plVar15[4] = (long)plVar18;
    plVar15[3] = lVar16;
    *(long **)(lVar16 + 8) = plVar15 + 3;
    *plVar18 = (long)(plVar15 + 3);
  }
  FUN_00f115ec(plVar15,local_78,1);
  if (local_48 != (long *)0x0) {
    local_60[0] = local_48;
    pplVar1 = (long **)(plVar15 + 6);
    FUN_00ef4498(local_60,local_48,2);
    if (pplVar1 == local_60) {
      if (local_60[0] != (long *)0x0) {
        FUN_00ef1b74(local_60);
      }
    }
    else {
      if (plVar15[6] != 0) {
        FUN_00ef1b74(pplVar1);
      }
      plVar15[6] = (long)local_60[0];
      if (local_60[0] != (long *)0x0) {
        FUN_00ef4ba0(local_60,local_60[0],pplVar1);
      }
    }
  }
  lVar16 = **(long **)(param_2 + -0x18);
  if (*(char *)(lVar16 + 8) == '\x10') {
    lVar16 = **(long **)(lVar16 + 0x10);
  }
  lVar16 = FUN_00f09308(local_c0,*(uint *)(lVar16 + 8) >> 8);
  local_68 = 1;
  local_67 = 1;
  if (lVar16 != *plVar15) {
    if (*(byte *)(plVar15 + 2) < 0x11) {
      plVar15 = (long *)FUN_00e9acd4(0x2f,plVar15,lVar16,0);
    }
    else {
      local_50 = 1;
      local_4f = 1;
      plVar15 = (long *)FUN_00ed54bc(0x2f,plVar15,lVar16,local_60,0);
      plVar18 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar15);
        if (plVar15 == (long *)0x0) {
          _DAT_00000008 = plVar18;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x743080);
          (*pcVar7)();
        }
        lVar16 = *plVar18;
        plVar15[4] = (long)plVar18;
        plVar15[3] = lVar16;
        *(long **)(lVar16 + 8) = plVar15 + 3;
        *plVar18 = (long)(plVar15 + 3);
      }
      FUN_00f115ec(plVar15,local_78,1);
      if (local_48 != (long *)0x0) {
        local_88 = local_48;
        pplVar1 = (long **)(plVar15 + 6);
        FUN_00ef4498(&local_88,local_48,2);
        if (pplVar1 == &local_88) {
          if (local_88 != (long *)0x0) {
            FUN_00ef1b74(&local_88);
          }
        }
        else {
          if (plVar15[6] != 0) {
            FUN_00ef1b74(pplVar1);
          }
          plVar15[6] = (long)local_88;
          if (local_88 != (long *)0x0) {
            FUN_00ef4ba0(&local_88,local_88,pplVar1);
          }
        }
      }
    }
  }
  bVar3 = *(byte *)(param_2 + 0x12);
  lVar16 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar16,uVar11,plVar15,bVar3 & 1,0);
  plVar18 = local_38;
  local_50 = 1;
  local_4f = 1;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,lVar16);
    lVar19 = *plVar18;
    *(long *)(lVar16 + 0x18) = lVar19;
    *(long **)(lVar16 + 0x20) = plVar18;
    *(long *)(lVar19 + 8) = lVar16 + 0x18;
    *plVar18 = lVar16 + 0x18;
  }
  FUN_00f115ec(lVar16,local_60,1);
  if (local_48 != (long *)0x0) {
    local_78[0] = local_48;
    pplVar1 = (long **)(lVar16 + 0x30);
    FUN_00ef4498(local_78,local_48,2);
    if (pplVar1 == local_78) {
      if (local_78[0] != (long *)0x0) {
        FUN_00ef1b74(local_78);
      }
    }
    else {
      if (*(long *)(lVar16 + 0x30) != 0) {
        FUN_00ef1b74(pplVar1);
      }
      *(long **)(lVar16 + 0x30) = local_78[0];
      if (local_78[0] != (long *)0x0) {
        FUN_00ef4ba0(local_78,local_78[0],pplVar1);
      }
    }
  }
  FUN_00ed2c88(lVar16,0);
  uVar5 = *(ushort *)(param_2 + 0x12);
  *(undefined1 *)(lVar16 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(ushort *)(lVar16 + 0x12) =
       *(ushort *)(lVar16 + 0x12) & 0x7c7f | (uVar5 >> 7 & 7) << 7 |
       *(ushort *)(lVar16 + 0x12) & 0x8000;
  FUN_00ecdbac(param_2);
  if (local_48 != (long *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

