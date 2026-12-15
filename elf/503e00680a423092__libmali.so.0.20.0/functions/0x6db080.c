// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: FUN_006db080
// address: 0x6db080
// body: available
// range: 0x6db080-0x6db23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006db080(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar4 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if ((((lVar4 != 0) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10), lVar4 != 0))
      && ((*(uint *)(lVar4 + 0x38) >> 1 & 1) != 0)) && (*(int *)(lVar4 + 0xc) != 0)) {
    lVar4 = FUN_00efcee8(param_3,"function_metadata",0x11);
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x6db23c);
      (*pcVar3)();
    }
    lVar8 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
    uVar1 = *(uint *)(lVar8 + 0xc);
    *(uint *)(param_2 + 0xc) = uVar1;
    lVar4 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar1 * 0x30);
    *(long *)(param_2 + 0x18) = lVar4;
    if (*(int *)(param_2 + 0xc) != 0) {
      uVar9 = 0;
      while( true ) {
        lVar6 = *(long *)(lVar8 + 0x18);
        lVar7 = uVar9 * 0x30;
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        uVar2 = *(uint *)(lVar6 + lVar7);
        pcVar5 = (char *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar2);
        strncpy(pcVar5,*(char **)(lVar6 + lVar7 + 8),(ulong)uVar2);
        *(uint *)(lVar4 + lVar7) = uVar2;
        *(char **)(lVar4 + lVar7 + 8) = pcVar5;
        *(undefined4 *)(*(long *)(param_2 + 0x18) + lVar7 + 0x10) =
             *(undefined4 *)(*(long *)(lVar8 + 0x18) + lVar7 + 0x10);
        lVar4 = *(long *)(lVar8 + 0x18) + lVar7;
        lVar6 = *(long *)(param_2 + 0x18) + lVar7;
        uVar2 = *(uint *)(lVar4 + 0x18);
        pcVar5 = (char *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar2);
        strncpy(pcVar5,*(char **)(lVar4 + 0x20),(ulong)uVar2);
        *(uint *)(lVar6 + 0x18) = uVar2;
        *(char **)(lVar6 + 0x20) = pcVar5;
        *(undefined4 *)(*(long *)(param_2 + 0x18) + lVar7 + 0x28) =
             *(undefined4 *)(*(long *)(lVar8 + 0x18) + lVar7 + 0x28);
        if (*(uint *)(param_2 + 0xc) <= uVar1) break;
        lVar4 = *(long *)(param_2 + 0x18);
      }
    }
  }
  return 1;
}

