// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004cf360。
// rea decompile_all
// name: FUN_004a0960
// address: 0x4a0960
// body: available
// range: 0x4a0960-0x4a0c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a0960(undefined8 param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long local_8;
  
  lVar4 = FUN_004c8ea0(param_2,0);
  lVar5 = FUN_004c8ea0(param_2,1);
  if ((*(int *)(lVar4 + 0x48) == 0x43) &&
     (cVar1 = FUN_004cf360(0x3ff0000000000000,lVar4), cVar1 != '\0')) {
    return lVar4;
  }
  if ((*(int *)(lVar5 + 0x48) != 0x43) || (cVar1 = FUN_004cf7c0(lVar5,&local_8), cVar1 == '\0'))
  goto LAB_004a09b0;
  if (local_8 == 1) {
    return lVar4;
  }
  if (local_8 == 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x50);
    uVar2 = FUN_0050b4a0(*(undefined4 *)(lVar4 + 0x44));
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar4 + 0x44));
    lVar5 = FUN_004ca2c0(0x3ff0000000000000,param_1,uVar6,uVar2,uVar3);
    return lVar5;
  }
  if (local_8 == 2) {
    uVar2 = *(undefined4 *)(param_2 + 0x44);
    uVar6 = *(undefined8 *)(param_2 + 0x50);
LAB_004a0a80:
    lVar5 = FUN_004d1720(param_1,uVar6,5,uVar2,lVar4);
    if (lVar5 != 0) {
LAB_004a0a94:
      param_2 = FUN_004b2b80(param_1,lVar5);
      if (param_2 != 0) goto LAB_004a09b0;
    }
  }
  else if (local_8 == 3) {
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                         lVar4,lVar4);
    if ((lVar5 != 0) && (lVar5 = FUN_004b2b80(param_1,lVar5), lVar5 != 0)) {
      lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44)
                           ,lVar5,lVar4);
      if (lVar5 == 0) {
        return 0;
      }
      goto LAB_004a0a94;
    }
  }
  else if (local_8 == 4) {
    uVar2 = *(undefined4 *)(param_2 + 0x44);
    uVar6 = *(undefined8 *)(param_2 + 0x50);
LAB_004a0a50:
    lVar5 = FUN_004d1720(param_1,uVar6,5,uVar2,lVar4);
    if (lVar5 != 0) {
LAB_004a0a64:
      lVar4 = FUN_004b2b80(param_1,lVar5);
      if (lVar4 != 0) {
        uVar2 = *(undefined4 *)(param_2 + 0x44);
        uVar6 = *(undefined8 *)(param_2 + 0x50);
        goto LAB_004a0a80;
      }
    }
  }
  else if (local_8 == 5) {
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                         lVar4,lVar4);
    if ((((lVar5 != 0) && (lVar5 = FUN_004b2b80(param_1,lVar5), lVar5 != 0)) &&
        (lVar4 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,
                              *(undefined4 *)(param_2 + 0x44),lVar5,lVar4), lVar4 != 0)) &&
       (lVar4 = FUN_004b2b80(param_1,lVar4), lVar4 != 0)) {
      lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44)
                           ,lVar5,lVar4);
      if (lVar5 == 0) {
        return 0;
      }
      goto LAB_004a0a94;
    }
  }
  else if (local_8 == 6) {
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                         lVar4,lVar4);
    if ((lVar5 != 0) && (lVar5 = FUN_004b2b80(param_1,lVar5), lVar5 != 0)) {
      lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44)
                           ,lVar5,lVar4);
      if (lVar5 == 0) {
        return 0;
      }
      goto LAB_004a0a64;
    }
  }
  else {
    if (local_8 != 8) goto LAB_004a09b0;
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(param_2 + 0x44),
                         lVar4,lVar4);
    if ((lVar5 != 0) && (lVar4 = FUN_004b2b80(param_1,lVar5), lVar4 != 0)) {
      uVar2 = *(undefined4 *)(param_2 + 0x44);
      uVar6 = *(undefined8 *)(param_2 + 0x50);
      goto LAB_004a0a50;
    }
  }
  param_2 = 0;
LAB_004a09b0:
  return param_2;
}

