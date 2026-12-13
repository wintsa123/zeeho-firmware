// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d496c
// address: 0x7d496c
// body: available
// range: 0x7d496c-0x7d4b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d496c(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,ulong param_6,
            undefined8 param_7,undefined8 param_8,ushort param_9)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar5 = (param_6 & 0xffffffff) * 0x10;
  auVar9 = FUN_007d44b0(param_1,*(undefined1 *)(*(long *)(param_5 + 0x28) + lVar5),
                        *(undefined8 *)(*(long *)(param_5 + 0x28) + lVar5 + 8),1,0);
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  local_d0 = *puVar6;
  uStack_c8 = puVar6[1];
  local_90 = auStack_80;
  local_c0 = puVar6[5];
  uStack_b8 = puVar6[6];
  local_84 = 0x20;
  local_88 = 0;
  local_b0 = param_5;
  local_a8 = param_6;
  local_a0 = param_7;
  uStack_98 = param_8;
  FUN_007c2cd4(&local_90,0xcb,auVar9._0_8_,&local_d0,4);
  uVar1 = *(ulong *)(param_2 + 0x58);
  if (*(byte *)(param_2 + 0x50) != 0) {
    uVar1 = (ulong)*(byte *)(param_2 + 0x50);
  }
  FUN_00fec61c(&local_90,uVar1);
  FUN_00fec5ac(&local_90,*(ushort *)(param_2 + 0x1a) & 0xfffa);
  uVar4 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
  FUN_00fec5ac(&local_90,uVar4);
  puVar6 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_4);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = *(undefined8 **)(param_1 + 200);
    bVar2 = *(byte *)(param_2 + 0x1b);
    uVar3 = *(undefined1 *)(param_2 + 0x50);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    uVar4 = *(undefined4 *)(param_4 + 8);
    uVar8 = *(undefined8 *)(param_2 + 0x60);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar6;
    }
    FUN_007c8fe8(puVar6,0xcb,uVar4,param_4,auVar9._0_8_,auVar9._8_8_ & 0xffffffff,uVar3,uVar7,uVar8)
    ;
    *(ushort *)((long)puVar6 + 0x1a) =
         *(ushort *)((long)puVar6 + 0x1a) & 0xfc00 |
         *(ushort *)((long)puVar6 + 0x1a) & 0x7f | (param_9 & 7) << 7;
    *(byte *)((long)puVar6 + 0x1b) =
         *(byte *)((long)puVar6 + 0x1b) & 0xf8 |
         *(byte *)((long)puVar6 + 0x1b) & 3 | (bVar2 >> 2 & 1) << 2;
    FUN_007d2b1c(param_1,puVar6,&local_d0,4);
    FUN_00fecf2c(param_1 + 0x138,puVar6,0);
    lVar5 = *(long *)(param_1 + 0xb8);
    puVar6[2] = (long *)(param_1 + 0xb8);
    puVar6[1] = lVar5;
    *(undefined8 **)(lVar5 + 8) = puVar6 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar6 + 1;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = puVar6;
  return auVar9;
}

