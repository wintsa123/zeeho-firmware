// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00293f3c
// address: 0x293f3c
// body: available
// range: 0x293f3c-0x293f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00293f3c(undefined8 param_1,undefined4 param_2,int param_3,long param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  uint uStack_14;
  undefined8 *puStack_10;
  long lStack_8;
  
  puStack_10 = (undefined8 *)0x0;
  lStack_8 = 0;
  if (param_4 == 0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0xffffffff;
  }
  iVar4 = FUN_0053e6a0(param_4,&DAT_0108f9d0,3);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  cVar3 = FUN_0028cec0(param_1,param_2,&puStack_10,&lStack_8);
  if (cVar3 == '\0') {
    FUN_002b8d80(param_1,3,8);
    return 0xffffffff;
  }
  if (param_3 == 0x92e3) {
    lVar6 = FUN_0037c160(lStack_8 + 0x198,param_4,&uStack_14);
    if (lVar6 != 0) {
      lVar6 = lStack_8 + 0x198;
LAB_002940a8:
      uVar5 = FUN_0037c260(lVar6,uStack_14);
      goto LAB_00293fd4;
    }
  }
  else if (param_3 == 0x92e4) {
    if (**(long **)(puStack_10[0xe2] + 0x260) != 0) {
      uVar5 = 0xffffffff;
      FUN_002b8d80(param_1,2,0x57);
      goto LAB_00293fd4;
    }
    lVar6 = FUN_0037c160(lStack_8 + 0x1d8,param_4,&uStack_14);
    if ((lVar6 != 0) &&
       (uVar5 = FUN_0037c260(lStack_8 + 0x1d8,uStack_14), *(int *)(lVar6 + 0x5c) != -1))
    goto LAB_00293fd4;
  }
  else {
    if (param_3 != 0x92e1) {
      uVar5 = 0xffffffff;
      FUN_002b8d80(param_1,1,0x104);
      goto LAB_00293fd4;
    }
    lVar6 = FUN_0037c160(lStack_8 + 0x80,param_4,&uStack_14);
    if ((lVar6 != 0) && (uStack_14 != 0xffffffff)) {
      uVar5 = FUN_0037c260(lStack_8 + 0x80);
      goto LAB_00293fd4;
    }
    lVar6 = FUN_0037c160(lStack_8 + 0x40,param_4,&uStack_14);
    if ((lVar6 != 0) && (uStack_14 != 0xffffffff)) {
      uVar5 = FUN_0037c260(lStack_8 + 0x40);
      goto LAB_00293fd4;
    }
    lVar6 = FUN_0037c160(lStack_8,param_4,&uStack_14);
    if ((((lVar6 != 0) && (uStack_14 != 0xffffffff)) && (*(int *)(lVar6 + 0x7c) == -1)) &&
       (lVar6 = lStack_8, uStack_14 < *(uint *)(lStack_8 + 0x2a0))) goto LAB_002940a8;
  }
  uVar5 = 0xffffffff;
LAB_00293fd4:
  pthread_mutex_unlock((pthread_mutex_t *)(puStack_10 + 3));
  if (puStack_10 != (undefined8 *)0x0) {
    piVar1 = (int *)(puStack_10 + 1);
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
      (*(code *)*puStack_10)();
      return uVar5;
    }
  }
  return uVar5;
}

