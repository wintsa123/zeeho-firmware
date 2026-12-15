// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007995d4
// address: 0x7995d4
// body: available
// range: 0x7995d4-0x799c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007995d4(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4,
                 undefined4 param_5,uint param_6,uint param_7)

{
  long lVar1;
  long **pplVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long **local_48;
  long *local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_4 + 1) == '\x0f') {
    uVar19 = 8;
  }
  else {
    uVar6 = FUN_00f04b50(param_4);
    uVar19 = (uint)(uVar6 >> 3) & 0x1fffffff;
  }
  uVar7 = FUN_00ec6cdc(param_1,0x5e1,0,0);
  uVar8 = FUN_00ec6cdc(param_1,0x5e2,0,0);
  lVar9 = FUN_00ec6cdc(param_1,0x5e0,0,0);
  uVar10 = FUN_00f06fbc(*param_4,0x20);
  if (uVar19 != 8) {
    if (param_7 < 4) {
      uVar19 = 4 - param_7;
      if (param_6 < 4 - param_7) {
        uVar19 = param_6;
      }
      local_18[0] = FUN_00798b14(param_2,uVar8,param_4,param_5,uVar19,param_7);
      uVar12 = *(uint *)(param_3 + 1);
      if (*(uint *)((long)param_3 + 0xc) <= uVar12) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar12 = *(uint *)(param_3 + 1);
      }
      iVar13 = 0;
      *(long *)(*param_3 + (ulong)uVar12 * 8) = local_18[0];
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      uVar19 = param_6 - uVar19;
    }
    else {
      iVar13 = param_7 - 4;
      uVar19 = param_6;
    }
    if (param_7 + param_6 < 5) {
      return;
    }
    local_18[0] = FUN_00798b14(param_2,uVar7,param_4,param_5,uVar19,iVar13);
    uVar19 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar19) {
      FUN_00ffe354(param_3,param_3 + 2,0,8);
      uVar19 = *(uint *)(param_3 + 1);
    }
    *(long *)(*param_3 + (ulong)uVar19 * 8) = local_18[0];
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    return;
  }
  local_38 = (long *)FUN_00e985c8(uVar10,param_5,0);
  lVar20 = param_2[7];
  lVar17 = param_2[6];
  local_20 = 1;
  lVar16 = lVar17 + lVar20 * 0x20;
  local_1f = 1;
  lVar18 = *(long *)(lVar9 + 0x18);
  local_8 = 1;
  local_7 = 1;
  if (lVar16 == lVar17) {
    plVar11 = (long *)FUN_00f0bc48(0x48,2,(int)lVar20 << 4);
    plVar15 = plVar11 + -6;
    iVar13 = 2;
    uVar7 = **(undefined8 **)(lVar18 + 0x10);
  }
  else {
    iVar13 = 0;
    lVar14 = lVar17;
    do {
      lVar1 = lVar14 + 0x20;
      iVar13 = iVar13 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (lVar16 != lVar1);
    plVar11 = (long *)FUN_00f0bc48(0x48,iVar13 + 2,(int)lVar20 << 4);
    uVar6 = 0;
    uVar7 = **(undefined8 **)(lVar18 + 0x10);
    lVar14 = lVar17;
    do {
      lVar1 = lVar14 + 0x20;
      uVar6 = (ulong)(uint)((int)uVar6 +
                           (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3));
      lVar14 = lVar1;
    } while (lVar16 != lVar1);
    iVar13 = 0;
    plVar15 = plVar11 + (uVar6 + 1) * -3 + -3;
    lVar14 = lVar17;
    do {
      lVar1 = lVar14 + 0x20;
      iVar13 = iVar13 + (int)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3);
      lVar14 = lVar1;
    } while (lVar16 != lVar1);
    iVar13 = iVar13 + 2;
    lVar16 = lVar17;
  }
  local_48 = &local_38;
  FUN_00ecda34(plVar11,uVar7,0x37,plVar15,iVar13,0);
  plVar11[7] = 0;
  FUN_00ed19b4(plVar11,lVar18,lVar9,local_48,1,lVar16,lVar20,local_18);
  bVar3 = *(byte *)(plVar11 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 != 5) goto LAB_007998dc;
    uVar19 = (uint)*(ushort *)((long)plVar11 + 0x12);
  }
  else {
    uVar19 = bVar3 - 0x18;
  }
  if (uVar19 != 0x35) {
    if ((0x34 < uVar19) && (uVar19 - 0x3c < 3)) goto LAB_007998dc;
    cVar4 = *(char *)(*plVar11 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) goto LAB_007998dc;
  }
  lVar9 = param_2[5];
  if (param_2[4] != 0) {
    FUN_00efbf54(plVar11,3);
  }
  FUN_00ecdf6c(plVar11,(int)lVar9);
