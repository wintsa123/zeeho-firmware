// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_00689708
// address: 0x689708
// body: available
// range: 0x689708-0x6899cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00689708(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined **local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 local_70;
  void *local_68;
  undefined8 local_60;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  void *local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  FUN_00708ff8();
  FUN_00708a2c(param_1,param_2,param_3);
  FUN_00709d98(param_1);
  FUN_006791ac(param_1 + 0xb0,(ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8)) >> 3,0);
  FUN_006791ac(param_1 + 200,(ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8)) >> 3,0);
  lVar3 = *(long *)(param_1 + 8);
  pvVar2 = *(void **)(param_1 + 0xe8);
  uVar6 = (long)pvVar2 - *(long *)(param_1 + 0xe0) >> 2;
  uVar5 = (ulong)(*(long *)(lVar3 + 0x10) - *(long *)(lVar3 + 8)) >> 3 & 0xffffffff;
  if (uVar6 < uVar5) {
    uVar6 = uVar5 - uVar6;
    if (uVar6 != 0) {
      if ((ulong)(*(long *)(param_1 + 0xf0) - (long)pvVar2 >> 2) < uVar6) {
        FUN_00677f6c(param_1 + 0xe0,uVar6);
      }
      else {
        memset(pvVar2,0,uVar6 * 4);
        *(ulong *)(param_1 + 0xe8) = *(long *)(param_1 + 0xe8) + uVar6 * 4;
      }
      lVar3 = *(long *)(param_1 + 8);
      uVar5 = (ulong)(*(long *)(lVar3 + 0x10) - *(long *)(lVar3 + 8)) >> 3 & 0xffffffff;
    }
  }
  else if (uVar5 < uVar6) {
    *(ulong *)(param_1 + 0xe8) = *(long *)(param_1 + 0xe0) + uVar5 * 4;
    uVar5 = (ulong)(*(long *)(lVar3 + 0x10) - *(long *)(lVar3 + 8)) >> 3 & 0xffffffff;
  }
  pvVar2 = *(void **)(param_1 + 0x100);
  uVar6 = (long)pvVar2 - *(long *)(param_1 + 0xf8) >> 2;
  if (uVar6 < uVar5) {
    uVar5 = uVar5 - uVar6;
    if (uVar5 != 0) {
      if ((ulong)(*(long *)(param_1 + 0x108) - (long)pvVar2 >> 2) < uVar5) {
        FUN_00677f6c(param_1 + 0xf8,uVar5);
        lVar3 = *(long *)(param_1 + 8);
      }
      else {
        memset(pvVar2,0,uVar5 * 4);
        *(ulong *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + uVar5 * 4;
        lVar3 = *(long *)(param_1 + 8);
      }
    }
  }
  else if (uVar5 < uVar6) {
    *(ulong *)(param_1 + 0x100) = *(long *)(param_1 + 0xf8) + uVar5 * 4;
  }
  local_a8 = 0;
  iVar1 = *(int *)(*(long *)(param_1 + 0x90) + 0x110);
  local_a0 = 2;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = 0;
  local_68 = (void *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_38 = (void *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_b0 = &PTR_FUN_013a03b0;
  if (iVar1 == 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
    if (iVar1 != 2) {
      uVar4 = 1;
    }
  }
  local_8 = param_1 + 0xe0;
  FUN_00708a2c(&local_b0,lVar3,uVar4);
  FUN_00709d98(&local_b0);
  FUN_00709014(&local_b0);
  FUN_006895d0(param_1);
  local_b0 = &PTR_FUN_013a0150;
  if (local_20 != (void *)0x0) {
    operator_delete(local_20);
  }
  local_b0 = (undefined **)&DAT_013a1e20;
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  local_b0 = (undefined **)&DAT_013a1dc0;
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  free(local_68);
  free(local_80);
  free(local_98);
  return;
}

