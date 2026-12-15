// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00ec30a4
// address: 0xec30a4
// body: available
// range: 0xec30a4-0xec32af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec30a4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong local_98;
  ulong local_90;
  ulong *local_88;
  uint local_80;
  undefined4 local_7c;
  ulong local_78 [8];
  void *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_8;
  
  local_80 = 0;
  local_88 = local_78;
  local_7c = 4;
  local_28 = 0;
  local_38 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_10 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  FUN_00ec27f8(param_2,param_3,&local_88);
  uVar3 = local_80;
  FUN_00eb82f4(&local_38,local_80);
  FUN_00eb82f4(&local_20,uVar3);
  puVar2 = local_88 + (ulong)local_80 * 2;
  puVar1 = local_88;
  while (puVar5 = puVar1, puVar1 != puVar2) {
    while( true ) {
      local_98 = *puVar5;
      lVar4 = FUN_00eb8cbc(&local_38,&local_98);
      uVar3 = *(uint *)(lVar4 + 0x10);
      local_90 = puVar5[1] & 0xfffffffffffffffc;
      if (*(uint *)(lVar4 + 0x14) <= uVar3) {
        FUN_00ffe354(lVar4 + 8,lVar4 + 0x18,0);
        uVar3 = *(uint *)(lVar4 + 0x10);
      }
      puVar1 = puVar5 + 2;
      *(ulong *)(*(long *)(lVar4 + 8) + (ulong)uVar3 * 8) = local_90;
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
      local_98 = puVar5[1] & 0xfffffffffffffff8;
      lVar4 = FUN_00eb8cbc(&local_20,&local_98);
      local_90 = puVar5[1] & 4 | *puVar5 & 0xfffffffffffffffb;
      if (*(uint *)(lVar4 + 0x14) <= *(uint *)(lVar4 + 0x10)) break;
      *(ulong *)(*(long *)(lVar4 + 8) + (ulong)*(uint *)(lVar4 + 0x10) * 8) = local_90;
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
      puVar5 = puVar1;
      if (puVar2 == puVar1) goto LAB_00ec3258;
    }
    FUN_00ffe354(lVar4 + 8,lVar4 + 0x18,0);
    *(ulong *)(*(long *)(lVar4 + 8) + (ulong)*(uint *)(lVar4 + 0x10) * 8) = local_90;
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
  }
LAB_00ec3258:
  FUN_00ebc628(param_1,&local_88);
  FUN_00eb7c7c(&local_20);
  operator_delete(local_20);
  FUN_00eb7c7c(&local_38);
  operator_delete(local_38);
  if (local_88 != local_78) {
    free(local_88);
  }
  return;
}

