// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_007d3b64
// address: 0x7d3b64
// body: available
// range: 0x7d3b64-0x7d3d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d3b64(long param_1,undefined8 param_2,undefined4 param_3,byte param_4,ulong param_5,
            long param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long local_100;
  undefined8 local_f8 [3];
  ushort local_de;
  long local_b8 [5];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_84 = 0x20;
  local_88 = 0;
  FUN_007c2cd4(&local_90,0xfe,param_2,param_7,param_8);
  uVar1 = (ulong)param_4;
  if (param_4 == 0) {
    uVar1 = param_5;
  }
  FUN_00fec61c(&local_90,uVar1);
  local_100 = 0;
  FUN_007c8fe8(local_f8,0xfe,*(undefined4 *)(param_6 + 8),&local_100,param_2,param_3,param_4,param_5
               ,param_9);
  if (local_b8[0] != 0) {
    FUN_00ef1b74(local_b8);
  }
  if (local_100 != 0) {
    FUN_00ef1b74(&local_100);
  }
  FUN_00fec53c(&local_90,local_de & 0xfffa);
  uVar2 = FUN_00a7a5a8(param_9);
  FUN_00fec5ac(&local_90,uVar2);
  local_f8[0] = 0;
  puVar3 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_6,local_f8);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 200);
    uVar2 = *(undefined4 *)(param_6 + 8);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar3;
    }
    FUN_007c8fe8(puVar3,0xfe,uVar2,param_6,param_2,param_3,param_4,param_5,param_9);
    FUN_007d2b1c(param_1,puVar3,param_7,param_8);
    FUN_00fecf2c(param_1 + 0x138,puVar3,local_f8[0]);
    lVar4 = *(long *)(param_1 + 0xb8);
    puVar3[2] = (long *)(param_1 + 0xb8);
    puVar3[1] = lVar4;
    *(undefined8 **)(lVar4 + 8) = puVar3 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar3 + 1;
  }
  else {
    FUN_00a7a86c(puVar3[0xc],param_9);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = puVar3;
  return auVar5;
}

