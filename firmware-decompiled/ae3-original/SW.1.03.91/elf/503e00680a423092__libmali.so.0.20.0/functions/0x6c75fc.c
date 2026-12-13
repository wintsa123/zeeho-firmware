// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006c75fc
// address: 0x6c75fc
// body: available
// range: 0x6c75fc-0x6c78cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006c75fc(long param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  long lVar12;
  
  puVar6 = operator_new(0xa20);
  puVar9 = puVar6 + 4;
  *puVar6 = &PTR_FUN_01364660;
  *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_1 + 8);
  puVar6[2] = puVar9;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)((long)puVar6 + 0x1c) = 0x10;
  uVar5 = *(uint *)(param_1 + 0x18);
  if ((uVar5 != 0) && (puVar6 + 2 != (undefined8 *)(param_1 + 0x10))) {
    uVar8 = (ulong)uVar5;
    if (0x10 < uVar8) {
      FUN_00ffe354(puVar6 + 2,puVar9,uVar8,0x38);
      puVar9 = (undefined8 *)puVar6[2];
      uVar8 = (ulong)*(uint *)(param_1 + 0x18);
    }
    if (uVar8 * 0x38 != 0) {
      memcpy(puVar9,*(void **)(param_1 + 0x10),uVar8 * 0x38);
    }
    *(uint *)(puVar6 + 3) = uVar5;
  }
  plVar10 = puVar6 + 0x76;
  puVar6[0x74] = plVar10;
  *(undefined4 *)(puVar6 + 0x75) = 0;
  *(undefined4 *)((long)puVar6 + 0x3ac) = 8;
  uVar5 = *(uint *)(param_1 + 0x3a8);
  if ((uVar5 != 0) && (puVar6 + 0x74 != (undefined8 *)(param_1 + 0x3a0))) {
    uVar8 = (ulong)uVar5;
    if (8 < uVar8) {
      FUN_006c11dc();
      plVar10 = (long *)puVar6[0x74];
      uVar8 = (ulong)*(uint *)(param_1 + 0x3a8);
    }
    lVar12 = *(long *)(param_1 + 0x3a0);
    lVar3 = lVar12 + uVar8 * 0x78;
    for (; lVar12 != lVar3; lVar12 = lVar12 + 0x78) {
      if (plVar10 != (long *)0x0) {
        *plVar10 = (long)(plVar10 + 2);
        *(undefined4 *)(plVar10 + 1) = 0;
        *(undefined4 *)((long)plVar10 + 0xc) = 2;
        if (*(int *)(lVar12 + 8) != 0) {
          FUN_006beee8(plVar10,lVar12);
        }
        *(undefined1 *)(plVar10 + 0xe) = *(undefined1 *)(lVar12 + 0x70);
      }
      plVar10 = plVar10 + 0xf;
    }
    *(uint *)(puVar6 + 0x75) = uVar5;
  }
  puVar9 = puVar6 + 0xf0;
  *(undefined4 *)(puVar6 + 0xef) = 0;
  puVar6[0xee] = puVar9;
  *(undefined4 *)((long)puVar6 + 0x77c) = 0x10;
  uVar5 = *(uint *)(param_1 + 0x778);
  if ((uVar5 != 0) && (puVar6 + 0xee != (undefined8 *)(param_1 + 0x770))) {
    uVar8 = (ulong)uVar5;
    if (0x10 < uVar8) {
      FUN_006c746c();
      puVar9 = (undefined8 *)puVar6[0xee];
      uVar8 = (ulong)*(uint *)(param_1 + 0x778);
    }
    puVar11 = *(undefined1 **)(param_1 + 0x770);
    puVar2 = puVar11 + uVar8 * 0x20;
    for (; puVar11 != puVar2; puVar11 = puVar11 + 0x20) {
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined1 *)puVar9 = *puVar11;
        *(undefined1 *)((long)puVar9 + 1) = puVar11[1];
        puVar9[1] = puVar9 + 3;
        *(undefined4 *)(puVar9 + 2) = 0;
        *(undefined4 *)((long)puVar9 + 0x14) = 8;
        if (*(int *)(puVar11 + 0x10) != 0) {
          FUN_006c3d24(puVar9 + 1,puVar11 + 8);
        }
      }
      puVar9 = puVar9 + 4;
    }
    *(uint *)(puVar6 + 0xef) = uVar5;
  }
  puVar9 = puVar6 + 0x132;
  puVar6[0x130] = puVar9;
  *(undefined4 *)(puVar6 + 0x131) = 0;
  *(undefined4 *)((long)puVar6 + 0x98c) = 8;
  uVar5 = *(uint *)(param_1 + 0x988);
  if ((uVar5 == 0) || (puVar6 + 0x130 == (undefined8 *)(param_1 + 0x980))) {
    return puVar6;
  }
  uVar8 = (ulong)uVar5;
  if (8 < uVar8) {
    FUN_006beb1c();
    uVar8 = (ulong)*(uint *)(param_1 + 0x988);
    puVar9 = (undefined8 *)puVar6[0x130];
  }
  puVar7 = *(undefined8 **)(param_1 + 0x980);
  puVar1 = (undefined8 *)((long)puVar7 + uVar8 * 0x12);
  for (; puVar7 != puVar1; puVar7 = (undefined8 *)((long)puVar7 + 0x12)) {
    if (puVar9 != (undefined8 *)0x0) {
      uVar4 = puVar7[1];
      *puVar9 = *puVar7;
      puVar9[1] = uVar4;
      *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(puVar7 + 2);
    }
    puVar9 = (undefined8 *)((long)puVar9 + 0x12);
  }
  *(uint *)(puVar6 + 0x131) = uVar5;
  return puVar6;
}

