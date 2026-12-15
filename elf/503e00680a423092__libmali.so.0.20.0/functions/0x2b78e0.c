// 功能：功能未能确认；检查条件 param_2 == 0x824a。
// rea decompile_all
// name: FUN_002b78e0
// address: 0x2b78e0
// body: available
// range: 0x2b78e0-0x2b7b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b7924 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7990 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7a44 to 0x2b6440 FUN_002b6440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7ae0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b78e0(long param_1,int param_2,uint param_3,ulong param_4,uint param_5,int param_6,
                 undefined8 param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*(uint *)(param_1 + 0xc30) >> 1 & 1) == 0) {
    return;
  }
  if (param_2 == 0x824a) {
    uVar2 = 0x10;
  }
  else {
    if (param_2 != 0x8249) {
      FUN_002b8d80(param_1,1,0xf7);
      return;
    }
    uVar2 = 8;
  }
  if (param_3 == 0x824f) {
    uVar3 = 8;
  }
  else if (param_3 < 0x8250) {
    if (param_3 == 0x824c) {
      uVar3 = 1;
    }
    else if (param_3 < 0x824d) {
      uVar3 = 0xffff;
      if (param_3 != 0x1100) {
LAB_002b7978:
        uVar2 = 0xf8;
        goto LAB_002b797c;
      }
    }
    else if (param_3 == 0x824d) {
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
      if (param_3 != 0x824e) goto LAB_002b7978;
    }
  }
  else if (param_3 == 0x8268) {
    uVar3 = 0x40;
  }
  else if (param_3 < 0x8269) {
    if (param_3 == 0x8250) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0x20;
      if (param_3 != 0x8251) goto LAB_002b7978;
    }
  }
  else if (param_3 == 0x8269) {
    uVar3 = 0x80;
  }
  else {
    uVar3 = 0x100;
    if (param_3 != 0x826a) goto LAB_002b7978;
  }
  if (param_5 == 0x9146) {
    uVar4 = 1;
    goto LAB_002b7a14;
  }
  if (param_5 < 0x9147) {
    if (param_5 == 0x1100) {
      uVar4 = 0xffff;
LAB_002b7a14:
      if (param_6 < 0) {
        uVar1 = FUN_0053e920(param_7,0x400);
        param_4 = param_4 & 0xffffffff;
      }
      else {
        uVar1 = (ulong)param_6;
      }
      if (uVar1 < 0x400) {
        FUN_002b6440(param_1,uVar2,uVar3,param_4,uVar4);
        return;
      }
      FUN_002b8d80(param_1,2,0xfb,param_4);
      return;
    }
    uVar4 = 8;
    if (param_5 == 0x826b) goto LAB_002b7a14;
  }
  else {
    if (param_5 == 0x9147) {
      uVar4 = 2;
      goto LAB_002b7a14;
    }
    uVar4 = 4;
    if (param_5 == 0x9148) goto LAB_002b7a14;
  }
  uVar2 = 0xf9;
LAB_002b797c:
  FUN_002b8d80(param_1,1,uVar2);
  return;
}

