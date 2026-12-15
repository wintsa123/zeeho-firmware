// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002f5b80
// address: 0x2f5b80
// body: available
// range: 0x2f5b80-0x2f5caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f5b80(float param_1,float param_2,long param_3,long param_4,char param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_5 == '\0') {
    uVar4 = 0;
    uVar5 = 0x1fff;
    goto LAB_002f5be4;
  }
  if (param_1 <= 0.0) {
    uVar4 = 0;
    if (param_2 <= 0.0) {
      uVar5 = 0;
      goto LAB_002f5be4;
    }
LAB_002f5ba8:
    if (31.996094 < param_2) {
      uVar5 = 0x1fff;
    }
    else {
LAB_002f5bb4:
      uVar5 = (int)(param_2 * 256.0 + 0.5) & 0xffff;
LAB_002f5bc8:
      if (uVar5 < uVar4) goto LAB_002f5c68;
    }
  }
  else {
    if (31.996094 < param_1) {
      if (0.0 < param_2) {
        uVar4 = 0x1fff;
        goto LAB_002f5ba8;
      }
LAB_002f5c68:
      uVar4 = 0x1fff;
      uVar5 = 0x1fff;
      goto LAB_002f5be4;
    }
    uVar4 = (int)(param_1 * 256.0 + 0.5) & 0xffff;
    if (param_2 <= 0.0) {
      uVar5 = 0;
      goto LAB_002f5bc8;
    }
    uVar5 = 0x1fff;
    if (param_2 <= 31.996094) goto LAB_002f5bb4;
    if (0x1fff < uVar4) goto LAB_002f5c68;
  }
  uVar5 = uVar5 & 0x1fff;
  uVar4 = uVar4 & 0x1fff;
LAB_002f5be4:
  uVar1 = *(ushort *)(param_3 + 4);
  uVar2 = uVar5 | *(ushort *)(param_3 + 6) & 0xffffe000;
  uVar3 = uVar4 | uVar1 & 0xffffe000;
  *(short *)(param_3 + 4) = (short)uVar3;
  if (*(ushort *)(param_3 + 6) == uVar2) {
    if (uVar1 == uVar3) {
      return 0;
    }
  }
  else {
    *(short *)(param_3 + 6) = (short)uVar2;
  }
  *(ushort *)(param_4 + 4) = (ushort)uVar4 | *(ushort *)(param_4 + 4) & 0xe000;
  *(ushort *)(param_4 + 6) = (ushort)uVar5 | *(ushort *)(param_4 + 6) & 0xe000;
  return 1;
}

