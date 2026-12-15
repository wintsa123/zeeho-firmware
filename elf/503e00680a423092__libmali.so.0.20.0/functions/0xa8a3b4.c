// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a8a3b4
// address: 0xa8a3b4
// body: available
// range: 0xa8a3b4-0xa8a55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8a3b4(long param_1)

{
  code *pcVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *local_8;
  
  if (*(long *)(param_1 + 0x810) != 0) {
    FUN_005df224(*(undefined8 *)(param_1 + 0x3c8),*(undefined8 *)(param_1 + 0x3d0));
    *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x810);
  }
  puVar6 = *(ulong **)(param_1 + 0x7f8);
  if (*(ulong **)(param_1 + 0x800) != puVar6) {
    puVar2 = *(ulong **)(param_1 + 0x800);
    do {
      puVar7 = puVar2 + -2;
      puVar5 = (ulong *)*puVar7;
      local_8 = (ulong *)puVar2[-1];
      if (*(ulong **)(param_1 + 0x3d0) == puVar5) {
        FUN_005e2acc(param_1 + 0x3d0);
      }
      FUN_005e2acc(&local_8);
      if (puVar5 == local_8) {
        local_8 = puVar5;
      }
      else {
        if (puVar5 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xa8a538);
          (*pcVar1)();
        }
        puVar2 = puVar5;
        if ((((uint)*puVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0)) {
          do {
            puVar2 = (ulong *)puVar2[1];
          } while ((*(ushort *)((long)puVar2 + 0x36) >> 3 & 1) != 0);
        }
        puVar2 = (ulong *)puVar2[1];
        if ((((puVar5 != puVar2) && (local_8 != puVar2)) && (puVar5 != puVar2)) &&
           (local_8 != puVar2)) {
          uVar3 = *puVar2;
          *(ulong **)((*puVar5 & 0xfffffffffffffff8) + 8) = puVar2;
          *puVar2 = *puVar2 & 7 | *puVar5 & 0xfffffffffffffff8;
          uVar4 = *local_8;
          *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = local_8;
          *puVar5 = *puVar5 & 7 | uVar4 & 0xfffffffffffffff8;
          *(ulong **)((uVar4 & 0xfffffffffffffff8) + 8) = puVar5;
          *local_8 = *local_8 & 7 | uVar3 & 0xfffffffffffffff8;
        }
      }
      puVar2 = (ulong *)(**(ulong **)(param_1 + 0x3d8) & 0xfffffffffffffff8);
      if ((puVar2 == (ulong *)0x0) || (((uint)*puVar2 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar2 + 0x36) >> 2 & 1) != 0) {
          puVar2 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
        }
      }
      if (local_8 == puVar2) {
        *(ulong **)(param_1 + 0x3d8) = puVar5;
      }
      puVar2 = puVar7;
    } while (puVar6 != puVar7);
    puVar6 = *(ulong **)(param_1 + 0x7f8);
  }
  *(ulong **)(param_1 + 0x800) = puVar6;
  *(undefined8 *)(param_1 + 0x810) = 0;
  return;
}

