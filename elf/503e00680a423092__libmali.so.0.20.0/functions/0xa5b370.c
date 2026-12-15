// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a5b370
// address: 0xa5b370
// body: available
// range: 0xa5b370-0xa5b8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a5b370(long param_1,long param_2,long param_3,char param_4)

{
  ulong uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  long *plVar8;
  ulong uVar9;
  code *pcVar10;
  long extraout_x1;
  ulong uVar11;
  long *plVar12;
  short *psVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  plVar8 = (long *)0x0;
  lVar16 = *(long *)(*(long *)(param_1 + 0x20) + 0x38);
  plVar12 = *(long **)(lVar16 + 0x10);
  pcVar10 = *(code **)(*plVar12 + 0x28);
  if (pcVar10 != (code *)&LAB_005bb2fc) {
    plVar8 = (long *)(*pcVar10)(plVar12);
  }
  psVar13 = *(short **)(param_1 + 0x18);
  uVar17 = *(undefined8 *)(lVar16 + 0x38);
  if ((*psVar13 != 1) || (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 4 & 1) == 0))
  {
    uVar2 = *(ushort *)(param_1 + 0x36);
    if (((uVar2 & 0xc) == 0) || ((uVar2 & 4) != 0)) {
      if (((uint)*(undefined8 *)(psVar13 + 4) >> 0x12 & 1) == 0) goto LAB_00a5b464;
    }
    else if (((uint)*(undefined8 *)(psVar13 + 4) >> 0x12 & 1) == 0) {
      if ((uVar2 >> 3 & 1) != 0) {
        lVar16 = param_1;
        do {
          lVar16 = *(long *)(lVar16 + 8);
          if (((uint)*(undefined8 *)(*(long *)(lVar16 + 0x18) + 8) >> 0x12 & 1) != 0)
          goto LAB_00a5b3f0;
        } while ((*(ushort *)(lVar16 + 0x36) >> 3 & 1) != 0);
      }
LAB_00a5b464:
      psVar13 = *(short **)(param_3 + 0x18);
      if ((*psVar13 != 1) ||
         (((uint)*(undefined8 *)(*(long *)(param_3 + 0x28) + 0x30) >> 4 & 1) == 0)) {
        uVar2 = *(ushort *)(param_3 + 0x36);
        if (((uVar2 & 0xc) == 0) || ((uVar2 >> 2 & 1) != 0)) {
          if (((uint)*(undefined8 *)(psVar13 + 4) >> 0x12 & 1) == 0) {
            return false;
          }
        }
        else if (((uint)*(undefined8 *)(psVar13 + 4) >> 0x12 & 1) == 0) {
          if ((uVar2 >> 3 & 1) == 0) {
            return false;
          }
          lVar16 = param_3;
          while (lVar16 = *(long *)(lVar16 + 8),
                ((uint)*(undefined8 *)(*(long *)(lVar16 + 0x18) + 8) >> 0x12 & 1) == 0) {
            if ((*(ushort *)(lVar16 + 0x36) >> 3 & 1) == 0) {
              return false;
            }
          }
        }
      }
    }
  }
