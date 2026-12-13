// 功能：功能未能确认；通过 *param_2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00de04bc
// address: 0xde04bc
// body: available
// range: 0xde04bc-0xde084b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00de04bc(long param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((int)param_2[4] != 0) {
    uVar5 = (**(code **)(*param_2 + 0x20))(param_2);
    uVar2 = *(uint *)(param_1 + 200);
    lVar9 = *(long *)(param_1 + 0xb8);
    if (uVar2 == 0) {
      return false;
    }
    uVar6 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2 - 1;
    lVar7 = (ulong)uVar6 * 0x38;
    if (uVar5 != *(ulong *)(lVar9 + lVar7)) {
      if (*(ulong *)(lVar9 + lVar7) == 0xfffffffffffffff8) {
        return false;
      }
      iVar4 = 1;
      while( true ) {
        uVar6 = uVar6 + iVar4;
        iVar4 = iVar4 + 1;
        uVar6 = uVar6 & uVar2 - 1;
        lVar7 = (ulong)uVar6 * 0x38;
        if (uVar5 == *(ulong *)(lVar9 + lVar7)) break;
        if (*(ulong *)(lVar9 + lVar7) == 0xfffffffffffffff8) {
          return false;
        }
      }
    }
    lVar7 = lVar9 + lVar7;
    if (lVar7 == lVar9 + (ulong)uVar2 * 0x38) {
      return false;
    }
    puVar8 = *(undefined8 **)(lVar7 + 8);
    lVar9 = (long)((ulong)*(uint *)(lVar7 + 0x10) * 8) >> 5;
    puVar1 = puVar8 + *(uint *)(lVar7 + 0x10);
    while (lVar9 != 0) {
      cVar3 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8,param_2);
      if (cVar3 != '\0') goto LAB_00de06a4;
      cVar3 = (**(code **)(*(long *)puVar8[1] + 0x10))((long *)puVar8[1],param_2);
      if (cVar3 != '\0') {
        return puVar1 != puVar8 + 1;
      }
      cVar3 = (**(code **)(*(long *)puVar8[2] + 0x10))((long *)puVar8[2],param_2);
      if (cVar3 != '\0') {
        return puVar1 != puVar8 + 2;
      }
      cVar3 = (**(code **)(*(long *)puVar8[3] + 0x10))((long *)puVar8[3],param_2);
      lVar9 = lVar9 + -1;
      if (cVar3 != '\0') {
        return puVar1 != puVar8 + 3;
      }
      puVar8 = puVar8 + 4;
    }
    lVar9 = (long)puVar1 - (long)puVar8 >> 3;
    if (lVar9 == 2) {
LAB_00de078c:
      cVar3 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8,param_2);
      if (cVar3 != '\0') goto LAB_00de06a4;
      puVar8 = puVar8 + 1;
    }
    else {
      if (lVar9 == 3) {
        cVar3 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8,param_2);
        if (cVar3 != '\0') {
          return puVar8 != puVar1;
        }
        puVar8 = puVar8 + 1;
        goto LAB_00de078c;
      }
      if (lVar9 != 1) {
        return false;
      }
    }
    cVar3 = (**(code **)(*(long *)*puVar8 + 0x10))((long *)*puVar8,param_2);
    if (cVar3 == '\0') {
      return false;
    }
LAB_00de06a4:
    return puVar1 != puVar8;
  }
  puVar8 = (undefined8 *)param_2[5];
  lVar9 = (long)((ulong)*(uint *)(param_2 + 6) * 8) >> 5;
  puVar1 = puVar8 + *(uint *)(param_2 + 6);
  while (lVar9 != 0) {
    cVar3 = FUN_00de04bc(param_1,*puVar8);
    if (cVar3 == '\0') goto LAB_00de0588;
    cVar3 = FUN_00de04bc(param_1,puVar8[1]);
    if (cVar3 == '\0') {
      puVar8 = puVar8 + 1;
      goto LAB_00de0588;
    }
    cVar3 = FUN_00de04bc(param_1,puVar8[2]);
    if (cVar3 == '\0') {
      return puVar1 == puVar8 + 2;
    }
    cVar3 = FUN_00de04bc(param_1,puVar8[3]);
    lVar9 = lVar9 + -1;
    if (cVar3 == '\0') {
      return puVar1 == puVar8 + 3;
    }
    puVar8 = puVar8 + 4;
  }
  lVar9 = (long)puVar1 - (long)puVar8 >> 3;
  if (lVar9 == 2) {
LAB_00de0710:
    cVar3 = FUN_00de04bc(param_1,*puVar8);
    if (cVar3 == '\0') goto LAB_00de0588;
    puVar8 = puVar8 + 1;
  }
  else {
    if (lVar9 == 3) {
      cVar3 = FUN_00de04bc(param_1,*puVar8);
      if (cVar3 == '\0') goto LAB_00de0588;
      puVar8 = puVar8 + 1;
      goto LAB_00de0710;
    }
    if (lVar9 != 1) {
      return true;
    }
  }
  cVar3 = FUN_00de04bc(param_1,*puVar8);
  if (cVar3 != '\0') {
    return cVar3;
  }
LAB_00de0588:
  return puVar1 == puVar8;
}

