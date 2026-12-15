// 功能：功能未能确认；可见将 1 写入 puVar4 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00684d80
// address: 0x684d80
// body: available
// range: 0x684d80-0x6850bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00684d80(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar2 = operator_new(0xd8);
  puVar2[0x1a] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined4 *)((long)puVar2 + 0x44) = 8;
  *(undefined4 *)((long)puVar2 + 0x94) = 8;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = puVar2 + 9;
  puVar2[0x11] = puVar2 + 0x13;
  *puVar2 = &PTR_FUN_01363ea0;
  lVar8 = *(long *)(param_1 + 0x90);
  plVar3 = *(long **)(lVar8 + 0x18);
  plVar9 = *(long **)(lVar8 + 0x20);
  plVar6 = plVar9;
  if (plVar3 != plVar9) {
    lVar5 = *plVar3;
    while ((plVar6 = plVar3, lVar5 == 0 && (plVar3 = plVar3 + 1, plVar6 = plVar9, plVar3 != plVar9))
          ) {
      lVar5 = *plVar3;
    }
  }
  while (plVar3 = plVar6, plVar3 != plVar9) {
    plVar6 = plVar3 + 1;
    lVar5 = *plVar3;
    puVar4 = operator_new(0x1c8);
    FUN_007089b8(puVar4,puVar2);
    *(undefined4 *)(puVar4 + 0xd) = 1;
    *(undefined4 *)(puVar4 + 0xf) = 0;
    *puVar4 = &PTR_FUN_013a0320;
    *(undefined4 *)((long)puVar4 + 0x7c) = 8;
    puVar4[0xe] = puVar4 + 0x10;
    *(undefined1 *)(puVar4 + 0x18) = 0x70;
    *(undefined1 *)((long)puVar4 + 0xc1) = 0;
    puVar4[0x21] = 0;
    puVar4[0x22] = 0;
    puVar4[0x23] = 0;
    puVar4[0x24] = 0;
    puVar4[0x25] = 0;
    puVar4[0x26] = 0;
    puVar4[0x27] = 0;
    puVar4[0x28] = 0;
    puVar4[0x29] = 0;
    puVar4[0x2a] = 0;
    puVar4[0x2b] = 0;
    puVar4[0x2c] = 0;
    puVar4[0x2d] = 0;
    puVar4[0x2e] = 0;
    puVar4[0x2f] = 0;
    puVar4[0x30] = 0;
    puVar4[0x31] = 0;
    puVar4[0x32] = 0;
    *(undefined4 *)((long)puVar4 + 0x10c) = 8;
    *(undefined4 *)((long)puVar4 + 0x15c) = 8;
    puVar4[0x2a] = puVar4 + 0x2c;
    puVar4[0x20] = puVar4 + 0x22;
    puVar4[0x33] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x19] = &PTR_FUN_01363e50;
    puVar4[0x34] = 0;
    puVar4[0x35] = 0;
    *(undefined4 *)(puVar4 + 0x38) = 0;
    puVar4[0x36] = 0;
    *(undefined4 *)(puVar4 + 0x37) = 0;
    *(undefined4 *)((long)puVar4 + 0x1bc) = 0;
    FUN_00684d24(puVar4,lVar5);
    if (*(long **)(lVar8 + 0x20) != plVar6) {
      lVar5 = plVar3[1];
      while ((lVar5 == 0 && (plVar6 = plVar6 + 1, *(long **)(lVar8 + 0x20) != plVar6))) {
        lVar5 = *plVar6;
      }
    }
  }
  lVar8 = *(long *)(param_1 + 0x90);
  plVar3 = *(long **)(lVar8 + 0x30);
  plVar9 = *(long **)(lVar8 + 0x38);
  plVar6 = plVar9;
  if (plVar3 != plVar9) {
    lVar5 = *plVar3;
    while ((plVar6 = plVar3, lVar5 == 0 && (plVar3 = plVar3 + 1, plVar6 = plVar9, plVar3 != plVar9))
          ) {
      lVar5 = *plVar3;
    }
  }
  do {
    do {
      plVar3 = plVar6;
      if (plVar9 == plVar3) {
        return puVar2;
      }
      plVar6 = plVar3 + 1;
      lVar5 = *plVar3;
      uVar10 = *(undefined8 *)(puVar2[1] + (ulong)*(uint *)(*(long *)(lVar5 + 0x10) + 0x10) * 8);
      uVar7 = *(undefined8 *)(puVar2[1] + (ulong)*(uint *)(*(long *)(lVar5 + 0x18) + 0x10) * 8);
      puVar4 = operator_new(0xa8);
      FUN_007089f8(puVar4,puVar2,uVar10,uVar7);
      *(undefined4 *)(puVar4 + 5) = 0;
      *(undefined4 *)((long)puVar4 + 0x2c) = 8;
      *puVar4 = &PTR_FUN_013a0370;
      puVar4[4] = puVar4 + 6;
      iVar1 = *(int *)(lVar5 + 0x28);
      puVar4[0xb] = puVar4 + 0xd;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      *(undefined4 *)((long)puVar4 + 100) = 8;
      *(bool *)(puVar4 + 10) = iVar1 != 0;
      FUN_0067b5a8(puVar4,lVar5);
    } while ((*(long **)(lVar8 + 0x38) == plVar6) || (plVar3[1] != 0));
    do {
      plVar6 = plVar6 + 1;
      if (*(long **)(lVar8 + 0x38) == plVar6) break;
    } while (*plVar6 == 0);
  } while( true );
}

