// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0098e12c
// address: 0x98e12c
// body: available
// range: 0x98e12c-0x98e1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0098e12c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  
  uVar5 = FUN_00961060(*(undefined8 *)(param_2 + 8));
  iVar8 = *(int *)(param_1[1] + 0x260);
  lVar7 = *(long *)(param_1[1] + 0x250);
  if (iVar8 != 0) {
    uVar2 = iVar8 - 1;
    uVar6 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
    lVar3 = uVar6 * 0x10;
    if (uVar5 == *(ulong *)(lVar7 + lVar3)) {
LAB_0098e174:
      return *(undefined4 *)
              (*(long *)*param_1 + (ulong)*(uint *)(*(long *)(lVar7 + lVar3 + 8) + 0x148) * 4);
    }
    if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar6 * 0x10;
        if (uVar5 == *(ulong *)(lVar7 + lVar3)) goto LAB_0098e174;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x98e1cc);
  (*pcVar4)();
}

