// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_008efa94
// address: 0x8efa94
// body: available
// range: 0x8efa94-0x8efbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008efa94(undefined8 *param_1,long param_2,ulong param_3,undefined1 (*param_4) [12],
                 undefined1 (*param_5) [12],undefined8 param_6,undefined8 param_7,undefined8 param_8
                 )

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  long local_28;
  undefined4 local_20;
  undefined1 auStack_18 [8];
  undefined1 local_10;
  undefined8 local_8;
  
  local_28 = *(long *)(param_2 + 0x40);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(auStack_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar1),
               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8));
  uVar2 = param_1[1];
  auVar3 = FUN_007e2ff8(uVar2,0,&local_28,0);
  auVar4 = FUN_007e3d8c(uVar2,0x32,&local_28,local_10,local_8,param_2,param_3,param_8,auVar3,0);
  *param_4 = auVar4;
  uVar2 = param_1[1];
  auVar3 = FUN_007e2ff8(uVar2,1,&local_28,0);
  auVar4 = FUN_007e3d8c(uVar2,0x32,&local_28,local_10,local_8,param_2,param_3,param_8,auVar3,0);
  *param_5 = auVar4;
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return;
}

