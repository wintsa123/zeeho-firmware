// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00438500
// address: 0x438500
// body: available
// range: 0x438500-0x43863f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438500(undefined8 param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5
                 )

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  long local_10;
  
  cVar1 = *(char *)(param_3 + 0x1c);
  FUN_004cd660(&local_28,2,4);
  lVar4 = thunk_FUN_004d1400(param_1,param_2,0x40204,local_28,uStack_20,param_5);
  if (lVar4 == 0) {
    return 0;
  }
  uVar3 = *(undefined4 *)(param_4 + 0x44);
  uVar5 = *(undefined8 *)(param_4 + 0x50);
  iVar2 = FUN_0050b460(uVar3);
  if (iVar2 != 2) {
    uVar3 = FUN_0050b4a0(uVar3);
    uVar3 = FUN_0050b420(4,2,uVar3);
    param_4 = FUN_004c0be0(param_1,uVar5,0x2c,uVar3,param_4);
    if (param_4 == 0) {
      return 0;
    }
  }
  if (cVar1 == '\0') {
    return lVar4;
  }
  local_18 = lVar4;
  local_10 = param_4;
  lVar4 = thunk_FUN_004d0fa0(param_1,param_2,0x40204,0x1000000,0,2,&local_18);
  return lVar4;
}

