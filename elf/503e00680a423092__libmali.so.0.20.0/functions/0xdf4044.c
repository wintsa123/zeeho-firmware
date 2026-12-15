// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00df4044
// address: 0xdf4044
// body: available
// range: 0xdf4044-0xdf41c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00df4044(long param_1,long *param_2,ushort param_3)

{
  uint uVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  void *__dest;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,5);
  lVar2 = param_2[1];
  if ((int)lVar2 != 0) {
    lVar5 = 0;
    do {
      puVar4 = (undefined8 *)(*param_2 + lVar5);
      lVar5 = lVar5 + 8;
      FUN_00fec494(&local_90,*puVar4);
    } while (lVar5 != ((ulong)((int)lVar2 - 1) + 1) * 8);
  }
  puVar4 = (undefined8 *)FUN_00fed10c(param_1 + 0x298,&local_90);
  if (puVar4 == (undefined8 *)0x0) {
    lVar2 = param_1 + 0x2c8;
    __dest = (void *)FUN_005c90c4(lVar2,(ulong)*(uint *)(param_2 + 1) << 3,8);
    if ((ulong)*(uint *)(param_2 + 1) != 0) {
      memmove(__dest,(void *)*param_2,(ulong)*(uint *)(param_2 + 1) << 3);
    }
    auVar6 = FUN_00feca10(&local_90,lVar2);
    uVar1 = *(uint *)(param_2 + 1);
    puVar4 = (undefined8 *)FUN_00de9784(0x30,lVar2);
    uVar3 = FUN_00de145c(__dest,(ulong)uVar1);
    *puVar4 = 0;
    *(undefined2 *)((long)puVar4 + 0x1a) = uVar3;
    *(undefined2 *)(puVar4 + 3) = 5;
    *(undefined1 (*) [16])(puVar4 + 1) = auVar6;
    *(undefined2 *)((long)puVar4 + 0x1c) = 0;
    puVar4[4] = __dest;
    puVar4[5] = (ulong)uVar1;
    FUN_00fecf2c(param_1 + 0x298,puVar4,0);
    FUN_00df3a94(param_1,puVar4);
  }
  *(ushort *)((long)puVar4 + 0x1c) = param_3 | *(ushort *)((long)puVar4 + 0x1c);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return puVar4;
}

