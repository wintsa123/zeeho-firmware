// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_0050b460。
// rea decompile_all
// name: FUN_003e92e0
// address: 0x3e92e0
// body: available
// range: 0x3e92e0-0x3e95d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e92e0(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 long param_6,long param_7)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = *(undefined4 *)(param_6 + 0x44);
  if (param_2 == 0.0) {
    uVar2 = *(undefined4 *)(param_7 + 0x44);
    if (param_3 == 0.0) {
      lVar6 = 0;
      goto LAB_003e9360;
    }
    if (param_3 == 1.0) {
      lVar6 = param_7;
      goto LAB_003e9360;
    }
    bVar1 = false;
    lVar5 = 0;
LAB_003e955c:
    uVar4 = FUN_0050b4a0(uVar2);
    uVar3 = FUN_0050b460(uVar2);
    lVar6 = FUN_003ed560(param_3,param_5,uVar4,uVar3);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),5,uVar2,
                         param_7,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    if (!bVar1) {
      uVar4 = *(undefined4 *)(param_6 + 0x44);
      goto LAB_003e9360;
    }
LAB_003e93f8:
    lVar5 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),1,uVar2,
                         lVar5);
joined_r0x003e9414:
    if (lVar5 == 0) {
      return 0;
    }
  }
  else {
    lVar5 = param_6;
    if (param_2 != 1.0) {
      uVar2 = FUN_0050b4a0(uVar4);
      uVar3 = FUN_0050b460(uVar4);
      lVar6 = FUN_003ed560(param_2,param_5,uVar2,uVar3);
      if (lVar6 == 0) {
        return 0;
      }
      lVar5 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),5,uVar4,
                           param_6,lVar6);
      if (lVar5 == 0) {
        return 0;
      }
    }
    uVar2 = *(undefined4 *)(param_7 + 0x44);
    if (param_3 != 0.0) {
      if (param_3 != -1.0) {
        bVar1 = true;
        if (param_3 != 1.0) goto LAB_003e955c;
        goto LAB_003e93f8;
      }
      lVar5 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),10,uVar2,
                           lVar5,param_7);
      goto joined_r0x003e9414;
    }
  }
  uVar4 = *(undefined4 *)(param_6 + 0x44);
  lVar6 = lVar5;
LAB_003e9360:
  if (param_4 == 0.0) {
    return lVar6;
  }
  lVar5 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),5,uVar4,
                       param_6,param_7);
  if (lVar5 != 0) {
    if ((lVar6 == 0) || (param_4 != -1.0)) {
      if (param_4 != 1.0) {
        uVar2 = FUN_0050b4a0(uVar4);
        uVar3 = FUN_0050b460(uVar4);
        lVar7 = FUN_003ed560(param_4,param_5,uVar2,uVar3);
        if (lVar7 == 0) {
          return 0;
        }
        lVar5 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),5,uVar4
                             ,lVar5,lVar7);
        if (lVar5 == 0) {
          return 0;
        }
      }
      if (lVar6 == 0) {
        return lVar5;
      }
      lVar6 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),1,uVar4,
                           lVar6,lVar5);
    }
    else {
      lVar6 = FUN_004c0c80(*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 0x20),10,uVar4,
                           lVar6,lVar5);
    }
    if (lVar6 != 0) {
      return lVar6;
    }
  }
  return 0;
}

