// 功能：功能未能确认；函数体调用了 FUN_0029e3c0。
// rea decompile_all
// name: FUN_002c8020
// address: 0x2c8020
// body: available
// range: 0x2c8020-0x2c814b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c8148 to 0x29e3c0 FUN_0029e3c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c8020(uint *param_1,uint param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *param_1;
  if (uVar2 == 0x8d41) {
    uVar1 = FUN_0029e3c0(*(undefined8 *)(param_1 + 0x18));
    return uVar1;
  }
  if (uVar2 == 0x8c1a) {
LAB_002c8068:
    uVar2 = (param_1[2] + param_2 * *(byte *)(*(long *)(param_1 + 0x1a) + 0x5a0)) *
            (uint)*(byte *)(*(long *)(param_1 + 0x1a) + 0x5a1);
    *param_3 = uVar2;
    goto LAB_002c80f0;
  }
  if (uVar2 < 0x8c1b) {
    if (uVar2 != 0x806f) {
      if (uVar2 == 0x8513) goto LAB_002c80b0;
      if (uVar2 != 0xde1) goto LAB_002c80a8;
    }
    goto LAB_002c812c;
  }
  if (uVar2 == 0x9009) {
LAB_002c80b0:
    uVar2 = param_2 % 6 +
            (param_1[2] + (param_2 / 6) * (uint)*(byte *)(*(long *)(param_1 + 0x1a) + 0x5a0)) *
            (uint)*(byte *)(*(long *)(param_1 + 0x1a) + 0x5a1);
    *param_3 = uVar2;
    goto LAB_002c80f0;
  }
  if (uVar2 < 0x900a) {
    if (uVar2 == 0x8d65) goto LAB_002c812c;
  }
  else {
    if (uVar2 == 0x9100) {
LAB_002c812c:
      uVar2 = (uint)*(byte *)(*(long *)(param_1 + 0x1a) + 0x5a1) * param_1[2];
      *param_3 = uVar2;
      goto LAB_002c80f0;
    }
    if (uVar2 == 0x9102) goto LAB_002c8068;
  }
LAB_002c80a8:
  uVar2 = *param_3;
LAB_002c80f0:
  lVar3 = *(long *)(param_1 + 0x1a);
  uVar1 = 0;
  if (uVar2 < (uint)*(ushort *)(lVar3 + 0x5a2) * (uint)*(byte *)(lVar3 + 0x5a0) *
              (uint)*(byte *)(lVar3 + 0x5a1)) {
    uVar1 = *(undefined8 *)(*(long *)(lVar3 + 0x5b0) + (ulong)uVar2 * 8);
  }
  return uVar1;
}

