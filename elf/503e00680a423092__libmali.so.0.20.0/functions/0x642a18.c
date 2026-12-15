// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00642a18
// address: 0x642a18
// body: available
// range: 0x642a18-0x642b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00642a18(long *param_1,long param_2,ulong param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  long extraout_x1;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if (*(short *)(param_2 + 0x18) == 0x127) {
    return true;
  }
  if ((*(short *)(param_2 + 0x18) == 0x118) &&
     (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0x127)) {
    plVar7 = *(long **)(**(long **)(param_2 + 0x20) + 0x20);
    lVar4 = (param_3 & 0xffffffff) * 0x10;
    uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar4);
    lVar6 = *(long *)(*plVar7 + 0x28);
    lVar5 = (ulong)*(uint *)(plVar7 + 1) * 0x10;
    cVar2 = *(char *)(lVar6 + lVar5);
    lVar5 = *(long *)(lVar6 + lVar5 + 8);
    switch(uVar1) {
    case 2:
      cVar3 = '\x0f';
      lVar4 = 0;
      break;
    case 3:
      cVar3 = '\x1a';
      lVar4 = 0;
      break;
    case 4:
      cVar3 = '$';
      lVar4 = 0;
      break;
    case 5:
      cVar3 = '-';
      lVar4 = 0;
      break;
    case 6:
      cVar3 = '5';
      lVar4 = 0;
      break;
    default:
      cVar3 = FUN_00b45044(*(undefined8 *)(*param_1 + 0x30),uVar1,
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar4 + 8),2);
      lVar4 = extraout_x1;
      break;
    case 8:
      cVar3 = 'Z';
      lVar4 = 0;
      break;
    case 9:
      cVar3 = '`';
      lVar4 = 0;
      break;
    case 10:
      cVar3 = 'f';
      lVar4 = 0;
    }
    if (cVar2 == cVar3) {
      if (cVar2 == '\0') {
        return lVar5 == lVar4;
      }
      return true;
    }
  }
  return false;
}

