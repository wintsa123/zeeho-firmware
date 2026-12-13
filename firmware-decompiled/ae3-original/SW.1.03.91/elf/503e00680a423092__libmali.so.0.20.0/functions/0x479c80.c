// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00479c80
// address: 0x479c80
// body: available
// range: 0x479c80-0x479e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00479c80(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_004c8ea0(param_2,0);
  FUN_0050b460(*(undefined4 *)(lVar3 + 0x44));
  iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar1 == 1) {
    lVar3 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    pvVar5 = *(void **)(lVar3 + 0x98);
    uVar4 = FUN_0050b4e0(*(undefined4 *)(lVar3 + 0x44));
    memcpy(&local_80,pvVar5,uVar4 & 0xffffffff);
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar2,
                 &local_80);
    return;
  }
  if (iVar1 == 0) {
    lVar3 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    pvVar5 = *(void **)(lVar3 + 0x98);
    uVar4 = FUN_0050b4e0(*(undefined4 *)(lVar3 + 0x44));
    memcpy(&local_80,pvVar5,uVar4 & 0xffffffff);
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar2,
                 &local_80);
    return;
  }
  if (iVar1 == 2) {
    lVar3 = FUN_004c8ea0(param_2,0);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    pvVar5 = *(void **)(lVar3 + 0x98);
    uVar4 = FUN_0050b4e0(*(undefined4 *)(lVar3 + 0x44));
    memcpy(&local_80,pvVar5,uVar4 & 0xffffffff);
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar2,
                 &local_80);
    return;
  }
  lVar3 = FUN_004c8ea0(param_2,0);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  pvVar5 = *(void **)(lVar3 + 0x98);
  uVar4 = FUN_0050b4e0(*(undefined4 *)(lVar3 + 0x44));
  memcpy(&local_80,pvVar5,uVar4 & 0xffffffff);
  uVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar2,
               &local_80);
  return;
}

