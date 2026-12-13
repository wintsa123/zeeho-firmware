// 功能：功能未能确认；可见调用方 egl_color_buffer_rgb_format_get_bpp。
// rea decompile_all
// name: FUN_00394aa0
// address: 0x394aa0
// body: available
// range: 0x394aa0-0x394b3b inclusive
// range: 0x394b6c-0x394b87 inclusive
// range: 0x394bf8-0x394c0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00394aa0(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
  if (uVar5 == 0) {
    return 0;
  }
  uVar1 = (uint)uVar5 & 0x3fffff;
  uVar2 = uVar1 >> 0xc & 0xff;
  if (((uVar1 >> 0x14 & 1) == 0) || (uVar2 < 0x14)) {
LAB_00394abc:
    if (0xf2 < uVar2) {
      uVar1 = (uint)(uVar5 >> 0x17);
      puVar3 = &DAT_011a3c30;
      goto joined_r0x00394b80;
    }
    puVar3 = (undefined2 *)(&DAT_011a1928 + (ulong)uVar2 * 0x24);
  }
  else if (uVar2 < 0x18) {
    puVar3 = (undefined2 *)(&DAT_011a4320 + (ulong)(uVar2 - 0x14) * 0x24);
  }
  else {
    if (1 < uVar2 - 0x3e) goto LAB_00394abc;
    puVar3 = (undefined2 *)(&DAT_011a4840 + (ulong)(uVar2 - 0x3e) * 0x24);
  }
  uVar1 = (uint)(uVar5 >> 0x17);
joined_r0x00394b80:
  uVar1 = (uVar1 & 0xf) - 1;
  if (uVar1 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x00394b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((long)(char)(&DAT_011a17e8)[uVar1] * 4 + 0x394b08))(puVar3);
    return uVar4;
  }
  return 0;
}

