// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00a882c0
// address: 0xa882c0
// body: available
// range: 0xa882c0-0xa883af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a882c0(long param_1,long param_2,long param_3,char param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *(long *)(param_2 + 0x10) = param_3;
  *(char *)(param_2 + 0x19) = param_4;
  lVar3 = *(long *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0xa20) != '\0') {
    if (param_4 != '\0') {
      FUN_00adb590(param_6,*(undefined8 *)(param_3 + 8),param_2 + 0x1a,*(long *)(lVar3 + 0xc10),
                   *(long *)(lVar3 + 0xc18) - *(long *)(lVar3 + 0xc10) >> 2,*(long *)(lVar3 + 0xa28)
                   ,*(long *)(lVar3 + 0xa30) - *(long *)(lVar3 + 0xa28) >> 2);
      return;
    }
    lVar1 = *(long *)(lVar3 + 0xc10);
    lVar2 = *(long *)(lVar3 + 0xa28);
    if (DAT_013eba48 != '\0') {
      FUN_00ad9304(param_6,*(undefined8 *)(param_3 + 8),
                   *(long *)(lVar3 + 0xa10) + (ulong)*(uint *)(param_3 + 0xd8) * 0x40,param_2 + 0x1a
                   ,lVar1,*(long *)(lVar3 + 0xc18) - lVar1 >> 2,lVar2,
                   *(long *)(lVar3 + 0xa30) - lVar2 >> 2);
      return;
    }
    FUN_00ad964c(param_5,*(undefined8 *)(param_3 + 8),
                 *(long *)(lVar3 + 0xa10) + (ulong)*(uint *)(param_3 + 0xd8) * 0x40,param_2 + 0x1a,
                 lVar1,*(long *)(lVar3 + 0xc18) - lVar1 >> 2,lVar2,
                 *(long *)(lVar3 + 0xa30) - lVar2 >> 2);
  }
  return;
}

