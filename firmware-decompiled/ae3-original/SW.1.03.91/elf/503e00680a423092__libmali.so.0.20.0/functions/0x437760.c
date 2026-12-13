// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_0050b460。
// rea decompile_all
// name: FUN_00437760
// address: 0x437760
// body: available
// range: 0x437760-0x4379c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43795c to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437760(undefined8 param_1,undefined8 param_2,long param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  
  uVar4 = *(undefined4 *)(param_3 + 0x44);
  iVar1 = FUN_0050b4a0(uVar4);
  if (iVar1 == 4) {
    if (param_4 == '\0') {
      fVar11 = 255.0;
    }
    else {
      fVar11 = 127.0;
    }
    uVar7 = 0x40204;
    uVar8 = 0x40202;
    uVar9 = 0x40002;
  }
  else {
    if (param_4 == '\0') {
      fVar11 = 65535.0;
    }
    else {
      fVar11 = 32767.0;
    }
    uVar7 = 0x20204;
    uVar8 = 0x20202;
    uVar9 = 0x20102;
  }
  uVar10 = 0xbff0000000000000;
  if (param_4 == '\0') {
    uVar10 = 0;
  }
  uVar2 = FUN_0050b4a0(uVar4);
  uVar3 = FUN_0050b460(uVar4);
  lVar5 = FUN_004ca2c0(uVar10,param_1,param_2,uVar2,uVar3);
  if (lVar5 != 0) {
    uVar2 = FUN_0050b4a0(uVar4);
    uVar3 = FUN_0050b460(uVar4);
    lVar6 = FUN_004ca2c0(0x3ff0000000000000,param_1,param_2,uVar2,uVar3);
    if (((lVar6 != 0) &&
        (lVar5 = FUN_004c0d20(param_1,param_2,0x9a,uVar4,param_3,lVar5,lVar6), lVar5 != 0)) &&
       ((iVar1 = FUN_0050b460(uVar4), iVar1 == 2 ||
        (lVar5 = FUN_004c0be0(param_1,param_2,0x2c,uVar7,lVar5), lVar5 != 0)))) {
      uVar4 = FUN_0050b4a0(uVar4);
      lVar6 = FUN_004ca2c0((double)fVar11,param_1,param_2,uVar4,2);
      if ((lVar6 != 0) && (lVar5 = FUN_004c0c80(param_1,param_2,5,uVar7,lVar5,lVar6), lVar5 != 0)) {
        uVar4 = 0x32;
        if (param_4 == '\0') {
          uVar4 = 0x33;
        }
        lVar5 = thunk_FUN_004d3300(param_1,param_2,uVar4,uVar8,3,lVar5);
        if ((lVar5 != 0) && (lVar5 = FUN_004c0be0(param_1,param_2,0x38,uVar9,lVar5), lVar5 != 0)) {
          uVar10 = FUN_004c0be0(param_1,param_2,0x2b,0x10202,lVar5);
          return uVar10;
        }
      }
    }
  }
  return 0;
}

