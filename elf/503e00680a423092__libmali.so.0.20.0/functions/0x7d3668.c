// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d3668
// address: 0x7d3668
// body: available
// range: 0x7d3668-0x7d394f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d3668(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined1 param_11,undefined8 param_12,undefined8 param_13,
            byte param_14,byte param_15)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  ulong local_120;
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
  
  lVar5 = (param_6 & 0xffffffff) * 0x10;
  bVar2 = *(byte *)(*(long *)(param_5 + 0x28) + lVar5);
  uVar6 = *(ulong *)(*(long *)(param_5 + 0x28) + lVar5 + 8);
  if (DAT_013e6298 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
  }
  lVar5 = *DAT_013e6298 + 0x10;
  local_88 = 0;
  uStack_100 = param_10;
  local_108 = param_9;
  local_90 = auStack_80;
  local_84 = 0x20;
  local_138 = param_2;
  uStack_130 = param_3;
  local_128 = param_5;
  local_120 = param_6;
  local_118 = param_7;
  uStack_110 = param_8;
  FUN_007c2cd4(&local_90,0xfc,lVar5,&local_138,4);
  if (bVar2 != 0) {
    uVar6 = (ulong)bVar2;
  }
  FUN_00fec61c(&local_90,uVar6);
  local_140 = 0;
  FUN_007c8fe8(local_f8,0xfc,*(undefined4 *)(param_4 + 8),&local_140,lVar5,1,param_11,param_12,
               param_13);
  local_de = CONCAT11(local_de._1_1_ & 0xf0 |
                      local_de._1_1_ & 3 | (byte)((param_14 & 1) << 2) | (byte)((param_15 & 1) << 3)
                      ,(undefined1)local_de);
  uVar1 = local_de & 0xfffa;
  if (local_b8[0] != 0) {
    FUN_00ef1b74(local_b8);
  }
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  FUN_00fec53c(&local_90,uVar1);
  uVar3 = FUN_00a7a5a8(param_13);
  FUN_00fec5ac(&local_90,uVar3);
  local_f8[0] = 0;
  puVar4 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_4,local_f8);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)(param_1 + 200);
    uVar3 = *(undefined4 *)(param_4 + 8);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar4;
    }
    FUN_007c8fe8(puVar4,0xfc,uVar3,param_4,lVar5,1,param_11,param_12,param_13);
    *(byte *)((long)puVar4 + 0x1b) =
         *(byte *)((long)puVar4 + 0x1b) & 0xf0 |
         *(byte *)((long)puVar4 + 0x1b) & 3 | (byte)((param_14 & 1) << 2) |
         (byte)((param_15 & 1) << 3);
    FUN_007d2b1c(param_1,puVar4,&local_138,4);
    FUN_00fecf2c(param_1 + 0x138,puVar4,local_f8[0]);
    lVar5 = *(long *)(param_1 + 0xb8);
    puVar4[2] = (long *)(param_1 + 0xb8);
    puVar4[1] = lVar5;
    *(undefined8 **)(lVar5 + 8) = puVar4 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar4 + 1;
  }
  else {
    FUN_00a7a86c(puVar4[0xc],param_13);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = puVar4;
  return auVar7;
}

