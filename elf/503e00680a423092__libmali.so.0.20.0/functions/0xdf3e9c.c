// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00df3e9c
// address: 0xdf3e9c
// body: available
// range: 0xdf3e9c-0xdf4043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00df3e9c(long param_1,long *param_2,undefined8 param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  void *__dest;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,7);
  lVar3 = param_2[1];
  if ((int)lVar3 != 0) {
    lVar6 = 0;
    do {
      puVar5 = (undefined8 *)(*param_2 + lVar6);
      lVar6 = lVar6 + 8;
      FUN_00fec494(&local_90,*puVar5);
    } while (lVar6 != ((ulong)((int)lVar3 - 1) + 1) * 8);
  }
  FUN_00fec494(&local_90,param_3);
  puVar5 = (undefined8 *)FUN_00fed10c(param_1 + 0x298,&local_90);
  if (puVar5 == (undefined8 *)0x0) {
    lVar3 = param_1 + 0x2c8;
    __dest = (void *)FUN_005c90c4(lVar3,(ulong)*(uint *)(param_2 + 1) << 3,8);
    if ((ulong)*(uint *)(param_2 + 1) != 0) {
      memmove(__dest,(void *)*param_2,(ulong)*(uint *)(param_2 + 1) << 3);
    }
    auVar7 = FUN_00feca10(&local_90,lVar3);
    uVar2 = *(uint *)(param_2 + 1);
    puVar5 = (undefined8 *)FUN_00de9784(0x38,lVar3);
    uVar4 = FUN_00de145c(__dest,(ulong)uVar2);
    *puVar5 = 0;
    *(undefined2 *)((long)puVar5 + 0x1a) = uVar4;
    *(undefined2 *)(puVar5 + 3) = 7;
    *(undefined1 (*) [16])(puVar5 + 1) = auVar7;
    *(undefined2 *)((long)puVar5 + 0x1c) = 0;
    puVar5[4] = __dest;
    puVar5[5] = (ulong)uVar2;
    puVar5[6] = param_3;
    FUN_00fecf2c(param_1 + 0x298,puVar5,0);
    FUN_00df3a94(param_1,puVar5);
  }
  uVar1 = param_4 | 1;
  if ((param_4 & 6) == 0) {
    uVar1 = param_4;
  }
  *(ushort *)((long)puVar5 + 0x1c) = uVar1 | *(ushort *)((long)puVar5 + 0x1c);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return puVar5;
}

