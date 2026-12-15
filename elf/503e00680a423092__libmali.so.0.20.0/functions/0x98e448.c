// 功能：功能未能确认；函数体调用了 FUN_009514b8。
// rea decompile_all
// name: FUN_0098e448
// address: 0x98e448
// body: available
// range: 0x98e448-0x98e59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098e448(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong local_20;
  char *local_18;
  ulong *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = 0xffffffffffffffff;
  local_20 = 0;
  lVar8 = *(long *)(param_1[1] + 0xb0);
  uVar3 = (*(long *)(param_1[1] + 0xb8) - lVar8 >> 3) * -0x5555555555555555;
  if (uVar3 != 0) {
    do {
      plVar5 = *(long **)(lVar8 + local_20 * 0x18);
      plVar7 = *(long **)(lVar8 + local_20 * 0x18 + 8);
      if (plVar5 != plVar7) {
        do {
          lVar9 = *plVar5;
          uVar2 = (ulong)*(uint *)(lVar9 + 8);
          if (((char)param_1[2] == '\0') || (uVar2 != uVar6)) {
            lVar1 = *param_1;
            local_8 = 3;
            local_18 = "Offset in Bucket ";
            pcVar4 = *(code **)(**(long **)(lVar1 + 0x88) + 0x68);
            local_7 = 0xb;
            local_10 = &local_20;
            if (pcVar4 != (code *)&LAB_006d8d24) {
              (*pcVar4)(*(long **)(lVar1 + 0x88),&local_18,1);
              lVar1 = *param_1;
            }
            FUN_009514b8(lVar1,*(undefined8 *)(lVar9 + 0x28),param_2,4);
            uVar6 = uVar2;
          }
          plVar5 = plVar5 + 1;
        } while (plVar7 != plVar5);
      }
      local_20 = local_20 + 1;
    } while (local_20 < uVar3);
  }
  return;
}

