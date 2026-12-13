// 功能：功能未能确认；函数体调用了 FUN_006f3718、FUN_006f1d4c。
// rea decompile_all
// name: FUN_006f3ac4
// address: 0x6f3ac4
// body: available
// range: 0x6f3ac4-0x6f3bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006f3ac4(long *param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  byte *pbVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  
  plVar2 = (long *)(*param_1 + (param_3 & 0xffffffff) * 0x290);
  uVar7 = *(uint *)(plVar2 + 1);
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      lVar3 = *plVar2 + uVar8 * 0x28;
      if ((*(int *)(lVar3 + 4) == 0) && (*(int *)(lVar3 + 0x18) != 0)) {
        uVar9 = 0;
        do {
          pbVar4 = (byte *)(*(long *)(lVar3 + 0x10) + uVar9 * 3);
          uVar7 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar7;
          cVar5 = FUN_006f3718(param_2[0x2c4] + (param_3 & 0xffffffff) * 0x50,pbVar4[1],pbVar4[2],
                               *(undefined4 *)(lVar3 + 0xc));
          if (cVar5 != '\0') {
            uVar6 = FUN_006f1d4c(param_2[1],param_2 + 800,
                                 *(long *)(*param_2 + 0xd0) + (ulong)*pbVar4 * 0x280 + 0x270 +
                                 (ulong)pbVar4[1] * 8,"Invalid operand type",0x14);
            return uVar6;
          }
        } while (uVar7 < *(uint *)(lVar3 + 0x18));
        uVar7 = *(uint *)(plVar2 + 1);
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
    } while (uVar1 < uVar7);
  }
  return 0;
}

