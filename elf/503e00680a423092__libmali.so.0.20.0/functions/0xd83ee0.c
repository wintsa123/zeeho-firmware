// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00d83ee0
// address: 0xd83ee0
// body: available
// range: 0xd83ee0-0xd840e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d83ee0(undefined8 *param_1,int param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  int local_8;
  undefined1 local_4;
  
  if (param_2 - 0xcU < 0x12) {
    lVar3 = FUN_00d78008(param_2,*param_3,param_3[1],param_5);
    return lVar3;
  }
  if (param_2 - 0x25U < 0xd) {
    lVar3 = FUN_00d809a8(param_2,*param_3);
    return lVar3;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) goto LAB_00d83fbc;
    if (*(short *)((long)param_1 + 0x12) != 0x21) {
      lVar3 = FUN_00e9be78(param_1,param_3,param_4,*param_1,0,0);
      return lVar3;
    }
LAB_00d83f74:
    lVar3 = FUN_00d82ed8(param_1,param_3,param_4,param_5,param_6);
    if (lVar3 != 0) {
      return lVar3;
    }
switchD_00d83fd0_caseD_34:
    uVar4 = FUN_00eff740(param_1);
    bVar1 = *(byte *)((long)param_1 + 0x11) >> 2;
    local_4 = bVar1 != 0;
    if ((bool)local_4) {
      local_8 = bVar1 - 1;
    }
    lVar3 = FUN_00e9b3a8(uVar4,*param_3,param_3 + 1,param_4 + -1,
                         *(byte *)((long)param_1 + 0x11) >> 1 & 1,&local_8,0);
  }
  else {
    if (bVar1 == 0x39) goto LAB_00d83f74;
LAB_00d83fbc:
    switch(param_2) {
    case 0x34:
    case 0x35:
      goto switchD_00d83fd0_caseD_34;
    case 0x37:
      lVar3 = param_3[param_4 + -1];
      if (*(char *)(lVar3 + 0x10) == '\0') {
        cVar2 = FUN_00d78978((ulong)param_1 | 4,lVar3);
        if (cVar2 != '\0') {
          lVar3 = FUN_00d82144((ulong)param_1 | 4,lVar3,param_3,param_4 + -1,param_6);
          return lVar3;
        }
      }
    default:
      lVar3 = 0;
      break;
    case 0x38:
      lVar3 = FUN_00e9b2ec(*param_3,param_3[1],param_3[2],0);
      break;
    case 0x3c:
      lVar3 = FUN_00e9baa4(*param_3,param_3[1],0);
      break;
    case 0x3d:
      lVar3 = FUN_00e9bb60(*param_3,param_3[1],param_3[2],0);
      break;
    case 0x3e:
      lVar3 = FUN_00e9bc1c(*param_3,param_3[1],param_3[2],0);
    }
  }
  return lVar3;
}

