// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0033ae40
// address: 0x33ae40
// body: available
// range: 0x33ae40-0x33afd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ae40(undefined8 param_1,ulong *param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long lStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar1 = (byte)param_3 & 1;
  uStack_48 = 0;
  local_38 = 0;
  local_30 = 0;
  local_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_50 = (ulong)bVar1;
  if ((param_3 & 1) == 0) goto LAB_0033ae80;
  uVar2 = (uint)(*param_2 >> 0xc) & 0xff;
  if (uVar2 - 0xa7 < 0x39) {
    local_50._0_4_ = (uint)bVar1;
    switch(uVar2) {
    case 0xa7:
    case 0xaf:
    case 0xbf:
      local_50 = CONCAT44(1,(uint)local_50);
      break;
    default:
      goto switchD_0033af70_caseD_a8;
    case 199:
    case 0xcf:
    case 0xd7:
    case 0xdf:
      local_50 = (ulong)(uint)local_50;
    }
  }
  else {
switchD_0033af70_caseD_a8:
    local_50._0_4_ = (uint)bVar1;
    local_50 = CONCAT44(2,(uint)local_50);
  }
LAB_0033ae80:
  uVar4 = param_3 >> 1 & 1;
  local_40 = uVar4 << 0x20;
  if ((int)uVar4 != 0) {
    switch((uint)(param_2[1] >> 0xc) & 0xff) {
    case 0xa7:
    case 0xaf:
    case 0xbf:
      local_38 = 1;
      break;
    default:
      local_38 = 2;
      break;
    case 199:
    case 0xcf:
    case 0xd7:
    case 0xdf:
      local_38 = 0;
    }
  }
  local_28 = param_3 >> 2 & 1;
  iVar3 = (int)local_28;
  if (iVar3 != 0) {
    switch((uint)(param_2[2] >> 0xc) & 0xff) {
    case 0xa7:
    case 0xaf:
    case 0xbf:
      local_28 = CONCAT44(1,iVar3);
      break;
    default:
      local_28 = CONCAT44(2,iVar3);
      break;
    case 199:
    case 0xcf:
    case 0xd7:
    case 0xdf:
    }
  }
  uVar4 = param_3 >> 3 & 1;
  lStack_18 = uVar4 << 0x20;
  if ((int)uVar4 != 0) {
    switch((uint)(param_2[3] >> 0xc) & 0xff) {
    case 0xa7:
    case 0xaf:
    case 0xbf:
      local_10 = 1;
      break;
    default:
      local_10 = 2;
      break;
    case 199:
    case 0xcf:
    case 0xd7:
    case 0xdf:
      local_10 = 0;
    }
  }
  FUN_003387c0(param_1,0xf,&local_50,0,0);
  return;
}

