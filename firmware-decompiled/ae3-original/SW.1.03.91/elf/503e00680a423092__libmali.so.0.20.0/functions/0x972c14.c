// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00972c14
// address: 0x972c14
// body: available
// range: 0x972c14-0x972d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x972d7c to 0xfe86f0 FUN_00fe86f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00972c14(undefined8 *param_1,char *param_2,uint *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) & 0x80;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  param_1[3] = 0;
  *(ushort *)((long)param_1 + 0xc) = *(ushort *)((long)param_1 + 0xc) & 0xfc7f;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) & 0xe3;
  param_1[8] = 0;
  param_1[10] = param_1 + 0xe;
  param_1[9] = &DAT_013fabe0;
  param_1[0xb] = param_1 + 0xe;
  *(undefined4 *)(param_1 + 0xc) = 4;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = &PTR_LAB_013a5300;
  *(undefined1 *)((long)param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *param_1 = &PTR_FUN_013a5370;
  param_1[0x17] = param_1;
  param_1[0x16] = &PTR_LAB_013a5320;
  param_1[0x18] = param_1 + 0x1a;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 8;
  if (param_2 == (char *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = strlen(param_2);
  }
  FUN_00fe772c(param_1,param_2,sVar1);
  *(byte *)((long)param_1 + 0xc) =
       *(byte *)((long)param_1 + 0xc) & 0x80 |
       *(byte *)((long)param_1 + 0xc) & 0x1f | (byte)((*param_3 & 3) << 5);
  uVar3 = *param_4;
  param_1[6] = param_4[1];
  param_1[5] = uVar3;
  FUN_009729ac(param_5,param_1);
  puVar2 = (undefined4 *)*param_6;
  *(undefined4 *)(param_1 + 0x13) = *puVar2;
  *(undefined1 *)((long)param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0x15) = *puVar2;
  FUN_00fe86f0(param_1);
  return;
}

