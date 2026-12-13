// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_007d5008
// address: 0x7d5008
// body: available
// range: 0x7d5008-0x7d5323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d5008(long param_1,uint param_2,uint param_3,undefined8 param_4,ulong param_5,long param_6,
            undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,
            undefined8 param_12,byte param_13,ulong param_14,undefined8 param_15)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  uint local_13c;
  long local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  ulong local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8 [3];
  undefined2 local_de;
  long local_b8 [5];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if ((uint)param_13 == ((uint)param_4 & 0xff)) {
    local_13c = 0;
    if (param_13 != 0) goto LAB_007d5064;
    if (param_14 == param_5) {
      local_13c = (uint)param_13;
      goto LAB_007d5064;
    }
  }
  local_13c = param_3 & 3;
LAB_007d5064:
  if (param_2 == 0) {
    auVar9 = FUN_007d44b0(param_1,param_4,param_5,1,0);
  }
  else {
    lVar7 = (param_10 & 0xffffffff) * 0x10;
    auVar9 = FUN_007d4e64(param_1,param_4,param_5,*(undefined1 *)(*(long *)(param_9 + 0x28) + lVar7)
                          ,*(undefined8 *)(*(long *)(param_9 + 0x28) + lVar7 + 8),1,0);
  }
  uVar8 = auVar9._0_8_;
  local_110 = param_10;
  uStack_100 = param_12;
  local_108 = param_11;
  local_90 = auStack_80;
  local_118 = param_9;
  local_84 = 0x20;
  local_88 = 0;
  local_128 = param_7;
  uStack_120 = param_8;
  FUN_007c2cd4(&local_90,0xca,uVar8,&local_128,3);
  uVar3 = (ulong)param_13;
  if (param_13 == 0) {
    uVar3 = param_14;
  }
  FUN_00fec61c(&local_90,uVar3);
  local_130 = 0;
  FUN_007c8fe8(local_f8,0xca,*(undefined4 *)(param_6 + 8),&local_130,uVar8,auVar9._8_8_ & 0xffffffff
               ,param_13,param_14,param_15);
  iVar2 = (param_2 & 7) << 7;
  uVar1 = local_de >> 8;
  bVar4 = (byte)local_de;
  local_de = CONCAT11((byte)uVar1 & 0xf0 | (byte)((uint)iVar2 >> 8) | (byte)((local_13c & 3) << 2),
                      bVar4 & 0x7f | (byte)iVar2);
  uVar1 = local_de & 0xfffa;
  if (local_b8[0] != 0) {
    FUN_00ef1b74(local_b8);
  }
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  FUN_00fec53c(&local_90,uVar1);
  uVar5 = FUN_00a7a5a8(param_15);
  FUN_00fec5ac(&local_90,uVar5);
  local_f8[0] = 0;
  puVar6 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_6,local_f8);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = *(undefined8 **)(param_1 + 200);
    uVar5 = *(undefined4 *)(param_6 + 8);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar6;
    }
    FUN_007c8fe8(puVar6,0xca,uVar5,param_6,uVar8,auVar9._8_8_ & 0xffffffff,param_13,param_14,
                 param_15);
    *(ushort *)((long)puVar6 + 0x1a) =
         *(ushort *)((long)puVar6 + 0x1a) & 0xfc00 |
         *(ushort *)((long)puVar6 + 0x1a) & 0x7f | (ushort)((param_2 & 7) << 7);
    *(byte *)((long)puVar6 + 0x1b) =
         *(byte *)((long)puVar6 + 0x1b) & 0xf0 |
         *(byte *)((long)puVar6 + 0x1b) & 3 | (byte)((local_13c & 3) << 2);
    FUN_007d2b1c(param_1,puVar6,&local_128,3);
    FUN_00fecf2c(param_1 + 0x138,puVar6,local_f8[0]);
    lVar7 = *(long *)(param_1 + 0xb8);
    puVar6[2] = (long *)(param_1 + 0xb8);
    puVar6[1] = lVar7;
    *(undefined8 **)(lVar7 + 8) = puVar6 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar6 + 1;
  }
  else {
    FUN_00a7a86c(puVar6[0xc],param_15);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = puVar6;
  return auVar9;
}

