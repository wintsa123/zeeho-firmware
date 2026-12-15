// 功能：功能未能确认；可见执行内存屏障、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002e4ae0
// address: 0x2e4ae0
// body: available
// range: 0x2e4ae0-0x2e4d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002e4ae0(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,long param_8,
                 undefined8 param_9)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  void *__dest;
  uint local_434;
  long local_430;
  undefined8 local_428 [5];
  undefined4 local_400;
  undefined4 auStack_3fc [255];
  
  local_434 = 0;
  iVar4 = FUN_0025e540(param_2,&local_430);
  if (iVar4 != 0) {
LAB_002e4cb4:
    FUN_0025f4e0(param_2,param_8);
    FUN_002b8dc0(param_1,iVar4);
    return 0;
  }
  iVar4 = FUN_003905c0(local_428,local_430 + 0x50,param_3,param_9);
  if (iVar4 != 0) goto LAB_002e4cb4;
  FUN_003a5360(local_428);
  cVar3 = FUN_002e4300(param_1,local_428[0],param_4,param_5,&local_400,&local_434,param_6,param_7);
  if (cVar3 == '\0') {
    return 0;
  }
  FUN_00390600(local_428);
  puVar5 = *(undefined8 **)(param_8 + 0x40);
  if (puVar5 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)();
    }
  }
  puVar5 = *(undefined8 **)(param_8 + 0x48);
  *(undefined8 *)(param_8 + 0x40) = 0;
  if (puVar5 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)();
      *(undefined8 *)(param_8 + 0x48) = 0;
      FUN_003a4640(*(undefined8 *)(param_8 + 0x30));
      *(undefined8 *)(param_8 + 0x30) = 0;
      goto joined_r0x002e4c04;
    }
  }
  *(undefined8 *)(param_8 + 0x48) = 0;
  FUN_003a4640(*(undefined8 *)(param_8 + 0x30));
  *(undefined8 *)(param_8 + 0x30) = 0;
joined_r0x002e4c04:
  if (1 < local_434) {
    __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)local_434 << 3);
    *(void **)(param_8 + 0x30) = __dest;
    if (__dest == (void *)0x0) {
      FUN_0025f4e0(param_2,param_8);
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    memcpy(__dest,&local_400,(ulong)local_434 << 3);
  }
  *(undefined4 *)(param_8 + 0x28) = local_400;
  *(uint *)(param_8 + 0x38) = local_434;
  *(undefined4 *)(param_8 + 0x2c) = auStack_3fc[(ulong)(local_434 - 1) * 2];
  return param_8;
}

