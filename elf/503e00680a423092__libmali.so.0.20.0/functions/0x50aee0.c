// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0050aee0
// address: 0x50aee0
// body: available
// range: 0x50aee0-0x50afdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0050aee0(long param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  long *plVar3;
  long lVar4;
  
  switch(param_3) {
  case 0:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2b8);
    break;
  case 1:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2c0);
    break;
  case 2:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2c8);
    break;
  case 3:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2d0);
    break;
  case 4:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2d8);
    break;
  case 5:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2e0);
    break;
  case 6:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2e8);
    break;
  case 7:
  case 10:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2f0);
    break;
  case 8:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x2f8);
    break;
  case 9:
    plVar3 = *(long **)(*(long *)(param_1 + 0x88) + 0x300);
    break;
  default:
    goto switchD_0050af08_default;
  }
  sVar2 = strlen(param_2);
  for (; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    lVar4 = plVar3[1];
    iVar1 = FUN_0053e6a0(*(undefined8 *)(lVar4 + 0x10),param_2,(int)sVar2 + 1);
    if (iVar1 == 0) {
      return lVar4;
    }
  }
switchD_0050af08_default:
  return 0;
}

