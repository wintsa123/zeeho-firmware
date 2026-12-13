// 功能：功能未能确认；函数体调用了 FUN_0101f278。
// rea decompile_all
// name: FUN_00fc1aac
// address: 0xfc1aac
// body: available
// range: 0xfc1aac-0xfc1df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc1aac(long *param_1,uint param_2,uint param_3,ulong param_4,ulong param_5,ulong param_6,
                 uint param_7,uint param_8,ulong param_9,ulong param_10)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  ulong local_30;
  undefined8 local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar2 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_58 = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((int)param_1[2] - 1U < 2) {
    local_58 = param_2;
  }
  FUN_0101f278(param_1[1],&local_58,4);
  uVar2 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  local_54 = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((int)param_1[2] - 1U < 2) {
    local_54 = param_3;
  }
  FUN_0101f278(param_1[1],&local_54,4);
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_50 = (uint)param_4;
    uVar2 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
    if (1 < (int)param_1[2] - 1U) {
      local_50 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(param_1[1],&local_50,4);
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  else {
    uVar3 = (param_4 & 0xff00ff00ff00ff00) >> 8 | (param_4 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    local_30 = uVar3 >> 0x20 | uVar3 << 0x20;
    if ((int)param_1[2] - 1U < 2) {
      local_30 = param_4;
    }
    FUN_0101f278(param_1[1],&local_30,8);
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  if ((bVar1 >> 1 & 1) == 0) {
    local_4c = 0;
    FUN_0101f278(param_1[1],&local_4c,4);
    iVar4 = (int)param_1[2];
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  else {
    local_28 = 0;
    FUN_0101f278(param_1[1],&local_28,8);
    iVar4 = (int)param_1[2];
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  if ((bVar1 >> 1 & 1) == 0) {
    local_48 = (uint)param_5;
    uVar2 = (local_48 & 0xff00ff00) >> 8 | (local_48 & 0xff00ff) << 8;
    if (1 < iVar4 - 1U) {
      local_48 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(param_1[1],&local_48,4);
    iVar4 = (int)param_1[2];
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  else {
    uVar3 = (param_5 & 0xff00ff00ff00ff00) >> 8 | (param_5 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    local_20 = uVar3 >> 0x20 | uVar3 << 0x20;
    if (iVar4 - 1U < 2) {
      local_20 = param_5;
    }
    FUN_0101f278(param_1[1],&local_20,8);
    iVar4 = (int)param_1[2];
    bVar1 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
  }
  if ((bVar1 >> 1 & 1) == 0) {
    local_44 = (uint)param_6;
    uVar2 = (local_44 & 0xff00ff00) >> 8 | (local_44 & 0xff00ff) << 8;
    if (1 < iVar4 - 1U) {
      local_44 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(param_1[1],&local_44,4);
  }
  else {
    uVar3 = (param_6 & 0xff00ff00ff00ff00) >> 8 | (param_6 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    local_18 = uVar3 >> 0x20 | uVar3 << 0x20;
    if (iVar4 - 1U < 2) {
      local_18 = param_6;
    }
    FUN_0101f278(param_1[1],&local_18,8);
  }
  uVar2 = (param_7 & 0xff00ff00) >> 8 | (param_7 & 0xff00ff) << 8;
  local_40 = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((int)param_1[2] - 1U < 2) {
    local_40 = param_7;
  }
  FUN_0101f278(param_1[1],&local_40,4);
  uVar2 = (param_8 & 0xff00ff00) >> 8 | (param_8 & 0xff00ff) << 8;
  local_3c = uVar2 >> 0x10 | uVar2 << 0x10;
  if ((int)param_1[2] - 1U < 2) {
    local_3c = param_8;
  }
  FUN_0101f278(param_1[1],&local_3c,4);
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_38 = (uint)param_9;
    uVar2 = (local_38 & 0xff00ff00) >> 8 | (local_38 & 0xff00ff) << 8;
    if (1 < (int)param_1[2] - 1U) {
      local_38 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(param_1[1],&local_38,4);
  }
  else {
    uVar3 = (param_9 & 0xff00ff00ff00ff00) >> 8 | (param_9 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    local_10 = uVar3 >> 0x20 | uVar3 << 0x20;
    if ((int)param_1[2] - 1U < 2) {
      local_10 = param_9;
    }
    FUN_0101f278(param_1[1],&local_10,8);
  }
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_34 = (uint)param_10;
    uVar2 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
    if (1 < (int)param_1[2] - 1U) {
      local_34 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(param_1[1],&local_34,4);
    return;
  }
  uVar3 = (param_10 & 0xff00ff00ff00ff00) >> 8 | (param_10 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  local_8 = uVar3 >> 0x20 | uVar3 << 0x20;
  if ((int)param_1[2] - 1U < 2) {
    local_8 = param_10;
  }
  FUN_0101f278(param_1[1],&local_8,8);
  return;
}

