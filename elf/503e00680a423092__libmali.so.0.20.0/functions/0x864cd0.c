// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00b44abc。
// rea decompile_all
// name: FUN_00864cd0
// address: 0x864cd0
// body: available
// range: 0x864cd0-0x864e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00864cd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  cVar1 = (char)param_4;
  uVar4 = 0;
  uVar5 = 0;
  local_10 = param_4;
  local_8 = param_5;
  if (cVar1 == '\0') {
    cVar1 = FUN_00b44b3c(&local_10);
    cVar2 = FUN_00b44abc(&local_10);
    if (cVar1 != '\0') goto LAB_00864e1c;
  }
  else {
    cVar2 = (byte)(cVar1 + 0xa6U) < 0x1d || (byte)(cVar1 - 8U) < 6;
    if ((byte)(cVar1 - 0xeU) < 0x69) {
LAB_00864e1c:
      iVar3 = *(int *)(param_7 + 0x3c);
      goto LAB_00864d60;
    }
  }
  if (cVar2 == '\0') {
    iVar3 = *(int *)(param_7 + 0x34);
  }
  else {
    iVar3 = *(int *)(param_7 + 0x38);
  }
LAB_00864d60:
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      auVar6 = FUN_007e2ee4(param_6,1,param_3,param_4,param_5,0,0);
      uVar4 = auVar6._0_8_;
      uVar5 = auVar6._8_8_ & 0xffffffff;
    }
    else if (iVar3 == 2) {
      auVar6 = FUN_007e2ee4(param_6,0xffffffffffffffff,param_3,param_4,param_5,0,0);
      uVar4 = auVar6._0_8_;
      uVar5 = auVar6._8_8_ & 0xffffffff;
    }
  }
  FUN_007e3d8c(param_6,0x84,param_3,param_4,param_5,param_1,param_2,param_8,uVar4,uVar5,0);
  return;
}

