// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00d92660
// address: 0xd92660
// body: available
// range: 0xd92660-0xd9283f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d92660(long param_1,long param_2,undefined8 param_3)

{
  void *__src;
  void *pvVar1;
  ulong __n;
  undefined1 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n_00;
  undefined1 *local_58;
  uint local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  uVar3 = FUN_00dff4d4(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x48),0);
  uVar3 = FUN_00e2b16c(uVar3,param_2 + 0x50,*(undefined8 *)(param_1 + 0x20));
  lVar4 = FUN_00d91bb4(uVar3,param_3);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    if (*(long *)(lVar4 + 0x28) == 2) {
      return *(undefined8 *)(*(long *)(lVar4 + 0x20) + 8);
    }
    local_58 = auStack_48;
    __src = (void *)(*(long *)(lVar4 + 0x20) + 8);
    pvVar1 = (void *)(*(long *)(lVar4 + 0x20) + *(long *)(lVar4 + 0x28) * 8);
    __n_00 = (long)pvVar1 - (long)__src;
    uVar7 = (long)__n_00 >> 3;
    local_50 = 0;
    local_4c = 3;
    if (uVar7 < 4) {
      uVar5 = 0;
      puVar2 = local_58;
    }
    else {
      FUN_00ffe354(&local_58,local_58,uVar7,8);
      uVar5 = (ulong)local_50;
      puVar2 = local_58 + uVar5 * 8;
    }
    if (__src != pvVar1) {
      memcpy(puVar2,__src,__n_00);
      uVar5 = (ulong)local_50;
    }
    puVar2 = local_58;
    __n = (uVar5 + uVar7) * 8 & 0x7fffffff8;
    local_30 = auStack_20;
    uVar8 = (long)__n >> 3;
    local_50 = (uint)(uVar5 + uVar7);
    local_28 = 0;
    local_24 = 4;
    uVar6 = *(undefined8 *)(lVar4 + 0x30);
    if (uVar8 < 5) {
      lVar4 = 0;
    }
    else {
      FUN_00ffe354(&local_30,local_30,uVar8,8);
      lVar4 = (ulong)local_28 << 3;
    }
    if (__n != 0) {
      memcpy(local_30 + lVar4,puVar2,__n);
    }
    local_28 = local_28 + (int)uVar8;
    uVar3 = FUN_00e01984(uVar3,&local_30,uVar6,0);
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_58 != auStack_48) {
      free(local_58);
    }
  }
  return uVar3;
}

