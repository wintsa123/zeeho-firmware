// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dbb1e0
// address: 0xdbb1e0
// body: available
// range: 0xdbb1e0-0xdbb2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dbb1e0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  
  lVar3 = *(long *)(param_3 + 0x38);
  bVar1 = *(byte *)(lVar3 + 8);
  if (((5 < (byte)(bVar1 - 1)) && (bVar1 != 0xf)) &&
     (uVar5 = (uint)bVar1, (uVar5 & 0xfffffffd) != 9)) {
    if (((1 < uVar5 - 0xd) && (uVar5 != 0x10)) || (cVar2 = FUN_00f05638(lVar3,0), cVar2 == '\0')) {
      *(undefined4 *)(param_1 + 1) = 1;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 3) = 1;
      param_1[2] = 0;
      return param_1;
    }
    lVar3 = *(long *)(param_3 + 0x38);
    bVar1 = *(byte *)(lVar3 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00dbb2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar4 = (undefined8 *)
           (*(code *)((long)(char)(&DAT_012ac6c8)[bVar1 - 1] * 4 + 0xdbb2b4))(&DAT_012ac6c8,lVar3);
  return puVar4;
}

