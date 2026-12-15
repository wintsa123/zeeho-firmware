// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e99134。
// rea decompile_all
// name: FUN_00c3fa8c
// address: 0xc3fa8c
// body: available
// range: 0xc3fa8c-0xc3fbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00c3fa8c(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  
  if (*(byte *)(param_2 + 2) == 0xe) {
    lVar2 = FUN_00fcdc28();
    plVar5 = param_2 + 4;
    if (param_2[4] == lVar2) {
      plVar5 = (long *)(param_2[5] + 8);
    }
LAB_00c3fb8c:
    return (*(byte *)((long)plVar5 + 0x12) & 7) == 1;
  }
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(char *)(*param_2 + 8) == '\x10')) {
    lVar2 = FUN_00e99134(param_2);
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0x10) == '\x0e')) {
      lVar4 = FUN_00fcdc28();
      plVar5 = (long *)(lVar2 + 0x20);
      if (*(long *)(lVar2 + 0x20) == lVar4) {
        plVar5 = (long *)(*(long *)(lVar2 + 0x28) + 8);
      }
      goto LAB_00c3fb8c;
    }
    iVar7 = 0;
    bVar6 = 0;
    iVar1 = (int)*(undefined8 *)(*param_2 + 0x20);
    if (iVar1 != 0) {
      do {
        lVar2 = FUN_00e98888(param_2,iVar7);
        if (lVar2 == 0) goto LAB_00c3fb5c;
        if (*(char *)(lVar2 + 0x10) != '\t') {
          if (*(char *)(lVar2 + 0x10) != '\x0e') goto LAB_00c3fb5c;
          lVar3 = FUN_00fcdc28();
          lVar4 = lVar2 + 0x20;
          if (*(long *)(lVar2 + 0x20) == lVar3) {
            lVar4 = *(long *)(lVar2 + 0x28) + 8;
          }
          bVar6 = *(byte *)(lVar4 + 0x12) & 7;
          if (bVar6 != 1) goto LAB_00c3fb5c;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar1);
    }
  }
  else {
LAB_00c3fb5c:
    bVar6 = 0;
  }
  return bVar6;
}

