// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f9cc00
// address: 0xf9cc00
// body: available
// range: 0xf9cc00-0xf9cf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9cc00(long param_1,void *param_2,ulong param_3,uint param_4,ulong param_5,ulong param_6,
                 ulong param_7,ulong param_8,uint param_9,uint param_10)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28 [2];
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x40))(*(long **)(param_1 + 0xd0));
  bVar1 = *(byte *)(*(long *)(param_1 + 8) + 8);
  local_48 = 0x1000000;
  if ((bVar1 & 1) != 0) {
    local_48 = 0x19000000;
  }
  bVar5 = (bVar1 & 1) != 0;
  iVar6 = 0x38;
  if (bVar5) {
    iVar6 = 0x48;
  }
  uVar8 = 0x19;
  if (!bVar5) {
    uVar8 = 1;
  }
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_48 = uVar8;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_48,4);
  iVar7 = 0x50;
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    iVar7 = 0x44;
  }
  uVar2 = iVar6 + iVar7 * param_4;
  uVar3 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  local_44 = uVar3 >> 0x10 | uVar3 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_44 = uVar2;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_44,4);
  lVar9 = *(long *)(param_1 + 0xd0);
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(void **)(lVar9 + 0x18)) < param_3) {
    FUN_0101f278(lVar9,param_2,param_3);
    lVar9 = *(long *)(param_1 + 0xd0);
  }
  else if (param_3 != 0) {
    memcpy(*(void **)(lVar9 + 0x18),param_2,param_3);
    *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + param_3;
    lVar9 = *(long *)(param_1 + 0xd0);
  }
  FUN_01020b34(lVar9,0x10 - (int)param_3);
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    local_40 = (uint)param_5;
    uVar2 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_40 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_40,4);
    local_3c = (uint)param_6;
    uVar2 = (local_3c & 0xff00ff00) >> 8 | (local_3c & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_3c = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_3c,4);
    local_38 = (uint)param_7;
    uVar2 = (local_38 & 0xff00ff00) >> 8 | (local_38 & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_38 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_38,4);
    local_34 = (uint)param_8;
    uVar2 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_34 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_34,4);
  }
  else {
    uVar4 = (param_5 & 0xff00ff00ff00ff00) >> 8 | (param_5 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    local_20 = uVar4 >> 0x20 | uVar4 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_20 = param_5;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_20,8);
    uVar4 = (param_6 & 0xff00ff00ff00ff00) >> 8 | (param_6 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    local_18 = uVar4 >> 0x20 | uVar4 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_18 = param_6;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_18,8);
    uVar4 = (param_7 & 0xff00ff00ff00ff00) >> 8 | (param_7 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    local_10 = uVar4 >> 0x20 | uVar4 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_10 = param_7;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_10,8);
    uVar4 = (param_8 & 0xff00ff00ff00ff00) >> 8 | (param_8 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    local_8 = uVar4 >> 0x20 | uVar4 << 0x20;
    if (*(int *)(param_1 + 0xd8) - 1U < 2) {
      local_8 = param_8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_8,8);
  }
  uVar2 = (param_9 & 0xff00ff00) >> 8 | (param_9 & 0xff00ff) << 8;
  local_30 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_30 = param_9;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_30,4);
  uVar2 = (param_10 & 0xff00ff00) >> 8 | (param_10 & 0xff00ff) << 8;
  local_2c = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_2c = param_10;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_2c,4);
  uVar2 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_28[0] = uVar2 >> 0x10 | uVar2 << 0x10;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_28[0] = param_4;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_28,4);
  local_28[1] = 0;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_28 + 1,4);
  return;
}

