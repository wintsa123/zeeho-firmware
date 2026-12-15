// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f84ee4
// address: 0xf84ee4
// body: available
// range: 0xf84ee4-0xf8510f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f84ee4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 *__src;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong __n;
  undefined **local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined1 **local_188;
  undefined8 *local_180;
  uint local_178;
  undefined4 local_174;
  undefined8 local_170 [12];
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  lVar6 = FUN_00f8d5c8(param_1,0);
  local_188 = &local_110;
  local_180 = local_170;
  local_110 = auStack_100;
  local_174 = 4;
  local_104 = 0x100;
  local_190 = 1;
  local_1b0 = &PTR_LAB_013968c0;
  local_178 = 0;
  local_108 = 0;
  local_198 = 0;
  local_1a0 = 0;
  local_1a8 = 0;
  FUN_0101efd8(&local_1b0,0,0,0);
  plVar8 = *(long **)(*(long *)(param_1 + 0x100) + 0x10);
  (**(code **)(*plVar8 + 0x18))(plVar8,param_2,&local_1b0,&local_180,param_3);
  puVar2 = local_180 + (ulong)local_178 * 3;
  __src = local_110;
  uVar5 = local_108;
  for (puVar1 = local_180; local_110 = __src, local_108 = uVar5, puVar1 != puVar2;
      puVar1 = puVar1 + 3) {
    *(int *)(puVar1 + 1) = *(int *)(puVar1 + 1) + *(int *)(lVar6 + 0x48);
    uVar5 = *(uint *)(lVar6 + 0x78);
    if (*(uint *)(lVar6 + 0x7c) <= uVar5) {
      FUN_00ffe354(lVar6 + 0x70,lVar6 + 0x80,0,0x18);
      uVar5 = *(uint *)(lVar6 + 0x78);
    }
    uVar4 = puVar1[1];
    puVar3 = (undefined8 *)(*(long *)(lVar6 + 0x70) + (ulong)uVar5 * 0x18);
    *puVar3 = *puVar1;
    puVar3[1] = uVar4;
    puVar3[2] = puVar1[2];
    *(int *)(lVar6 + 0x78) = *(int *)(lVar6 + 0x78) + 1;
    __src = local_110;
    uVar5 = local_108;
  }
  uVar7 = (ulong)*(uint *)(lVar6 + 0x48);
  __n = (ulong)uVar5;
  *(undefined8 *)(lVar6 + 0x38) = param_3;
  *(undefined1 *)(lVar6 + 0x11) = 1;
  if (*(uint *)(lVar6 + 0x4c) - uVar7 < __n) {
    FUN_00ffe354(lVar6 + 0x40,lVar6 + 0x50,uVar7 + __n,1);
    uVar7 = (ulong)*(uint *)(lVar6 + 0x48);
  }
  if (__n != 0) {
    memcpy((void *)(*(long *)(lVar6 + 0x40) + uVar7),__src,__n);
    uVar7 = (ulong)*(uint *)(lVar6 + 0x48);
  }
  *(uint *)(lVar6 + 0x48) = (int)uVar7 + uVar5;
  local_1b0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_1b0);
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if (local_180 != local_170) {
    free(local_180);
  }
  return;
}

