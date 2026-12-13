// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f11d08
// address: 0xf11d08
// body: available
// range: 0xf11d08-0xf11e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f11d08(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *__src;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong __n;
  undefined1 auVar6 [16];
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  puVar1 = (undefined8 *)FUN_00f0c32c(param_2);
  uVar2 = FUN_010054c4(param_1,puVar1 + 2,*puVar1);
  lVar5 = *(long *)(*param_1 + (uVar2 & 0xffffffff) * 8);
  if ((lVar5 == 0) || (lVar5 == -8)) {
    if (lVar5 == -8) {
      *(int *)(param_1 + 2) = (int)param_1[2] + -1;
    }
    *(undefined8 **)(*param_1 + (uVar2 & 0xffffffff) * 8) = puVar1;
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    FUN_01005994(param_1,0);
    return;
  }
  __src = (void *)FUN_00f0c9c8(param_2);
  auVar6 = FUN_00f0c9c8(param_2);
  pvVar3 = (void *)(auVar6._0_8_ + auVar6._8_8_);
  __n = (long)pvVar3 - (long)__src;
  local_110 = auStack_100;
  local_108 = 0;
  local_104 = 0x100;
  uVar2 = 0;
  if (0x100 < __n) {
    FUN_00ffe354(&local_110,local_110,__n,1);
    uVar2 = (ulong)local_108;
  }
  if (__src != pvVar3) {
    memcpy(local_110 + uVar2,__src,__n);
    uVar2 = (ulong)local_108;
  }
  local_108 = (int)uVar2 + (int)__n;
  pvVar3 = (void *)FUN_00f0c32c(param_2);
  free(pvVar3);
  uVar4 = FUN_00f11924(param_1,param_2,&local_110);
  FUN_00f0c3c8(param_2,uVar4);
  if (local_110 != auStack_100) {
    free(local_110);
  }
  return;
}

