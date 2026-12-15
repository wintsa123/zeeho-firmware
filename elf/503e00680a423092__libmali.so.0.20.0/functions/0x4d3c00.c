// 功能：功能未能确认；可见将 0xffffffffffffff00 写入 lVar5 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_004d3c00
// address: 0x4d3c00
// body: available
// range: 0x4d3c00-0x4d3de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d3c00(long param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  if (((param_3 == 0x4a) && (iVar3 = FUN_0050b480(0x30202), iVar3 != 0)) &&
     (cVar2 = FUN_004aebe0(param_1,4), cVar2 != '\0')) {
    lVar4 = FUN_004cb1c0(param_1,param_2,0x30202);
  }
  else {
    lVar4 = FUN_004c8f40(param_2,param_3,0x30202);
  }
  if (lVar4 != 0) {
    uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
    if (((*(char *)(param_1 + 0x94) != '\0') || (cVar2 = FUN_004aebe0(param_1,8), cVar2 == '\0')) ||
       ((cVar2 = FUN_004aebe0(param_1,2), cVar2 != '\0' ||
        (lVar4 = FUN_004b2b80(param_1,lVar4), lVar4 != 0)))) {
      *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar1;
      iVar3 = FUN_0050b560(param_4,0x10202);
      if (iVar3 == 0) {
        return lVar4;
      }
      lVar5 = FUN_004c8f40(param_2,0x49,param_4);
      if ((lVar5 != 0) && (iVar3 = FUN_004d0e60(lVar5,0,lVar4), iVar3 != 0)) {
        *(undefined8 *)(lVar5 + 0x98) = 0xffffffffffffff00;
        *(undefined8 *)(lVar5 + 0xa0) = 0xffffffffffffffff;
        uVar1 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
        *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
        if ((*(char *)(param_1 + 0x94) != '\0') ||
           (((cVar2 = FUN_004aebe0(param_1,8), cVar2 == '\0' ||
             (cVar2 = FUN_004aebe0(param_1,2), cVar2 != '\0')) ||
            (lVar5 = FUN_004b2b80(param_1,lVar5), lVar5 != 0)))) {
          *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar1;
          return lVar5;
        }
      }
    }
  }
  return 0;
}

