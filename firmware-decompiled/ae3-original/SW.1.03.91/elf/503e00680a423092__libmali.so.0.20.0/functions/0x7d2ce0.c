// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d2ce0
// address: 0x7d2ce0
// body: available
// range: 0x7d2ce0-0x7d2ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d2ce0(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  local_a0 = param_4;
  uStack_98 = param_5;
  if (DAT_013e6298 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
  }
  FUN_007c2cd4(&local_90,param_2,*DAT_013e6298 + 0x10,&local_a0,1);
  FUN_00fec494(&local_90,param_6);
  puVar1 = (undefined8 *)FUN_00fed10c(param_1 + 0x138,&local_90);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = *(undefined8 **)(param_1 + 200);
    lVar2 = param_3[1];
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar1;
    }
    local_a8 = *param_3;
    FUN_00620e6c(&local_a8);
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    FUN_007c2ec0(puVar1,0xd3,(int)lVar2,&local_a8,*DAT_013e6298 + 0x10,1);
    if (local_a8 != 0) {
      FUN_00ef1b74(&local_a8);
    }
    puVar1[10] = param_6;
    FUN_007d2b1c(param_1,puVar1,&local_a0,1);
    FUN_00fecf2c(param_1 + 0x138,puVar1,0);
    lVar2 = *(long *)(param_1 + 0xb8);
    puVar1[2] = (long *)(param_1 + 0xb8);
    puVar1[1] = lVar2;
    *(undefined8 **)(lVar2 + 8) = puVar1 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = puVar1;
  return auVar3;
}

