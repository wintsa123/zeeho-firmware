// 功能：功能未能确认；函数体调用了 FUN_00e8ed74。
// rea decompile_all
// name: FUN_00e8ed74
// address: 0xe8ed74
// body: available
// range: 0xe8ed74-0xe8ef33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e8ed74(long param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  long lVar9;
  long lVar10;
  
  bVar2 = *(byte *)(param_1 + 0x10);
  while( true ) {
    if (bVar2 < 4) {
      return 1;
    }
    if (bVar2 != 4) break;
    param_1 = *(long *)(param_1 + -0x30);
    bVar2 = *(byte *)(param_1 + 0x10);
  }
  if ((bVar2 == 5) && (*(short *)(param_1 + 0x12) == 0xe)) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    plVar5 = (long *)(param_1 + uVar4 * -0x18);
    lVar9 = *plVar5;
    if ((((*(char *)(lVar9 + 0x10) == '\x05') &&
         (lVar10 = plVar5[3], *(char *)(lVar10 + 0x10) == '\x05')) &&
        (*(short *)(lVar9 + 0x12) == 0x2e)) &&
       (((*(short *)(lVar10 + 0x12) == 0x2e &&
         (lVar9 = *(long *)(lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18),
         *(char *)(lVar9 + 0x10) == '\x04')) &&
        ((lVar10 = *(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18),
         *(char *)(lVar10 + 0x10) == '\x04' &&
         (*(long *)(lVar9 + -0x30) == *(long *)(lVar10 + -0x30))))))) {
      return 0;
    }
  }
  else {
    uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  iVar3 = (int)uVar4;
  if (iVar3 == 0) {
    bVar2 = 0;
  }
  else {
    puVar6 = (undefined8 *)(param_1 + uVar4 * -0x18);
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      bVar2 = 0;
      puVar7 = puVar6;
      do {
        puVar8 = puVar7 + 3;
        bVar1 = FUN_00e8ed74(*puVar7);
        bVar2 = bVar2 | bVar1;
        puVar7 = puVar8;
      } while (puVar8 != puVar6 + ((ulong)(iVar3 - 1) + 1) * 3);
    }
    else {
      lVar10 = *(long *)(param_1 + -8);
      lVar9 = 0;
      bVar2 = 0;
      do {
        puVar6 = (undefined8 *)(lVar10 + lVar9);
        lVar9 = lVar9 + 0x18;
        bVar1 = FUN_00e8ed74(*puVar6);
        bVar2 = bVar2 | bVar1;
      } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 0x18);
    }
  }
  return bVar2;
}

