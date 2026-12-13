// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006cd0d4
// address: 0x6cd0d4
// body: available
// range: 0x6cd0d4-0x6cd1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006cd0d4(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  undefined4 *puVar5;
  long local_38;
  ulong local_30;
  long local_28;
  ulong uStack_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  local_38 = 0;
  local_18 = auStack_8;
  local_c = 4;
  local_30 = 0;
  local_10 = 0;
  FUN_006d8548(param_1,param_2,&local_38,&local_18);
  uVar3 = local_30;
  lVar2 = local_38;
  cVar4 = FUN_006cce08(local_38,local_30);
  if (cVar4 == '\0') {
    local_28 = local_38;
    uStack_20 = local_30;
    puVar5 = (undefined4 *)FUN_006cb868();
    if ((puVar5 != &DAT_013e2100) && (puVar5[0xc] != 0x10)) {
      *param_3 = puVar5[0xc];
      cVar4 = '\x01';
    }
  }
  else {
    uVar1 = (ulong)DAT_013e2160;
    if (uVar3 < DAT_013e2160) {
      uVar1 = uVar3;
    }
    FUN_01006800(lVar2 + uVar1,uVar3 - uVar1,10,&local_28);
    *param_3 = (uint)local_28 | 0x80;
  }
  if (local_18 != auStack_8) {
    free(local_18);
  }
  return cVar4;
}

