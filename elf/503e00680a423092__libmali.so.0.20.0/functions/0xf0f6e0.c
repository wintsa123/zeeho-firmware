// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0f6e0
// address: 0xf0f6e0
// body: available
// range: 0xf0f6e0-0xf0f7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f6e0(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  
  puVar3 = (ulong *)(*param_1 & 0xfffffffffffffff8);
  *puVar3 = param_1[1];
  puVar5 = (ulong *)param_1[1];
  if (puVar5 == (ulong *)0x0) {
    puVar6 = (undefined8 *)param_1[2];
    lVar7 = **(long **)*puVar6;
    puVar5 = *(ulong **)(lVar7 + 0x950);
    if ((puVar5 <= puVar3) && (uVar2 = *(uint *)(lVar7 + 0x960), puVar3 < puVar5 + (ulong)uVar2 * 2)
       ) {
      if (uVar2 != 0) {
        uVar4 = (ulong)(((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9) & uVar2 - 1);
        if (puVar6 == (undefined8 *)puVar5[uVar4 * 2]) {
LAB_00f0f764:
          puVar5[uVar4 * 2] = 0xfffffffffffffff0;
          *(int *)(lVar7 + 0x958) = *(int *)(lVar7 + 0x958) + -1;
          *(int *)(lVar7 + 0x95c) = *(int *)(lVar7 + 0x95c) + 1;
          puVar6 = (undefined8 *)param_1[2];
        }
        else if ((undefined8 *)puVar5[uVar4 * 2] != (undefined8 *)&DAT_fffffffffffffff8) {
          iVar8 = 1;
          do {
            uVar1 = (int)uVar4 + iVar8;
            iVar8 = iVar8 + 1;
            uVar4 = (ulong)(uVar1 & uVar2 - 1);
            if (puVar6 == (undefined8 *)puVar5[uVar4 * 2]) goto LAB_00f0f764;
          } while ((undefined8 *)puVar5[uVar4 * 2] != (undefined8 *)&DAT_fffffffffffffff8);
        }
      }
      *(byte *)((long)puVar6 + 0x11) = *(byte *)((long)puVar6 + 0x11) & 0xfe;
      return;
    }
  }
  else {
    *puVar5 = *puVar5 & 7 | (ulong)puVar3;
  }
  return;
}

