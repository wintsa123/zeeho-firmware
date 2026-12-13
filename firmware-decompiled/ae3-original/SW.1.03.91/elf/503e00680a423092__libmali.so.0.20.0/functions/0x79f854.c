// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_0079f854
// address: 0x79f854
// body: available
// range: 0x79f854-0x79ffc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0079ff94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0079f854(long param_1,long param_2,undefined4 param_3,long *param_4,long *param_5,
                   undefined4 param_6,int param_7)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  undefined1 *puVar7;
  code *pcVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long local_128;
  long local_120;
  undefined1 auStack_118 [16];
  undefined1 local_108;
  undefined1 local_107;
  long local_100 [2];
  undefined1 local_f0;
  undefined1 local_ef;
  long local_e8;
  long local_e0;
  long *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined4 local_c0;
  long local_b8;
  long local_b0;
  undefined1 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40;
  long lStack_38;
  
  lVar10 = *(long *)(param_2 + -0x18);
  if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x79fa44);
    (*pcVar8)();
  }
  plVar11 = *(long **)(*(long *)(lVar10 + 0x18) + 0x10);
  local_128 = *plVar11;
  local_120 = plVar11[1];
  local_98 = 0;
  local_94 = 8;
  local_a0 = auStack_90;
  if (param_4 != param_5) {
    do {
      plVar11 = *(long **)(param_1 + 0x30);
      plVar22 = (long *)*param_4;
      if (plVar11 == *(long **)(param_1 + 0x38)) {
        plVar18 = plVar11 + *(uint *)(param_1 + 0x44);
        plVar12 = plVar11;
        if (plVar11 == plVar18) {
          plVar18 = plVar11;
        }
        else {
          plVar13 = (long *)*plVar11;
          while (plVar22 != plVar13) {
            plVar12 = plVar12 + 1;
            if (plVar18 == plVar12) {
              plVar12 = plVar18;
              goto LAB_0079f9b4;
            }
            plVar13 = (long *)*plVar12;
          }
        }
LAB_0079f9b4:
        if (plVar12 == plVar18) goto LAB_0079f910;
        plVar20 = plVar11;
        plVar13 = plVar12;
        if (*plVar12 + 2U < 2) goto LAB_0079fa70;
LAB_0079f9cc:
        plVar13 = plVar12;
        if (plVar20 == plVar11) goto LAB_0079fa98;
LAB_0079f9d4:
        if (plVar11 + *(uint *)(param_1 + 0x40) == plVar13) goto LAB_0079f9e8;
      }
      else {
        plVar13 = (long *)FUN_00ffdd34(param_1 + 0x30,plVar22);
        plVar20 = *(long **)(param_1 + 0x30);
        if (plVar22 == (long *)*plVar13) {
          plVar11 = *(long **)(param_1 + 0x38);
          if (plVar20 == plVar11) {
            plVar18 = plVar20 + *(uint *)(param_1 + 0x44);
            plVar12 = plVar13;
            plVar11 = plVar20;
            goto LAB_0079f9b4;
          }
          plVar12 = plVar11 + *(uint *)(param_1 + 0x40);
          plVar18 = plVar12;
          if (plVar13 == plVar12) goto LAB_0079f910;
          if (1 < (long)plVar22 + 2U) goto LAB_0079f9d4;
LAB_0079fa70:
          do {
            plVar12 = plVar13 + 1;
            if (plVar18 == plVar12) goto LAB_0079f9cc;
            plVar13 = plVar12;
          } while (*plVar12 + 2U < 2);
          if (plVar20 != plVar11) goto LAB_0079f9d4;
LAB_0079fa98:
          plVar18 = plVar20 + *(uint *)(param_1 + 0x44);
        }
        else {
          if (plVar20 == *(long **)(param_1 + 0x38)) {
            plVar18 = plVar20 + *(uint *)(param_1 + 0x44);
            plVar12 = plVar18;
            plVar11 = plVar20;
            goto LAB_0079f9b4;
          }
          plVar12 = *(long **)(param_1 + 0x38) + *(uint *)(param_1 + 0x40);
          plVar18 = plVar12;
        }
LAB_0079f910:
        if (plVar18 == plVar12) {
LAB_0079f9e8:
          plVar22 = (long *)FUN_0079e590(param_1,plVar22,param_3);
        }
      }
      local_50 = plVar22;
      if (local_50 == (long *)0x0) {
        plVar11 = (long *)0x0;
        local_50 = (long *)0x0;
        goto LAB_0079fa04;
      }
      if (local_94 <= local_98) {
        FUN_00ffe354(&local_a0,auStack_90,0,8);
      }
      param_4 = param_4 + 3;
      *(long **)(local_a0 + (ulong)local_98 * 8) = local_50;
      local_98 = local_98 + 1;
    } while (param_5 != param_4);
  }
  uVar9 = local_98;
  local_50 = &local_40;
  local_48 = 0;
  local_44 = 8;
  if (*(char *)(local_120 + 8) == '\x10') {
    local_120 = *(long *)(local_120 + 0x18);
  }
  if (param_7 == 0) {
    if (*(char *)(local_128 + 8) == '\x10') {
      local_128 = *(long *)(local_128 + 0x18);
    }
    local_40 = local_128;
    local_44 = 8;
    lStack_38 = local_120;
    local_48 = 2;
  }
  else if (param_7 == 1) {
    local_40 = local_120;
    local_48 = 1;
  }
  else if (local_98 != 0) {
    uVar17 = 0;
    while( true ) {
      uVar17 = uVar17 + 1;
      local_50[local_48] = local_120;
      local_48 = local_48 + 1;
      if (uVar17 == uVar9) break;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,&local_40,0,8);
      }
    }
  }
  lVar10 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x28),param_6,local_50,local_48);
  local_d0 = FUN_00f0e9b0(param_2);
  local_e8 = 0;
  local_e0 = *(long *)(param_2 + 0x28);
  local_100[0] = *(long *)(param_2 + 0x30);
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_d8 = (long *)(param_2 + 0x18);
  if (local_100[0] == 0) {
    local_e8 = 0;
  }
  else {
    FUN_00ef4498(local_100,local_100[0],2);
    if (local_e8 != 0) {
      FUN_00ef1b74(&local_e8);
    }
    local_e8 = local_100[0];
    if (local_100[0] != 0) {
      FUN_00ef4ba0(local_100,local_100[0],&local_e8);
    }
  }
  uVar9 = local_98;
  puVar7 = local_a0;
  lVar6 = local_b0;
  lVar21 = local_b8;
  lVar23 = *(long *)(lVar10 + 0x18);
  uVar19 = (ulong)local_98;
  lVar2 = local_b8 + local_b0 * 0x20;
  local_108 = 1;
  local_107 = 1;
  local_f0 = 1;
  local_ef = 1;
  if (lVar2 == local_b8) {
    plVar11 = (long *)FUN_00f0bc48(0x48,local_98 + 1,(int)local_b0 << 4);
    iVar14 = 0;
    uVar15 = **(undefined8 **)(lVar23 + 0x10);
    plVar22 = plVar11 + (ulong)uVar9 * -3 + -3;
    lVar21 = lVar2;
  }
  else {
    iVar14 = 0;
    lVar16 = local_b8;
    do {
      lVar1 = lVar16 + 0x20;
      iVar14 = iVar14 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar2 != lVar1);
    plVar11 = (long *)FUN_00f0bc48(0x48,local_98 + 1 + iVar14,(int)local_b0 << 4);
    uVar17 = 0;
    uVar15 = **(undefined8 **)(lVar23 + 0x10);
    lVar16 = lVar21;
    do {
      lVar1 = lVar16 + 0x20;
      uVar17 = uVar17 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar2 != lVar1);
    iVar14 = 0;
    plVar22 = plVar11 + (uVar19 + uVar17) * -3 + -3;
    lVar16 = lVar21;
    do {
      lVar1 = lVar16 + 0x20;
      iVar14 = iVar14 + (int)(*(long *)(lVar16 + 0x10) - *(long *)(lVar16 + 8) >> 3);
      lVar16 = lVar1;
    } while (lVar2 != lVar1);
  }
  FUN_00ecda34(plVar11,uVar15,0x37,plVar22,uVar9 + 1 + iVar14,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar23,lVar10,puVar7,uVar19,lVar21,lVar6,local_100);
  uVar5 = local_c0;
  bVar3 = *(byte *)(plVar11 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_0079fd08;
    uVar9 = (uint)*(ushort *)((long)plVar11 + 0x12);
  }
  else {
    uVar9 = bVar3 - 0x18;
  }
  if (uVar9 != 0x35) {
    if ((0x34 < uVar9) && (uVar9 - 0x3c < 3)) goto LAB_0079fd08;
    cVar4 = *(char *)(*plVar11 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_0079fd08;
  }
  if (local_c8 != 0) {
    FUN_00efbf54(plVar11,3);
  }
  FUN_00ecdf6c(plVar11,uVar5);
LAB_0079fd08:
  plVar22 = local_d8;
  if (local_e0 != 0) {
    FUN_00e7cee0(local_e0 + 0x28,plVar11);
    lVar10 = *plVar22;
    plVar11[4] = (long)plVar22;
    plVar11[3] = lVar10;
    *(long **)(lVar10 + 8) = plVar11 + 3;
    *plVar22 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,auStack_118,1);
  if (local_e8 != 0) {
    local_100[0] = local_e8;
    plVar22 = plVar11 + 6;
    FUN_00ef4498(local_100,local_e8,2);
    if (plVar22 == local_100) {
      if (local_100[0] != 0) {
        FUN_00ef1b74(local_100);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(plVar22);
      }
      plVar11[6] = local_100[0];
      if (local_100[0] != 0) {
        FUN_00ef4ba0(local_100,local_100[0],plVar22);
      }
    }
    if (local_e8 != 0) {
      FUN_00ef1b74(&local_e8);
    }
  }
  if (local_50 != &local_40) {
    free(local_50);
  }
LAB_0079fa04:
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  return plVar11;
}

