// 功能：功能未能确认；检查条件 param_9 == 0。
// rea decompile_all
// name: FUN_007d8740
// address: 0x7d8740
// body: available
// range: 0x7d8740-0x7d8abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d8740(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
            ulong param_6,long param_7,ulong param_8,byte param_9,ulong param_10,undefined8 param_11
            )

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  ulong local_120;
  long local_118;
  ulong local_110;
  undefined1 local_108 [12];
  undefined8 local_f8 [3];
  ushort local_de;
  long local_b8 [5];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar7 = (param_6 & 0xffffffff) * 0x10;
  if ((*(byte *)(*(long *)(param_5 + 0x28) + lVar7) == param_9) &&
     ((param_9 != 0 || (param_10 == *(ulong *)(*(long *)(param_5 + 0x28) + lVar7 + 8))))) {
    auVar8 = FUN_007d805c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11);
  }
  else {
    if (DAT_013e6298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
    }
    lVar2 = (param_8 & 0xffffffff) * 0x10;
    lVar7 = *DAT_013e6298 + 0x10;
    local_90 = (undefined1 *)0x0;
    local_88 = 0;
    local_108 = FUN_007d7788(param_1,0x31,&local_90,
                             *(undefined1 *)(*(long *)(param_7 + 0x28) + lVar2),
                             *(undefined8 *)(*(long *)(param_7 + 0x28) + lVar2 + 8));
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_90);
    }
    local_90 = auStack_80;
    local_84 = 0x20;
    local_88 = 0;
    local_138 = param_2;
    uStack_130 = param_3;
    local_128 = param_5;
    local_120 = param_6;
    local_118 = param_7;
    local_110 = param_8;
    FUN_007c2cd4(&local_90,0xcb,lVar7,&local_138,4);
    uVar1 = (ulong)param_9;
    if (param_9 == 0) {
      uVar1 = param_10;
    }
    FUN_00fec61c(&local_90,uVar1);
    local_140 = 0;
    FUN_007c8fe8(local_f8,0xcb,*(undefined4 *)(param_4 + 8),&local_140,lVar7,1,param_9,param_10,
                 param_11);
    uVar4 = local_de;
    local_de = local_de & 0xfc7f | 0x400;
    if (local_b8[0] != 0) {
      FUN_00ef1b74(local_b8);
    }
    if (local_140 != 0) {
      FUN_00ef1b74(&local_140);
    }
    FUN_00fec53c(&local_90,uVar4 & 0xfc7a | 0x400);
    uVar5 = FUN_00a7a5a8(param_11);
    FUN_00fec5ac(&local_90,uVar5);
    local_f8[0] = 0;
    puVar6 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_4,local_f8);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = *(undefined8 **)(param_1 + 200);
      uVar5 = *(undefined4 *)(param_4 + 8);
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
      }
      else {
        *(undefined8 *)(param_1 + 200) = *puVar6;
      }
      FUN_007c8fe8(puVar6,0xcb,uVar5,param_4,lVar7,1,param_9,param_10,param_11);
      *(ushort *)((long)puVar6 + 0x1a) = *(ushort *)((long)puVar6 + 0x1a) & 0xfc7f;
      *(byte *)((long)puVar6 + 0x1b) = *(byte *)((long)puVar6 + 0x1b) | 4;
      FUN_007d2b1c(param_1,puVar6,&local_138,4);
      FUN_00fecf2c(param_1 + 0x138,puVar6,local_f8[0]);
      lVar7 = *(long *)(param_1 + 0xb8);
      puVar6[2] = (long *)(param_1 + 0xb8);
      puVar6[1] = lVar7;
      *(undefined8 **)(lVar7 + 8) = puVar6 + 1;
      *(undefined8 **)(param_1 + 0xb8) = puVar6 + 1;
    }
    else {
      FUN_00a7a86c(puVar6[0xc],param_11);
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = puVar6;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = puVar6;
    if (local_90 != auStack_80) {
      free(local_90);
      auVar8 = auVar3;
    }
  }
  return auVar8;
}

