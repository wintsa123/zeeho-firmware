// 功能：功能未能确认；函数体调用了 FUN_00d6d1cc、FUN_00d6be88。
// rea decompile_all
// name: FUN_00d6cd1c
// address: 0xd6cd1c
// body: available
// range: 0xd6cd1c-0xd6cfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6cd1c(long param_1,long *param_2,long *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *local_18;
  undefined4 local_10;
  uint uStack_c;
  undefined8 local_8;
  
  if (*(char *)(*param_2 + 8) != '\x0f') {
    return;
  }
  if (*(char *)(*param_3 + 8) != '\x0f') {
    return;
  }
  FUN_00d6d1cc(param_1,param_2,0);
  FUN_00d6d1cc(param_1,param_3,0);
  if (param_4 != '\0') {
    FUN_00d6be88(*(undefined8 *)(param_1 + 0x18),param_2,1,0);
    FUN_00d642d8(*(undefined8 *)(param_1 + 0x18),param_2,1,param_3,0,0);
    return;
  }
  iVar9 = 1;
  FUN_00d6be88(*(undefined8 *)(param_1 + 0x18),param_3,1,0);
  uVar2 = *(uint *)(*(long **)(param_1 + 0x18) + 2);
  lVar11 = **(long **)(param_1 + 0x18);
  if (uVar2 == 0) {
    lVar4 = 0;
  }
  else {
    uVar3 = uVar2 - 1;
    uVar5 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar3);
    lVar10 = uVar5 * 0x20;
    plVar7 = *(long **)(lVar11 + lVar10);
    while (param_2 != plVar7) {
      if (plVar7 == (long *)&DAT_fffffffffffffff8) {
        lVar4 = 0;
        lVar8 = lVar11 + (ulong)uVar2 * 0x20;
        goto LAB_00d6ce10;
      }
      uVar1 = (int)uVar5 + iVar9;
      iVar9 = iVar9 + 1;
      uVar5 = (ulong)(uVar1 & uVar3);
      lVar10 = uVar5 * 0x20;
      plVar7 = *(long **)(lVar11 + lVar10);
    }
    lVar10 = lVar11 + lVar10;
    lVar4 = 0;
    lVar8 = lVar11 + (ulong)uVar2 * 0x20;
    if ((lVar10 != lVar8) &&
       (lVar4 = *(long *)(lVar10 + 8),
       (int)(*(long *)(lVar10 + 0x10) - lVar4 >> 3) * -0x49249249 == 0)) {
      lVar4 = 0;
    }
LAB_00d6ce10:
    uVar5 = (ulong)(((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar3);
    lVar10 = uVar5 * 0x20;
    if (param_3 == *(long **)(lVar11 + lVar10)) {
LAB_00d6ce30:
      lVar11 = lVar11 + lVar10;
      lVar10 = 0;
      if ((lVar11 != lVar8) &&
         (lVar10 = *(long *)(lVar11 + 8) + 0x38,
         (uint)((int)(*(long *)(lVar11 + 0x10) - *(long *)(lVar11 + 8) >> 3) * -0x49249249) < 2)) {
        lVar10 = 0;
      }
      goto LAB_00d6ce6c;
    }
    if (*(long **)(lVar11 + lVar10) != (long *)&DAT_fffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar2 = (int)uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = (ulong)(uVar2 & uVar3);
        lVar10 = uVar5 * 0x20;
        if (param_3 == *(long **)(lVar11 + lVar10)) goto LAB_00d6ce30;
      } while (*(long **)(lVar11 + lVar10) != (long *)&DAT_fffffffffffffff8);
      lVar10 = 0;
      goto LAB_00d6ce6c;
    }
  }
  lVar10 = 0;
LAB_00d6ce6c:
  local_8 = 0;
  local_10 = 1;
  puVar6 = *(undefined8 **)(lVar4 + 8);
  if (puVar6 == *(undefined8 **)(lVar4 + 0x10)) {
    local_18 = param_3;
    FUN_00d641d4(lVar4,&local_18);
  }
  else {
    lVar11 = 0;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = param_3;
      puVar6[1] = CONCAT44(uStack_c,1);
      puVar6[2] = 0;
      lVar11 = *(long *)(lVar4 + 8);
    }
    *(long *)(lVar4 + 8) = lVar11 + 0x18;
  }
  local_10 = 0;
  local_8 = 0;
  puVar6 = *(undefined8 **)(lVar10 + 0x20);
  if (puVar6 == *(undefined8 **)(lVar10 + 0x28)) {
    local_18 = param_2;
    FUN_00d641d4(lVar10 + 0x18,&local_18);
    return;
  }
  lVar11 = 0;
  if (puVar6 != (undefined8 *)0x0) {
    *puVar6 = param_2;
    puVar6[1] = (ulong)uStack_c << 0x20;
    puVar6[2] = 0;
    lVar11 = *(long *)(lVar10 + 0x20);
  }
  *(long *)(lVar10 + 0x20) = lVar11 + 0x18;
  return;
}

