// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00928a58
// address: 0x928a58
// body: available
// range: 0x928a58-0x928c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00928a58(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long local_50;
  undefined4 local_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  
  lVar4 = (param_3 & 0xffffffff) * 0x10;
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar4);
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,
               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar4 + 8));
  if ((bVar1 == (byte)local_18) && (bVar1 != 0)) {
    lVar4 = *param_1;
    if (*(long *)(lVar4 + ((long)(int)(uint)bVar1 + 0xe) * 8) != 0) {
      auVar7._8_8_ = param_3 & 0xffffffff;
      auVar7._0_8_ = param_2;
      return auVar7;
    }
  }
  else {
    lVar4 = *param_1;
  }
  FUN_00b2b05c(&local_20,lVar4,*(undefined8 *)(param_1[1] + 0x30),**(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_50 = *(long *)(param_2 + 0x40);
  uVar2 = (byte)local_18;
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = FUN_007e3bb4(0x8000000000000000,param_1[1],&local_50,**(undefined1 **)(param_2 + 0x28),
                          *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),0);
  local_30 = FUN_00926c90(param_1,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1]);
  lVar4 = *param_1;
  lVar5 = param_1[1];
  uVar3 = FUN_00921848(**(undefined1 **)(param_2 + 0x28),
                       *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),0x3c,0x3d,0x3e,0x3f,
                       0x40);
  FUN_00861738(&local_20,lVar4,lVar5,uVar3,uVar2,local_10,local_40,2,0,&local_50,0,1);
  auVar6._8_4_ = local_18;
  auVar6._0_8_ = local_20;
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  auVar6._12_4_ = 0;
  return auVar6;
}

