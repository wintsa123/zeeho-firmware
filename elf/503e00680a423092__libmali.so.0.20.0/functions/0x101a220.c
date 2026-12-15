// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0101a220
// address: 0x101a220
// body: available
// range: 0x101a220-0x101a453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0101a220(long param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  size_t __size;
  uint uVar10;
  undefined1 auStack_28 [8];
  void *local_20 [3];
  long local_8;
  
  puVar1 = (uint *)FUN_01018e54(**(undefined8 **)**(undefined8 **)(param_1 + 8));
  uVar10 = *puVar1;
  if (((uVar10 & 0xfffffff7) != 0) && (uVar10 != 0x11)) {
    if (uVar10 == 0x10) {
      FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_28);
      }
    }
    piVar2 = (int *)FUN_01018e54(**(undefined8 **)**(undefined8 **)(param_1 + 8));
    if ((*piVar2 != 0x11) && (*piVar2 != 8)) {
      puVar3 = (undefined8 *)FUN_010193cc(**(undefined8 **)(param_1 + 8));
      *(undefined8 **)(param_1 + 0x48) = puVar3;
      return puVar3;
    }
  }
  lVar9 = **(long **)(param_1 + 8);
  *(long *)(lVar9 + 0x58) = *(long *)(lVar9 + 0x58) + 0x48;
  lVar8 = *(long *)(lVar9 + 8);
  lVar4 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  if ((ulong)(*(long *)(lVar9 + 0x10) - lVar8) < lVar4 + 0x48U) {
    uVar10 = *(uint *)(lVar9 + 0x20);
    __size = 0x40000000000;
    if (uVar10 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
    }
    pvVar5 = malloc(__size);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = *(uint *)(lVar9 + 0x20);
    }
    local_20[0] = pvVar5;
    if (*(uint *)(lVar9 + 0x24) <= uVar10) {
      FUN_00ffe354(lVar9 + 0x18,lVar9 + 0x28,0,8);
      uVar10 = *(uint *)(lVar9 + 0x20);
    }
    puVar3 = (undefined8 *)((long)pvVar5 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(lVar9 + 0x18) + (ulong)uVar10 * 8) = local_20[0];
    *(int *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) + 1;
    *(size_t *)(lVar9 + 0x10) = (long)pvVar5 + __size;
    *(undefined8 **)(lVar9 + 8) = puVar3 + 9;
  }
  else {
    puVar3 = (undefined8 *)(lVar8 + lVar4);
    *(undefined8 **)(lVar9 + 8) = puVar3 + 9;
  }
  if (puVar3 != (undefined8 *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 8);
    puVar3[1] = puVar7;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    *puVar3 = &PTR_LAB_013965d0;
    lVar4 = FUN_01018e54(**(undefined8 **)*puVar7);
    uVar6 = *(undefined8 *)(lVar4 + 8);
    puVar3[2] = uVar6;
    puVar3[3] = uVar6;
    *puVar3 = &PTR_LAB_013965f0;
  }
  *(undefined8 **)(param_1 + 0x48) = puVar3;
  return puVar3;
}

