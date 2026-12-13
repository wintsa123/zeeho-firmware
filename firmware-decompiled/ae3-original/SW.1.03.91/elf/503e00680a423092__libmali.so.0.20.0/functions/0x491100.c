// 功能：功能未能确认；函数体调用了 FUN_004cff60、FUN_0050b4a0。
// rea decompile_all
// name: FUN_00491100
// address: 0x491100
// body: available
// range: 0x491100-0x4912f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00491100(undefined8 param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_4 = param_4 + -1;
  if ((param_4 < 1) || (cVar2 = FUN_004cff60(param_2), cVar2 == '\0')) {
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar6 < 2) {
      return param_2;
    }
    uVar4 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
    FUN_004cd640(&local_10,param_3);
    lVar7 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),uVar4,local_10,uStack_8,param_2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004b2b80(param_1,lVar7);
  }
  else if (*(int *)(param_2 + 0x48) == 0x49) {
    cVar2 = *(char *)(param_2 + param_3 + 0x98);
    uVar8 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_00491100(param_1,uVar8,(int)cVar2,param_4);
  }
  else if (*(int *)(param_2 + 0x48) == 0x4f) {
    uVar8 = FUN_004c8ea0(param_2,(long)*(char *)(param_2 + param_3 + 0x98));
    lVar7 = FUN_00491100(param_1,uVar8,param_3,param_4);
  }
  else {
    iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 == 3) {
      uVar4 = *(undefined4 *)(param_2 + 0x44);
    }
    else {
      uVar4 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),1);
    }
    lVar7 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),uVar4);
    if (lVar7 == 0) {
      return 0;
    }
    uVar8 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(lVar7 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(lVar7 + 0xa0) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(lVar7 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
    *(undefined8 *)(lVar7 + 0xb0) = uVar8;
    iVar5 = FUN_004c8e60(param_2);
    iVar3 = 0;
    if (iVar5 != 0) {
      do {
        uVar8 = FUN_004c8ea0(param_2,iVar3);
        lVar9 = FUN_00491100(param_1,uVar8,param_3,param_4);
        iVar1 = iVar3 + 1;
        if (lVar9 == 0) {
          return 0;
        }
        iVar3 = FUN_004d0e60(lVar7,iVar3,lVar9);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = iVar1;
      } while (iVar1 != iVar5);
    }
    lVar7 = FUN_004b2b80(param_1,lVar7);
  }
  return lVar7;
}

