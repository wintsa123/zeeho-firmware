// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_003e95e0
// address: 0x3e95e0
// body: available
// range: 0x3e95e0-0x3e98bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e95e0(long param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_8;
  
  uVar3 = *(undefined4 *)(param_2 + 0x44);
  if (param_3 == 0) {
    lVar5 = param_2;
  }
  else {
    lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,uVar3,
                         param_2,param_3);
    if (lVar5 == 0) {
      return 0;
    }
  }
  uVar1 = FUN_0050b4a0(uVar3);
  uVar2 = FUN_0050b460(uVar3);
  lVar6 = FUN_003ed560(0x4000000000000000,param_1,uVar1,uVar2);
  if ((lVar6 != 0) &&
     (lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,uVar3,
                           lVar5,lVar6), lVar5 != 0)) {
    uVar3 = *(undefined4 *)(param_2 + 0x44);
    uVar1 = FUN_0050b4a0(uVar3);
    uVar3 = FUN_0050b460(uVar3);
    lVar6 = FUN_003ed560(0xbff0000000000000,param_1,uVar1,uVar3);
    if (lVar6 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x44);
    uVar1 = FUN_0050b4a0(uVar3);
    uVar2 = FUN_0050b460(uVar3);
    lVar7 = FUN_003ed560(0x4000000000000000,param_1,uVar1,uVar2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,uVar3,
                         param_2,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,uVar3,
                         lVar6,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_3 + 0x44);
    uVar1 = FUN_0050b4a0(uVar3);
    uVar2 = FUN_0050b460(uVar3);
    lVar7 = FUN_003ed560(0x4000000000000000,param_1,uVar1,uVar2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,uVar3,
                         param_3,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,uVar3,
                         lVar6,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    local_8 = 0;
    iVar4 = FUN_003e8d60(0xbff0000000000000,param_1,&local_8,lVar5,0);
    if (iVar4 == 0) {
      return 0;
    }
    if ((local_8 != 0) &&
       (lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,
                             *(undefined4 *)(lVar6 + 0x44),local_8,lVar6), local_8 = lVar6,
       lVar6 == 0)) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_4 + 0x44);
    uVar1 = FUN_0050b4a0(uVar3);
    uVar2 = FUN_0050b460(uVar3);
    lVar7 = FUN_003ed560(0x3fe0000000000000,param_1,uVar1,uVar2);
    if (lVar7 != 0) {
      uVar9 = *(undefined8 *)(param_1 + 0x20);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      uVar3 = FUN_0050b400(uVar3,1);
      lVar7 = thunk_FUN_004d33e0(uVar8,uVar9,0x1a,uVar3,0xe,param_4,lVar7);
      if (lVar7 != 0) {
        uVar8 = FUN_004c0d20(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xb6,
                             *(undefined4 *)(lVar5 + 0x44),lVar5,lVar6,lVar7);
        return uVar8;
      }
    }
  }
  return 0;
}

