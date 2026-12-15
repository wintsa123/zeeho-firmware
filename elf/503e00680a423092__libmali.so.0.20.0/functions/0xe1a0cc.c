// 功能：功能未能确认；检查条件 param_2 != 0x20。
// rea decompile_all
// name: FUN_00e1a0cc
// address: 0xe1a0cc
// body: available
// range: 0xe1a0cc-0xe1a3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e1a0cc(long *param_1,ulong param_2)

{
  long *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  short sVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  plVar1 = param_1 + 0xc;
  uVar4 = *(uint *)(param_1 + 0xe);
  local_8 = 0;
  lVar13 = param_1[0xc];
  local_10 = param_2;
  if (uVar4 == 0) {
LAB_00e1a2c4:
    uVar4 = uVar4 * 2;
LAB_00e1a2c8:
    FUN_00e19e00(plVar1,uVar4);
    FUN_00e19120(plVar1,&local_10,&local_18);
    iVar11 = (int)param_1[0xd] + 1;
    puVar12 = local_18;
  }
  else {
    uVar7 = (ulong)(uVar4 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar12 = (ulong *)(lVar13 + uVar7 * 0x10);
    uVar14 = *(ulong *)(lVar13 + uVar7 * 0x10);
    if (param_2 == uVar14) {
LAB_00e1a120:
      return puVar12[1];
    }
    if (uVar14 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar15 = (ulong *)0x0;
      do {
        uVar7 = (ulong)((int)uVar7 + iVar11 & uVar4 - 1);
        if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar15 = puVar12;
        }
        iVar11 = iVar11 + 1;
        puVar12 = (ulong *)(lVar13 + uVar7 * 0x10);
        uVar14 = *(ulong *)(lVar13 + uVar7 * 0x10);
        if (param_2 == uVar14) goto LAB_00e1a120;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar12 = puVar15;
      }
    }
    iVar11 = (int)param_1[0xd] + 1;
    if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_00e1a2c4;
    if ((uVar4 - *(int *)((long)param_1 + 0x6c)) - iVar11 <= uVar4 >> 3) goto LAB_00e1a2c8;
  }
  *(int *)(param_1 + 0xd) = iVar11;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x6c) = *(int *)((long)param_1 + 0x6c) + -1;
  }
  *puVar12 = local_10;
  puVar12[1] = local_8;
  sVar5 = *(short *)(param_2 + 0x18);
  if (sVar5 == 0) {
    return 0;
  }
  if (sVar5 == 10) {
    if (param_2 != 0x20) {
      if (*(byte *)(*(long *)(param_2 - 8) + 0x10) < 0x18) {
        return 0;
      }
      uVar7 = 0;
      uVar14 = *(ulong *)(*(long *)(param_2 - 8) + 0x28);
      iVar11 = (int)(*(long **)(*param_1 + 0x28))[2];
      lVar13 = **(long **)(*param_1 + 0x28);
      if (iVar11 != 0) {
        uVar4 = iVar11 - 1;
        uVar10 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar4);
        lVar6 = uVar10 * 0x10;
        if (uVar14 != *(ulong *)(lVar13 + lVar6)) {
          if (*(ulong *)(lVar13 + lVar6) == 0xfffffffffffffff8) goto LAB_00e1a2a8;
          iVar11 = 1;
          while( true ) {
            uVar2 = (int)uVar10 + iVar11;
            iVar11 = iVar11 + 1;
            uVar10 = (ulong)(uVar2 & uVar4);
            lVar6 = uVar10 * 0x10;
            if (uVar14 == *(ulong *)(lVar13 + lVar6)) break;
            if (*(ulong *)(lVar13 + lVar6) == 0xfffffffffffffff8) {
              puVar12[1] = 0;
              return 0;
            }
          }
        }
        uVar7 = *(ulong *)(lVar13 + lVar6 + 8);
      }
LAB_00e1a2a8:
      puVar12[1] = uVar7;
      return uVar7;
    }
  }
  else if (((ushort)(sVar5 - 7U) < 3) || ((ushort)(sVar5 - 4U) < 2)) {
    if (sVar5 == 7) {
      uVar7 = *(ulong *)(param_2 + 0x30);
    }
    else {
      uVar7 = 0;
    }
    puVar16 = *(undefined8 **)(param_2 + 0x20);
    puVar3 = puVar16 + *(long *)(param_2 + 0x28);
    for (; puVar16 != puVar3; puVar16 = puVar16 + 1) {
      uVar8 = FUN_00e1a0cc(param_1,*puVar16);
      uVar7 = FUN_00e151b4(uVar7,uVar8,*(undefined8 *)(*param_1 + 0x20));
    }
    local_10 = param_2;
    lVar13 = FUN_00e19f9c(plVar1);
    *(ulong *)(lVar13 + 8) = uVar7;
    return uVar7;
  }
  if ((ushort)(sVar5 - 1U) < 3) {
    uVar7 = FUN_00e1a0cc(param_1,*(undefined8 *)(param_2 + 0x20));
  }
  else {
    uVar8 = FUN_00e1a0cc(param_1,*(undefined8 *)(param_2 + 0x20));
    uVar9 = FUN_00e1a0cc(param_1,*(undefined8 *)(param_2 + 0x28));
    uVar7 = FUN_00e151b4(uVar8,uVar9,*(undefined8 *)(*param_1 + 0x20));
  }
  local_10 = param_2;
  lVar13 = FUN_00e19f9c(plVar1);
  *(ulong *)(lVar13 + 8) = uVar7;
  return uVar7;
}

