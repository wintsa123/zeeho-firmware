// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00cad8b4
// address: 0xcad8b4
// body: available
// range: 0xcad8b4-0xcadb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00cad8b4(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  byte bVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  byte bVar9;
  undefined1 auVar10 [16];
  ulong local_e8 [3];
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 auStack_c0 [192];
  
  local_c8 = 0;
  local_d0 = auStack_c0;
  local_c4 = 8;
  auVar10 = FUN_00e7d928();
  lVar6 = auVar10._0_8_;
  if (lVar6 != auVar10._8_8_) {
    do {
      local_e8[0] = 6;
      local_e8[1] = 0;
      local_e8[2] = lVar6;
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0ea28(local_e8);
      }
      if (local_c4 <= local_c8) {
        FUN_009bb630(&local_d0,0);
      }
      puVar4 = local_d0 + (ulong)local_c8 * 0x18;
      if (puVar4 != (undefined1 *)0x0) {
        *(undefined8 *)(local_d0 + (ulong)local_c8 * 0x18) = 6;
        *(undefined8 *)(puVar4 + 8) = 0;
        *(ulong *)(puVar4 + 0x10) = local_e8[2];
        if ((!(local_e8[2] == 0 || local_e8[2] == -8)) && (local_e8[2] != -0x10)) {
          FUN_00f0e9ec(puVar4,local_e8[0] & 0xfffffffffffffff8);
        }
      }
      local_c8 = local_c8 + 1;
      if ((local_e8[2] != 0 && local_e8[2] != -8) && (local_e8[2] != -0x10)) {
        FUN_00f0f6e0(local_e8);
      }
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xcadae4);
        (*pcVar1)();
      }
      lVar5 = *(long *)(lVar6 + 0x20);
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xcadaec);
        (*pcVar1)();
      }
      lVar6 = 0;
      if (*(char *)(lVar5 + -8) == 'N') {
        lVar6 = lVar5 + -0x18;
      }
    } while (auVar10._8_8_ != lVar6);
  }
  puVar4 = local_d0;
  if (local_c8 == 0) {
    bVar9 = 0;
  }
  else {
    lVar6 = 0;
    bVar9 = 0;
    lVar5 = ((ulong)(local_c8 - 1) + 1) * 0x18;
    do {
      while ((lVar3 = *(long *)(puVar4 + lVar6 + 0x10), lVar3 != 0 &&
             (*(char *)(lVar3 + 0x10) == 'N'))) {
        lVar6 = lVar6 + 0x18;
        bVar2 = FUN_00cd2c5c(lVar3,param_2);
        bVar9 = bVar2 | bVar9;
        puVar4 = local_d0;
        if (lVar6 == lVar5) goto LAB_00cada60;
      }
      lVar6 = lVar6 + 0x18;
    } while (lVar6 != lVar5);
LAB_00cada60:
    puVar8 = puVar4 + (ulong)local_c8 * 0x18;
    if (puVar4 + (ulong)local_c8 * 0x18 != puVar4) {
      do {
        puVar7 = puVar8 + -0x18;
        lVar6 = *(long *)(puVar8 + -8);
        if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
          FUN_00f0f6e0(puVar7);
        }
        puVar8 = puVar7;
      } while (puVar7 != puVar4);
      puVar4 = local_d0;
    }
  }
  if (puVar4 != auStack_c0) {
    free(puVar4);
  }
  return bVar9;
}

