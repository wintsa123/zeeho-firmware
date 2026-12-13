// 功能：功能未能确认；根据 *(byte *)(param_1 + 0x20) & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00e43078
// address: 0xe43078
// body: available
// range: 0xe43078-0xe4320b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e43078(long param_1,undefined8 param_2,uint param_3)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined1 local_8;
  
  uVar4 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x10);
    if (bVar1 < 0x18) {
      if (bVar1 == 5) {
        if ((*(short *)(param_1 + 0x12) != 0x21) &&
           (1 < (ushort)(*(short *)(param_1 + 0x12) - 0x30U))) {
          return param_1;
        }
        goto LAB_00e430dc;
      }
      if (bVar1 != 1) goto LAB_00e43134;
      switch(*(byte *)(param_1 + 0x20) & 0xf) {
      case 0:
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
        lVar3 = *(long *)(param_1 + -0x18);
        break;
      case 2:
      case 4:
      case 9:
      case 10:
        goto switchD_00e431e4_caseD_2;
      default:
        goto switchD_00e431e4_default;
      }
    }
    else if (((bVar1 == 0x39) || (bVar1 == 0x48)) || (bVar1 == 0x49)) {
LAB_00e430dc:
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        plVar2 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar2 = *(long **)(param_1 + -8);
      }
      lVar3 = *plVar2;
    }
    else {
LAB_00e43134:
      if (bVar1 == 0x36) {
        return param_1;
      }
      if (bVar1 < 0x18) {
        return param_1;
      }
      if ((bVar1 == 0x4f) || (bVar1 == 0x1d)) {
switchD_00e431e4_default:
        lVar3 = FUN_00e43014(param_1);
        if (lVar3 != 0) goto LAB_00e430f8;
        if (*(byte *)(param_1 + 0x10) < 0x18) {
          return param_1;
        }
      }
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_8 = 1;
      local_30 = param_2;
      local_10 = param_1;
      lVar3 = FUN_00da61d8(param_1,&local_30,0);
      if (lVar3 == 0) {
        return param_1;
      }
    }
LAB_00e430f8:
    uVar4 = uVar4 + 1;
    param_1 = lVar3;
  } while ((uVar4 < param_3) || (param_3 == 0));
switchD_00e431e4_caseD_2:
  return param_1;
}

