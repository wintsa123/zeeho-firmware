// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_005ebda0
// address: 0x5ebda0
// body: available
// range: 0x5ebda0-0x5ec003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ebda0(ulong *param_1,ulong *param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  
  if (param_5 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  puVar12 = param_1;
  puVar14 = param_2;
  if (param_5 + param_4 != 2) {
    do {
      lVar8 = param_5 / 2;
      lVar11 = param_4 / 2;
      if (param_5 < param_4) {
        puVar2 = puVar12 + lVar11;
        param_2 = (ulong *)FUN_005dc358(puVar14,param_3,puVar2,param_6);
        lVar13 = (long)param_2 - (long)puVar14;
        lVar8 = lVar13 >> 3;
      }
      else {
        lVar13 = lVar8 * 8;
        param_2 = puVar14 + lVar8;
        puVar2 = (ulong *)FUN_005dc4bc(puVar12,puVar14,param_2);
        lVar11 = (long)puVar2 - (long)puVar12 >> 3;
      }
      param_1 = (ulong *)((long)puVar2 + lVar13);
      if ((puVar14 != param_2) && (puVar14 != puVar2)) {
        FUN_005eb9a4(puVar2,puVar14,param_2);
      }
      param_4 = param_4 - lVar11;
      FUN_005ebda0(puVar12,puVar2,param_1,lVar11,lVar8,param_6);
      param_5 = param_5 - lVar8;
      if (param_5 == 0) {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      puVar12 = param_1;
      puVar14 = param_2;
    } while (param_4 + param_5 != 2);
  }
  uVar9 = *param_2;
  uVar10 = *param_1;
  lVar8 = *(long *)(param_6 + 0x70);
  if (*(int *)(param_6 + 0x80) == 0) {
    uVar5 = 0;
  }
  else {
    uVar7 = *(int *)(param_6 + 0x80) - 1;
    uVar3 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar7);
    lVar11 = uVar3 * 0x10;
    if (uVar9 == *(ulong *)(lVar8 + lVar11)) {
LAB_005ebf24:
      plVar4 = *(long **)(lVar8 + lVar11 + 8);
      if (plVar4 == (long *)0x0) {
LAB_005ebfc0:
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
        for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
          uVar5 = uVar5 + 1;
        }
      }
    }
    else {
      uVar5 = 0;
      if (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar5 = (int)uVar3 + iVar6;
          iVar6 = iVar6 + 1;
          uVar3 = (ulong)(uVar5 & uVar7);
          lVar11 = uVar3 * 0x10;
          if (uVar9 == *(ulong *)(lVar8 + lVar11)) goto LAB_005ebf24;
        } while (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8);
        goto LAB_005ebfc0;
      }
    }
    uVar3 = (ulong)(uVar7 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
    lVar11 = uVar3 * 0x10;
    if (uVar10 == *(ulong *)(lVar8 + lVar11)) {
LAB_005ebf64:
      plVar4 = *(long **)(lVar8 + lVar11 + 8);
      if (plVar4 != (long *)0x0) {
        uVar7 = 1;
        for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
          uVar7 = uVar7 + 1;
        }
        goto LAB_005ebeb8;
      }
    }
    else if (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = (ulong)(uVar1 & uVar7);
        lVar11 = uVar3 * 0x10;
        if (uVar10 == *(ulong *)(lVar8 + lVar11)) goto LAB_005ebf64;
      } while (*(ulong *)(lVar8 + lVar11) != 0xfffffffffffffff8);
      uVar7 = 0;
      goto LAB_005ebeb8;
    }
  }
  uVar7 = 0;
LAB_005ebeb8:
  if (uVar7 < uVar5) {
    *param_1 = uVar9;
    *param_2 = uVar10;
  }
  return;
}

