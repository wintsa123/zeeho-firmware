// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x4c) 分派处理分支。
// rea decompile_all
// name: FUN_00621a38
// address: 0x621a38
// body: available
// range: 0x621a38-0x621bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00621a38(long param_1,long param_2,undefined8 param_3,int param_4,undefined8 param_5,
            undefined1 (*param_6) [12])

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined1 auVar4 [12];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  if (*(short *)(param_2 + 0x18) != 7) {
    return 0;
  }
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  switch(*(undefined4 *)(param_2 + 0x4c)) {
  case 10:
    bVar2 = 0x54;
    iVar1 = 2;
    break;
  case 0xb:
    bVar2 = 0x53;
    iVar1 = 2;
    break;
  case 0xc:
    bVar2 = 0x6a;
    iVar1 = 2;
    break;
  case 0xd:
    bVar2 = 0x66;
    iVar1 = 2;
    break;
  default:
    uVar3 = 0;
    goto LAB_00621adc;
  case 0x11:
    bVar2 = 0x49;
    iVar1 = 0;
    break;
  case 0x12:
    bVar2 = 0x54;
    iVar1 = 1;
    break;
  case 0x13:
    bVar2 = 0x53;
    iVar1 = 1;
    break;
  case 0x14:
    bVar2 = 0x6a;
    iVar1 = 1;
    break;
  case 0x15:
    bVar2 = 0x66;
    iVar1 = 1;
    break;
  case 0x16:
    bVar2 = 0x71;
    iVar1 = 0;
  }
  uVar3 = 0;
  if (param_4 == iVar1) {
    local_18 = CONCAT71((uint7)bVar2,0x10);
    uVar3 = 1;
    auVar4 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),local_18,&local_10,6,0,1,0);
    *param_6 = auVar4;
  }
LAB_00621adc:
  if (local_10 == 0) {
    return uVar3;
  }
  FUN_00ef1b74(&local_10);
  return uVar3;
}

