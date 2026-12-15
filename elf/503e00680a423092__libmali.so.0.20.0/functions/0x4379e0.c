// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004c0be0。
// rea decompile_all
// name: FUN_004379e0
// address: 0x4379e0
// body: available
// range: 0x4379e0-0x437b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x437b9c to 0x4c0d20 FUN_004c0d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004379e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  
  iVar1 = FUN_0050b4a0(param_5);
  if (iVar1 == 4) {
    if (param_4 == '\0') {
      fVar7 = 255.0;
    }
    else {
      fVar7 = 127.0;
    }
    uVar6 = 0x40204;
  }
  else {
    if (param_4 == '\0') {
      fVar7 = 65535.0;
    }
    else {
      fVar7 = 32767.0;
    }
    uVar6 = 0x20204;
  }
  lVar3 = FUN_004c0be0(param_1,param_2,0x2b,param_5,param_3);
  if (lVar3 != 0) {
    uVar2 = 0x3d;
    if (param_4 == '\0') {
      uVar2 = 0x3e;
    }
    lVar3 = thunk_FUN_004d3300(param_1,param_2,uVar2,uVar6,3,lVar3);
    if (lVar3 != 0) {
      uVar2 = FUN_0050b4a0(uVar6);
      lVar4 = FUN_004ca2c0((double)fVar7,param_1,param_2,uVar2,2);
      if ((lVar4 != 0) && (lVar3 = FUN_004c0c80(param_1,param_2,4,uVar6,lVar3,lVar4), lVar3 != 0)) {
        if (param_4 == '\0') {
          return lVar3;
        }
        uVar2 = FUN_0050b4a0(uVar6);
        lVar4 = FUN_004ca2c0(0xbff0000000000000,param_1,param_2,uVar2,2);
        if (lVar4 != 0) {
          uVar2 = FUN_0050b4a0(uVar6);
          lVar5 = FUN_004ca2c0(0x3ff0000000000000,param_1,param_2,uVar2,2);
          if (lVar5 != 0) {
            lVar3 = FUN_004c0d20(param_1,param_2,0x9a,uVar6,lVar3,lVar4,lVar5);
            return lVar3;
          }
        }
      }
    }
  }
  return 0;
}