LAB_00a5b3f0:
  if ((*(code **)(*plVar8 + 0x398) != (code *)&LAB_006617d4) &&
     (cVar6 = (**(code **)(*plVar8 + 0x398))(plVar8,param_1,param_3,param_2), cVar6 != '\0')) {
    return false;
  }
  local_28 = *(ulong *)(param_1 + 0x40);
  if ((local_28 & 0xfffffffffffffff8) == 0) {
    return true;
  }
  if ((local_28 & 7) == 0) {
    if ((local_28 & 7) == 0) {
      *(ulong *)(param_1 + 0x40) = local_28 & 0xfffffffffffffff8;
    }
    else {
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    if (((uint)local_28 & 7) != 3) {
      return true;
    }
    if ((int *)(local_28 & 0xfffffffffffffff8) == (int *)0x0) {
      return true;
    }
    if (*(int *)(local_28 & 0xfffffffffffffff8) != 1) {
      return true;
    }
  }
  FUN_005f5e38(param_3);
  if (extraout_x1 != 1) {
    return true;
  }
  local_28 = *(ulong *)(param_1 + 0x40);
  if ((local_28 & 0xfffffffffffffff8) == 0) {
LAB_00a5b544:
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1000,0xa5b550);
    (*pcVar10)();
  }
  if ((local_28 & 7) == 0) {
    puVar19 = (ulong *)(local_28 & 0xfffffffffffffff8);
    if ((local_28 & 7) != 0) {
      puVar19 = (ulong *)0x0;
    }
    *(ulong **)(param_1 + 0x40) = puVar19;
  }
  else {
    if ((((uint)local_28 & 7) != 3) || ((local_28 & 0xfffffffffffffff8) == 0)) goto LAB_00a5b544;
    puVar19 = *(ulong **)((local_28 & 0xfffffffffffffff8) + 8);
  }
  local_28 = *(ulong *)(param_3 + 0x40);
  if ((local_28 & 0xfffffffffffffff8) == 0) goto LAB_00a5b544;
  if ((local_28 & 7) == 0) {
    if ((local_28 & 7) == 0) {
      puVar18 = (ulong *)(local_28 & 0xfffffffffffffff8);
      *(ulong **)(param_3 + 0x40) = puVar18;
    }
    else {
      puVar18 = (ulong *)0x0;
      *(undefined8 *)(param_3 + 0x40) = 0;
    }
  }
  else {
    if ((((uint)local_28 & 7) != 3) || ((local_28 & 0xfffffffffffffff8) == 0)) goto LAB_00a5b544;
    puVar18 = *(ulong **)((local_28 & 0xfffffffffffffff8) + 8);
  }
  uVar21 = puVar19[1];
  uVar20 = puVar18[1];
  uVar15 = puVar19[3];
  uVar14 = puVar18[3];
  uVar9 = *puVar19;
  uVar1 = uVar20;
  if ((long)uVar21 < (long)uVar20) {
    uVar1 = uVar21;
  }
  bVar3 = uVar14 != 0xffffffffffffffff;
  if (((uint)uVar9 >> 2 & 1) == 0) {
    uVar11 = *puVar18;
    uVar9 = uVar9 & 0xfffffffffffffff8;
    bVar4 = uVar9 != 0;
    if (((uint)uVar11 >> 2 & 1) == 0) {
      uVar11 = uVar11 & 0xfffffffffffffff8;
      if (uVar9 == uVar11 && (bVar4 && uVar11 != 0)) goto LAB_00a5b850;
      plVar12 = (long *)0x0;
      plVar8 = (long *)0x0;
      bVar5 = false;
      bVar7 = 0;
      goto LAB_00a5b7c8;
    }
    bVar7 = false;
    plVar8 = (long *)0x0;
LAB_00a5b638:
    plVar12 = (long *)(uVar11 & 0xfffffffffffffff8);
    bVar5 = plVar12 != (long *)0x0;
    if ((!bVar5) || (!bVar4)) {
      uVar11 = 0;
      goto LAB_00a5b7c8;
    }
    cVar6 = (**(code **)(*plVar12 + 0x28))(plVar12,uVar17);
    if (cVar6 == '\0') {
      return false;
    }
    uVar11 = 0;
    bVar7 = bVar7 & plVar12 == plVar8;
  }
  else {
    uVar11 = *puVar18;
    if (((uint)uVar11 >> 2 & 1) != 0) {
      plVar8 = (long *)(uVar9 & 0xfffffffffffffff8);
      bVar7 = plVar8 != (long *)0x0;
      bVar4 = false;
      uVar9 = 0;
      goto LAB_00a5b638;
    }
    uVar11 = uVar11 & 0xfffffffffffffff8;
    plVar8 = (long *)(uVar9 & 0xfffffffffffffff8);
    if (uVar11 == 0) {
      return true;
    }
    if (plVar8 == (long *)0x0) {
      return true;
    }
    bVar7 = (**(code **)(*plVar8 + 0x28))(plVar8,uVar17);
    if (bVar7 == 0) {
      return false;
    }
    plVar12 = (long *)0x0;
    uVar9 = 0;
    bVar5 = false;
LAB_00a5b7c8:
    bVar7 = bVar7 & bVar5 & plVar8 == plVar12;
  }
  if (bVar7 != 0) {
LAB_00a5b850:
    if ((uVar15 != 0xffffffffffffffff) <= !bVar3) {
      return true;
    }
    if ((long)uVar20 < (long)uVar21) {
      uVar20 = uVar21;
    }
    if (uVar21 == uVar1) {
      uVar14 = uVar15;
    }
    return (long)uVar20 < (long)(uVar14 + uVar1);
  }
  if (param_2 == 0) {
    return true;
  }
  if (uVar9 == 0) {
    return true;
  }
  if (uVar11 == 0) {
    return true;
  }
  if (uVar15 != 0xffffffffffffffff) {
    local_48 = (uVar21 + uVar15) - uVar1;
    if (bVar3) {
LAB_00a5b888:
      local_20 = (uVar20 + uVar14) - uVar1;
    }
    else {
      local_20 = 0xffffffffffffffff;
    }
    if (local_48 < 0x7ffffffffffffffd) goto LAB_00a5b6dc;
  }
  else {
    local_48 = 0xffffffffffffffff;
    if (bVar3) goto LAB_00a5b888;
    local_20 = 0xffffffffffffffff;
  }
  local_48 = 0xffffffffffffffff;
LAB_00a5b6dc:
  if (param_4 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    if (local_20 < 0x7ffffffffffffffd) {
      local_8 = 0;
      local_10 = 0;
      local_18 = 0;
    }
    else {
      local_20 = 0xffffffffffffffff;
      local_8 = 0;
      local_10 = 0;
      local_18 = 0;
    }
  }
  else {
    local_40 = puVar19[5];
    local_38 = puVar19[6];
    local_30 = puVar19[7];
    if (0x7ffffffffffffffc < local_20) {
      local_20 = 0xffffffffffffffff;
    }
    local_10 = puVar18[6];
    local_18 = puVar18[5];
    local_8 = puVar18[7];
  }
  local_50 = uVar9;
  local_28 = uVar11;
  cVar6 = FUN_00d3bde0(param_2,&local_50,&local_28);
  return cVar6 != '\0';
}

