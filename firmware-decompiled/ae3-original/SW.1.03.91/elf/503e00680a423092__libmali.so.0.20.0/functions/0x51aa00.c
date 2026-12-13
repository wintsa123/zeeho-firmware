// 功能：功能未能确认；函数体调用了 FUN_003ed4a0、FUN_003ee440。
// rea decompile_all
// name: FUN_0051aa00
// address: 0x51aa00
// body: available
// range: 0x51aa00-0x51ab53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051aa00(undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4,char param_5)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  byte local_1;
  
  uVar5 = ((uint *)*param_1)[1] >> 0x16 & 1;
  cVar2 = FUN_003ed4a0(*(uint *)*param_1 & 0x3f,&local_1);
  if (cVar2 == '\0') {
    if (uVar5 == 0) {
      uVar1 = 0x40204;
    }
    else {
      uVar1 = 0x40104;
    }
    lVar3 = thunk_FUN_004c4a00(param_1[2],param_1[4],uVar1,0);
  }
  else {
    if (uVar5 == 0) {
      uVar1 = 0x40202;
    }
    else {
      uVar1 = 0x40102;
    }
    lVar3 = thunk_FUN_004c4a00(param_1[2],param_1[4],uVar1,0);
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = FUN_003ee440(param_1,lVar3,2,4,2,local_1 ^ 1);
  }
  if (lVar3 != 0) {
    if (param_5 == '\0') {
      lVar4 = thunk_FUN_004c4a00(param_1[2],param_1[4],0x10202,1);
      *param_4 = lVar4;
    }
    else {
      lVar4 = FUN_004c0b40(param_1[2],param_1[4],0x151,0x10202);
      *param_4 = lVar4;
    }
    if (lVar4 != 0) {
      *param_3 = lVar3;
      return 1;
    }
  }
  return 0;
}

