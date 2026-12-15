// 功能：功能未能确认；可见对 std::generic_category 的调用。
// rea decompile_all
// name: FUN_0101a468
// address: 0x101a468
// body: available
// range: 0x101a468-0x101a7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0101a468(long param_1)

{
  long lVar1;
  char *pcVar2;
  uint *puVar3;
  undefined8 uVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  size_t __size;
  uint uVar11;
  undefined1 auStack_28 [8];
  char *local_20 [2];
  undefined1 local_10;
  undefined1 local_f;
  long local_8;
  
  plVar6 = *(long **)(param_1 + 0x48);
  if (plVar6 == (long *)0x0) {
    plVar6 = (long *)FUN_0101a220();
  }
  (**(code **)(*plVar6 + 8))(plVar6);
  puVar9 = (undefined8 *)**(undefined8 **)(param_1 + 8);
  if (*(char *)(*(long *)*puVar9 + 0x4a) == '\0') {
    puVar3 = (uint *)FUN_01018e54();
    uVar11 = *puVar3;
    if ((uVar11 - 0xf < 2 || (uVar11 & 0xfffffff7) == 0) || (uVar11 == 0xb)) {
      plVar6 = *(long **)(param_1 + 8);
    }
    else if (uVar11 == 0x11) {
      FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_28);
      }
      piVar5 = (int *)FUN_01018e54(**(undefined8 **)**(undefined8 **)(param_1 + 8));
      plVar6 = *(long **)(param_1 + 8);
      if ((*piVar5 - 8U & 0xfffffff7) != 0) {
        puVar9 = (undefined8 *)FUN_010193cc(*plVar6);
        *(undefined8 **)(param_1 + 0x50) = puVar9;
        return puVar9;
      }
    }
    else {
      local_20[0] = "Unexpected token in Key Value.";
      local_f = 1;
      local_10 = 3;
      puVar9 = (undefined8 *)**(undefined8 **)**(undefined8 **)(param_1 + 8);
      if ((ulong)puVar9[6] <= (ulong)puVar9[5]) {
        puVar9[5] = puVar9[6] - 1;
      }
      puVar10 = (undefined4 *)puVar9[0x2b];
      if (puVar10 != (undefined4 *)0x0) {
        uVar4 = std::generic_category();
        *(undefined8 *)(puVar10 + 2) = uVar4;
        *puVar10 = 0x16;
      }
      if (*(char *)((long)puVar9 + 0x4a) == '\0') {
        FUN_01002488(*puVar9,puVar9[5],0,local_20,0,0,0,0,*(undefined1 *)((long)puVar9 + 0x4b));
      }
      *(undefined1 *)((long)puVar9 + 0x4a) = 1;
      plVar6 = *(long **)(param_1 + 8);
    }
    puVar8 = (undefined8 *)FUN_005c90c4(*plVar6 + 8,0x48,0x10);
    puVar9 = *(undefined8 **)(param_1 + 8);
    puVar8[1] = puVar9;
    *puVar8 = &PTR_LAB_013965d0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
  }
  else {
    puVar9[0xb] = puVar9[0xb] + 0x48;
    lVar7 = puVar9[1];
    lVar1 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
    if ((ulong)(puVar9[2] - lVar7) < lVar1 + 0x48U) {
      uVar11 = *(uint *)(puVar9 + 4);
      __size = 0x40000000000;
      if (uVar11 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
      }
      pcVar2 = malloc(__size);
      if (pcVar2 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar11 = *(uint *)(puVar9 + 4);
      }
      local_20[0] = pcVar2;
      if (*(uint *)((long)puVar9 + 0x24) <= uVar11) {
        FUN_00ffe354(puVar9 + 3,puVar9 + 5,0,8);
        uVar11 = *(uint *)(puVar9 + 4);
      }
      puVar8 = (undefined8 *)((ulong)(pcVar2 + 0xf) & 0xfffffffffffffff0);
      *(char **)(puVar9[3] + (ulong)uVar11 * 8) = local_20[0];
      *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      puVar9[2] = pcVar2 + __size;
      puVar9[1] = puVar8 + 9;
    }
    else {
      puVar8 = (undefined8 *)(lVar7 + lVar1);
      puVar9[1] = puVar8 + 9;
    }
    if (puVar8 == (undefined8 *)0x0) goto LAB_0101a69c;
    puVar9 = *(undefined8 **)(param_1 + 8);
    puVar8[1] = puVar9;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    *puVar8 = &PTR_LAB_013965d0;
  }
  lVar1 = FUN_01018e54(**(undefined8 **)*puVar9);
  uVar4 = *(undefined8 *)(lVar1 + 8);
  puVar8[2] = uVar4;
  puVar8[3] = uVar4;
  *puVar8 = &PTR_LAB_013965f0;
LAB_0101a69c:
  *(undefined8 **)(param_1 + 0x50) = puVar8;
  return puVar8;
}

