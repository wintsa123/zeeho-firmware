// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0083266c
// address: 0x83266c
// body: available
// range: 0x83266c-0x83270f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0083266c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5,
                 undefined1 param_6)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  
  bVar2 = 0;
  if (param_5 != 0) {
    uVar4 = (ulong)(*(ushort *)(param_4 + 0x3a) - 1);
    if (*(char *)(*(long *)(param_4 + 0x28) + uVar4 * 0x10) == 'x') {
      while (lVar3 = *(long *)(param_4 + 0x30), lVar3 != 0) {
        iVar1 = *(int *)(lVar3 + 8);
        while ((int)uVar4 != iVar1) {
          lVar3 = *(long *)(lVar3 + 0x20);
          if (lVar3 == 0) goto LAB_008326f0;
          iVar1 = *(int *)(lVar3 + 8);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 == 0) break;
        param_6 = 0;
        uVar4 = (ulong)(*(ushort *)(lVar3 + 0x3a) - 1);
        param_4 = lVar3;
        if (*(char *)(*(long *)(lVar3 + 0x28) + uVar4 * 0x10) != 'x') break;
      }
    }
LAB_008326f0:
    bVar2 = FUN_008321d4(param_4,param_1,param_3,param_6);
    bVar2 = bVar2 ^ 1;
  }
  return bVar2;
}

