// 功能：功能未能确认；函数体调用了 FUN_0029e3c0。
// rea decompile_all
// name: FUN_0027d300
// address: 0x27d300
// body: available
// range: 0x27d300-0x27d3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d318 to 0x29e3c0 FUN_0029e3c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027d300(long param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 8) == 1) {
    lVar5 = *(long *)(param_1 + 0x10);
    if ((*(int *)(lVar5 + 0x38) == 3) < *(byte *)(param_1 + 0x30)) {
      bVar1 = *(byte *)(lVar5 + 0x5a1);
      if (*(int *)(param_1 + 0x2c) != 0) {
        param_2 = param_2 + *(int *)(param_1 + 0x20);
      }
      uVar3 = 0;
      if (bVar1 != 0) {
        uVar3 = param_2 / bVar1;
      }
      uVar6 = (uint)bVar1;
      param_2 = param_2 - uVar3 * uVar6;
      if ((uVar3 < *(ushort *)(lVar5 + 0x5a2)) && (param_2 < uVar6)) {
        bVar2 = *(byte *)(lVar5 + 0x5a0);
        if (((uint)*(byte *)(param_1 + 0x18) < (uint)bVar2) &&
           (param_2 = param_2 + ((uint)*(byte *)(param_1 + 0x18) + uVar3 * bVar2) * uVar6,
           param_2 < (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar2 * (uint)bVar1)) {
LAB_0027d3cc:
          return *(undefined8 *)(*(long *)(lVar5 + 0x5b0) + (ulong)param_2 * 8);
        }
      }
    }
    else if (*(uint *)(param_1 + 0x20) < (uint)*(ushort *)(lVar5 + 0x5a2)) {
      bVar1 = *(byte *)(lVar5 + 0x5a1);
      if ((uint)*(byte *)(param_1 + 0x19) < (uint)bVar1) {
        bVar2 = *(byte *)(lVar5 + 0x5a0);
        if (((uint)*(byte *)(param_1 + 0x18) < (uint)bVar2) &&
           (param_2 = (uint)*(byte *)(param_1 + 0x19) +
                      ((uint)*(byte *)(param_1 + 0x18) + (uint)bVar2 * *(uint *)(param_1 + 0x20)) *
                      (uint)bVar1,
           param_2 < (uint)*(ushort *)(lVar5 + 0x5a2) * (uint)bVar2 * (uint)bVar1))
        goto LAB_0027d3cc;
      }
    }
  }
  else if (*(int *)(param_1 + 8) == 2) {
    uVar4 = FUN_0029e3c0(*(undefined8 *)(param_1 + 0x10));
    return uVar4;
  }
  return 0;
}