LAB_007998dc:
  plVar15 = (long *)param_2[2];
  if (param_2[1] != 0) {
    FUN_00e7cee0(param_2[1] + 0x28,plVar11);
    lVar9 = *plVar15;
    plVar11[4] = (long)plVar15;
    plVar11[3] = lVar9;
    *(long **)(lVar9 + 8) = plVar11 + 3;
    *plVar15 = (long)(plVar11 + 3);
  }
  FUN_00f115ec(plVar11,auStack_30,1);
  lVar9 = *param_2;
  if (lVar9 != 0) {
    plVar15 = plVar11 + 6;
    local_18[0] = lVar9;
    FUN_00ef4498(local_18,lVar9,2);
    if (plVar15 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
      if (plVar11[6] != 0) {
        FUN_00ef1b74(plVar15);
      }
      plVar11[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar15);
      }
    }
  }
  if (*(char *)(param_4 + 1) == '\x0f') {
    local_8 = 1;
    local_7 = 1;
    local_38 = (long *)FUN_003c55a0(param_2,0x2f,plVar11,param_4,local_18);
  }
  else {
    local_20 = 1;
    local_1f = 1;
    if (param_4 != (undefined8 *)*plVar11) {
      if (*(byte *)(plVar11 + 2) < 0x11) {
        plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,param_4,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        plVar11 = (long *)FUN_00ed54bc(0x30,plVar11,param_4,local_18,0);
        plVar15 = (long *)param_2[2];
        if (param_2[1] != 0) {
          FUN_00e7cee0(param_2[1] + 0x28,plVar11);
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x799bfc);
            _DAT_00000008 = plVar15;
            (*pcVar5)();
          }
          lVar9 = *plVar15;
          plVar11[4] = (long)plVar15;
          plVar11[3] = lVar9;
          *(long **)(lVar9 + 8) = plVar11 + 3;
          *plVar15 = (long)(plVar11 + 3);
        }
        FUN_00f115ec(plVar11,auStack_30,1);
        local_38 = (long *)*param_2;
        if (local_38 != (long *)0x0) {
          pplVar2 = (long **)(plVar11 + 6);
          FUN_00ef4498(local_48,local_38,2);
          if (pplVar2 == local_48) {
            if (local_38 != (long *)0x0) {
              FUN_00ef1b74(local_48);
            }
          }
          else {
            if (plVar11[6] != 0) {
              FUN_00ef1b74(pplVar2);
            }
            plVar11[6] = (long)local_38;
            if (local_38 != (long *)0x0) {
              FUN_00ef4ba0(local_48,local_38,pplVar2);
            }
          }
        }
      }
    }
    local_38 = plVar11;
  }
  uVar19 = *(uint *)(param_3 + 1);
  if (*(uint *)((long)param_3 + 0xc) <= uVar19) {
    FUN_00ffe354(param_3,param_3 + 2,0,8);
    uVar19 = *(uint *)(param_3 + 1);
  }
  *(long **)(*param_3 + (ulong)uVar19 * 8) = local_38;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  return;
}

