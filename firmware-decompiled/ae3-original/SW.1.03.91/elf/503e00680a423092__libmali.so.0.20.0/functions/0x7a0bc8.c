// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_007a0bc8
// address: 0x7a0bc8
// body: available
// range: 0x7a0bc8-0x7a11d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a0bc8(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long **pplVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_c0;
  long *local_a8;
  undefined1 auStack_a0 [16];
  undefined1 local_90;
  undefined1 local_8f;
  long *local_88;
  long local_80;
  undefined1 local_78;
  undefined1 local_77;
  long *local_70;
  uint local_68;
  undefined4 local_64;
  long local_60;
  long lStack_58;
  long *local_50;
  long *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  lVar16 = param_2[1];
  local_30 = FUN_00f0e9b0(lVar16);
  local_18 = 0;
  local_10 = 0;
  local_38 = (long *)(lVar16 + 0x18);
  local_20 = 0;
  local_70 = *(long **)(lVar16 + 0x30);
  local_40 = *(long *)(lVar16 + 0x28);
  local_48 = (long *)0x0;
  local_28 = 0;
  if (local_70 == (long *)0x0) {
    local_48 = (long *)0x0;
  }
  else {
    FUN_00ef4498(&local_70,local_70,2);
    if (local_48 != (long *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_70;
    if (local_70 != (long *)0x0) {
      FUN_00ef4ba0(&local_70,local_70,&local_48);
    }
  }
  plVar17 = (long *)param_2[1];
  lVar19 = *plVar17;
  plVar9 = (long *)FUN_00f08c08(*param_2,3);
  lVar16 = plVar17[-3];
  if ((lVar16 == 0) || (*(char *)(lVar16 + 0x10) != '\0')) {
LAB_007a0fb0:
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x7a0fbc);
    (*pcVar7)();
  }
  local_70 = plVar9;
  lVar16 = FUN_00ec6cdc(*(undefined8 *)(*(long *)(*(long *)(param_2[1] + 0x28) + 0x38) + 0x28),
                        *(undefined4 *)(lVar16 + 0x24),&local_70,1);
  local_70 = &local_60;
  local_60 = plVar17[((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3];
  local_80 = (plVar17 + ((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3)[3];
  local_64 = 3;
  local_50 = (long *)plVar17[((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3 + 6];
  local_68 = 3;
  lVar13 = plVar17[-3];
  local_88 = local_50;
  lStack_58 = local_80;
  if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_007a0fb0;
  if (*(int *)(lVar13 + 0x24) == 0x5aa) {
    local_88 = (long *)plVar17[((ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff) * -3 + 9];
    FUN_00ffe354(&local_70,local_70,0,8);
    local_70[local_68] = (long)local_88;
    local_68 = local_68 + 1;
  }
  lVar6 = local_10;
  lVar20 = local_18;
  uVar8 = local_68;
  plVar9 = local_70;
  uVar18 = (ulong)local_68;
  local_90 = 1;
  local_8f = 1;
  lVar13 = local_18 + local_10 * 0x20;
  lVar21 = *(long *)(lVar16 + 0x18);
  local_78 = 1;
  local_77 = 1;
  if (lVar13 == local_18) {
    plVar10 = (long *)FUN_00f0bc48(0x48,local_68 + 1,(int)local_10 << 4);
    iVar11 = 0;
    uVar12 = **(undefined8 **)(lVar21 + 0x10);
    plVar17 = plVar10 + (ulong)uVar8 * -3 + -3;
    local_c0 = lVar13;
  }
  else {
    iVar11 = 0;
    lVar14 = local_18;
    do {
      lVar1 = lVar14 + 0x20;
      iVar11 = iVar11 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (lVar13 != lVar1);
    local_c0 = local_18;
    plVar10 = (long *)FUN_00f0bc48(0x48,local_68 + 1 + iVar11,(int)local_10 << 4);
    uVar15 = 0;
    uVar12 = **(undefined8 **)(lVar21 + 0x10);
    lVar14 = lVar20;
    do {
      lVar1 = lVar14 + 0x20;
      uVar15 = uVar15 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (lVar13 != lVar1);
    iVar11 = 0;
    plVar17 = plVar10 + (uVar18 + uVar15) * -3 + -3;
    do {
      lVar14 = lVar20 + 0x20;
      iVar11 = iVar11 + (int)(*(long *)(lVar20 + 0x10) - *(long *)(lVar20 + 8) >> 3);
      lVar20 = lVar14;
    } while (lVar13 != lVar14);
  }
  FUN_00ecda34(plVar10,uVar12,0x37,plVar17,uVar8 + 1 + iVar11,0);
  plVar10[7] = 0;
  FUN_00ed19b4(plVar10,lVar21,lVar16,plVar9,uVar18,local_c0,lVar6,&local_88);
  uVar5 = local_20;
  bVar3 = *(byte *)(plVar10 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_007a0e9c;
    uVar8 = (uint)*(ushort *)((long)plVar10 + 0x12);
  }
  else {
    uVar8 = bVar3 - 0x18;
  }
  if (uVar8 != 0x35) {
    if ((0x34 < uVar8) && (uVar8 - 0x3c < 3)) goto LAB_007a0e9c;
    cVar4 = *(char *)(*plVar10 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar10 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_007a0e9c;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar10,3);
  }
  FUN_00ecdf6c(plVar10,uVar5);
LAB_007a0e9c:
  plVar9 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar10);
    lVar16 = *plVar9;
    plVar10[4] = (long)plVar9;
    plVar10[3] = lVar16;
    *(long **)(lVar16 + 8) = plVar10 + 3;
    *plVar9 = (long)(plVar10 + 3);
  }
  FUN_00f115ec(plVar10,auStack_a0,1);
  if (local_48 != (long *)0x0) {
    local_88 = local_48;
    pplVar2 = (long **)(plVar10 + 6);
    FUN_00ef4498(&local_88,local_48,2);
    if (pplVar2 == &local_88) {
      if (local_88 != (long *)0x0) {
        FUN_00ef1b74(&local_88);
      }
    }
    else {
      if (plVar10[6] != 0) {
        FUN_00ef1b74(pplVar2);
      }
      plVar10[6] = (long)local_88;
      if (local_88 != (long *)0x0) {
        FUN_00ef4ba0(&local_88,local_88,pplVar2);
      }
    }
  }
  local_90 = 1;
  local_8f = 1;
  if (lVar19 != *plVar10) {
    if (*(byte *)(plVar10 + 2) < 0x11) {
      plVar10 = (long *)FUN_00e9acd4(0x30,plVar10,lVar19,0);
    }
    else {
      local_78 = 1;
      local_77 = 1;
      plVar10 = (long *)FUN_00ed54bc(0x30,plVar10,lVar19,&local_88,0);
      plVar9 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar10);
        if (plVar10 == (long *)0x0) {
          _DAT_00000008 = plVar9;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x7a11a8);
          (*pcVar7)();
        }
        lVar16 = *plVar9;
        plVar10[4] = (long)plVar9;
        plVar10[3] = lVar16;
        *(long **)(lVar16 + 8) = plVar10 + 3;
        *plVar9 = (long)(plVar10 + 3);
      }
      FUN_00f115ec(plVar10,auStack_a0,1);
      if (local_48 != (long *)0x0) {
        pplVar2 = (long **)(plVar10 + 6);
        local_a8 = local_48;
        FUN_00ef4498(&local_a8,local_48,2);
        if (pplVar2 == &local_a8) {
          if (local_a8 != (long *)0x0) {
            FUN_00ef1b74(pplVar2);
          }
        }
        else {
          if (plVar10[6] != 0) {
            FUN_00ef1b74(pplVar2);
          }
          plVar10[6] = (long)local_a8;
          if (local_a8 != (long *)0x0) {
            FUN_00ef4ba0(&local_a8,local_a8,pplVar2);
          }
        }
      }
    }
  }
  FUN_00f11284(param_2[1],plVar10);
  if (local_70 != &local_60) {
    free(local_70);
  }
  if (local_48 != (long *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

