// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_007c399c
// address: 0x7c399c
// body: available
// range: 0x7c399c-0x7c3ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_007c399c(ulong *param_1,undefined4 param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong local_20;
  uint local_18;
  ulong local_10;
  uint local_8;
  
  switch(param_2) {
  case 0x35:
    local_18 = (uint)param_3[1];
    if (local_18 < 0x41) {
      local_20 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_20,param_3);
    }
    FUN_00fd8f54(&local_20,param_4);
    goto LAB_007c3cd0;
  case 0x36:
    local_18 = (uint)param_3[1];
    if (local_18 < 0x41) {
      local_20 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_20,param_3);
    }
    FUN_00fd90d4(&local_20,param_4);
LAB_007c3cd0:
    *param_1 = local_20;
    *(uint *)(param_1 + 1) = local_18;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  case 0x37:
    FUN_00fdd888(&local_10,param_3,param_4);
    break;
  case 0x38:
    uVar1 = param_4[1];
    if ((uint)uVar1 < 0x41) {
      bVar2 = *param_4 == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_4);
      bVar2 = (uint)uVar1 == uVar4;
    }
    if (bVar2) goto switchD_007c39f8_caseD_3c;
    FUN_00fdb0d0(&local_10,param_3,param_4);
    break;
  case 0x39:
    uVar1 = param_4[1];
    if ((uint)uVar1 < 0x41) {
      bVar2 = *param_4 == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_4);
      bVar2 = (uint)uVar1 == uVar4;
    }
    if (bVar2) goto switchD_007c39f8_caseD_3c;
    FUN_00fdad98(&local_10,param_3,param_4);
    break;
  case 0x3a:
    uVar1 = param_4[1];
    if ((uint)uVar1 < 0x41) {
      bVar2 = *param_4 == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_4);
      bVar2 = (uint)uVar1 == uVar4;
    }
    if (bVar2) goto switchD_007c39f8_caseD_3c;
    FUN_00fdba9c(&local_10,param_3,param_4);
    break;
  case 0x3b:
    uVar1 = param_4[1];
    if ((uint)uVar1 < 0x41) {
      bVar2 = *param_4 == 0;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_4);
      bVar2 = (uint)uVar1 == uVar4;
    }
    if (bVar2) goto switchD_007c39f8_caseD_3c;
    FUN_00fdb3c8(&local_10,param_3,param_4);
    break;
  default:
switchD_007c39f8_caseD_3c:
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 1;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  case 0x4d:
    FUN_00fdcc84(&local_10,param_3,param_4);
    break;
  case 0x4e:
    FUN_00fdce08(&local_10,param_3,param_4);
    break;
  case 0x4f:
    FUN_00fdcef4(&local_10,param_3,param_4);
    break;
  case 0x50:
    FUN_00fdd078(&local_10,param_3,param_4);
    break;
  case 0x7e:
    iVar3 = FUN_00fd9610(param_3,param_4);
    goto LAB_007c3b98;
  case 0x7f:
    iVar3 = FUN_00fd9610(param_3,param_4);
    goto LAB_007c3c2c;
  case 0x80:
    iVar3 = FUN_00fd9598(param_3,param_4);
LAB_007c3b98:
    if (0 < iVar3) {
      param_3 = param_4;
    }
    uVar4 = (uint)param_3[1];
    *(uint *)(param_1 + 1) = uVar4;
joined_r0x007c3c40:
    if (uVar4 < 0x41) {
      *param_1 = *param_3;
    }
    else {
      FUN_00fd8bd8(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  case 0x81:
    iVar3 = FUN_00fd9598(param_3,param_4);
LAB_007c3c2c:
    if (iVar3 < 0) {
      param_3 = param_4;
    }
    uVar4 = (uint)param_3[1];
    *(uint *)(param_1 + 1) = uVar4;
    goto joined_r0x007c3c40;
  case 0x82:
    local_18 = (uint)param_3[1];
    if (local_18 < 0x41) {
      local_20 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_20,param_3);
      if (0x40 < local_18) {
        FUN_00fd925c(&local_20,param_4);
        goto LAB_007c3acc;
      }
    }
    local_20 = local_20 & *param_4;
    goto LAB_007c3acc;
  case 0x83:
    local_18 = (uint)param_3[1];
    if (local_18 < 0x41) {
      local_20 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_20,param_3);
      if (0x40 < local_18) {
        FUN_00fd9360(&local_20,param_4);
        goto LAB_007c3acc;
      }
    }
    local_20 = local_20 | *param_4;
    goto LAB_007c3acc;
  case 0x84:
    local_18 = (uint)param_3[1];
    if (local_18 < 0x41) {
      local_20 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_20,param_3);
      if (0x40 < local_18) {
        FUN_00fd9464(&local_20,param_4);
        goto LAB_007c3acc;
      }
    }
    local_20 = local_20 ^ *param_4;
LAB_007c3acc:
    *(uint *)(param_1 + 1) = local_18;
    *param_1 = local_20;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  case 0x86:
    local_8 = (uint)param_3[1];
    if (local_8 < 0x41) {
      local_10 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_10,param_3);
    }
    FUN_00fde1d0(&local_10,param_4);
    break;
  case 0x87:
    local_8 = (uint)param_3[1];
    if (local_8 < 0x41) {
      local_10 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_10,param_3);
    }
    FUN_00fda810(&local_10,param_4);
    break;
  case 0x88:
    local_8 = (uint)param_3[1];
    if (local_8 < 0x41) {
      local_10 = *param_3;
    }
    else {
      FUN_00fd8bd8(&local_10,param_3);
    }
    FUN_00fe0938(&local_10,param_4);
    break;
  case 0x89:
    FUN_00fe10fc(&local_10,param_3,param_4);
    break;
  case 0x8a:
    FUN_00fe1408(&local_10,param_3,param_4);
  }
  *param_1 = local_10;
  *(undefined1 *)(param_1 + 2) = 1;
  *(uint *)(param_1 + 1) = local_8;
  return param_1;
}

