// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_0020ca20
// address: 0x20ca20
// body: available
// range: 0x20ca20-0x20cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020ca20(long param_1,long param_2,long param_3,long param_4,undefined4 *param_5,
                 long param_6,long param_7,long param_8)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long local_10;
  long local_8;
  
  cVar3 = FUN_004d6840(param_2,param_6,5,0);
  if (cVar3 == '\0') {
    local_10 = 0;
    local_8 = 0;
    cVar3 = FUN_0020c988(param_2,&local_10);
    if ((cVar3 != '\0') && (cVar3 = FUN_0020c988(param_6,&local_8), cVar3 != '\0')) {
      return local_10 == local_8;
    }
    iVar1 = *(int *)(param_6 + 0x48);
    if (iVar1 != 0xe1 && iVar1 != 0x40) {
      return true;
    }
    iVar2 = *(int *)(param_2 + 0x48);
    if (iVar2 != 0xe1 && iVar2 != 0x40) {
      return true;
    }
    if (iVar1 != iVar2) {
      return false;
    }
    if (iVar1 == 0x40) {
      if (*(long *)(param_2 + 0x98) != *(long *)(param_6 + 0x98)) {
        return false;
      }
    }
    else if (iVar1 == 0xe1) {
      return false;
    }
  }
  if ((param_3 == 0) || (param_7 == 0)) {
    if (param_3 != param_7) {
      return true;
    }
  }
  else {
    cVar3 = FUN_004d6840(param_3,param_7,5,0);
    if (cVar3 == '\0') {
      return true;
    }
  }
  if ((param_8 == -1) || (param_4 == -1)) {
    return true;
  }
  lVar5 = FUN_004c8ea0(param_1,0);
  uVar4 = FUN_0050b4c0(*(undefined4 *)(lVar5 + 0x44));
  switch(uVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 10:
    uVar6 = 1;
    uVar7 = 1;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    uVar7 = FUN_0050b4e0(*(undefined4 *)(param_1 + 0x44));
    uVar7 = uVar7 & 0xffffffff;
    uVar6 = FUN_0050b4e0(*param_5);
    uVar6 = uVar6 & 0xffffffff;
    break;
  default:
    uVar6 = 0;
    uVar7 = 0;
  }
  if (param_4 < param_8) {
    return param_8 < (long)(param_4 + uVar7);
  }
  return param_4 < (long)(param_8 + uVar6);
}

