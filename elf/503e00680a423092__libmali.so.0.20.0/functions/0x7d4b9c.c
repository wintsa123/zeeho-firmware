// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_007d4b9c
// address: 0x7d4b9c
// body: available
// range: 0x7d4b9c-0x7d4e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d4b9c(long param_1,byte param_2,ulong param_3,long param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined1 param_13,
            undefined8 param_14,undefined8 param_15,uint param_16,byte param_17)

{
  ushort uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8 [3];
  undefined2 local_de;
  long local_b8 [5];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  auVar7 = FUN_007d44b0();
  uVar4 = auVar7._0_8_;
  local_88 = 0;
  uStack_110 = param_10;
  local_118 = param_9;
  uStack_100 = param_12;
  local_108 = param_11;
  local_90 = auStack_80;
  local_84 = 0x20;
  local_138 = param_5;
  uStack_130 = param_6;
  local_128 = param_7;
  uStack_120 = param_8;
  FUN_007c2cd4(&local_90,0xfb,uVar4,&local_138,4);
  uVar2 = (ulong)param_2;
  if (param_2 == 0) {
    uVar2 = param_3;
  }
  FUN_00fec61c(&local_90,uVar2);
  local_140 = 0;
  FUN_007c8fe8(local_f8,0xfb,*(undefined4 *)(param_4 + 8),&local_140,uVar4,auVar7._8_8_ & 0xffffffff
               ,param_13,param_14,param_15);
  local_de = CONCAT11(local_de._1_1_ & 0xe0 |
                      local_de._1_1_ & 3 | (byte)((param_16 & 3) << 2) | (byte)((param_17 & 1) << 4)
                      ,(undefined1)local_de);
  uVar1 = local_de & 0xfffa;
  if (local_b8[0] != 0) {
    FUN_00ef1b74(local_b8);
  }
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  FUN_00fec53c(&local_90,uVar1);
  uVar3 = FUN_00a7a5a8(param_15);
  FUN_00fec5ac(&local_90,uVar3);
  local_f8[0] = 0;
  puVar5 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_4,local_f8);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 200);
    uVar3 = *(undefined4 *)(param_4 + 8);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar5;
    }
    FUN_007c8fe8(puVar5,0xfb,uVar3,param_4,uVar4,auVar7._8_8_ & 0xffffffff,param_13,param_14,
                 param_15);
    *(byte *)((long)puVar5 + 0x1b) =
         *(byte *)((long)puVar5 + 0x1b) & 0xe0 |
         *(byte *)((long)puVar5 + 0x1b) & 3 | (byte)((param_16 & 3) << 2) |
         (byte)((param_17 & 1) << 4);
    FUN_007d2b1c(param_1,puVar5,&local_138,4);
    FUN_00fecf2c(param_1 + 0x138,puVar5,local_f8[0]);
    lVar6 = *(long *)(param_1 + 0xb8);
    puVar5[2] = (long *)(param_1 + 0xb8);
    puVar5[1] = lVar6;
    *(undefined8 **)(lVar6 + 8) = puVar5 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar5 + 1;
  }
  else {
    FUN_00a7a86c(puVar5[0xc],param_15);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = puVar5;
  return auVar7;
}

