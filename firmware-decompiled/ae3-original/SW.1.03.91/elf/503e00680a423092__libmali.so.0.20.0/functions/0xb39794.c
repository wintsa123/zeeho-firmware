// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b39794
// address: 0xb39794
// body: available
// range: 0xb39794-0xb398ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b39794(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [72];
  
  uVar3 = *(ulong *)(*(long *)(param_3 + 0x18) + 8);
  if (((uint)uVar3 >> 2 & 1) == 0) {
    if (((*(ushort *)(param_3 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_3 + 0x36) & 4) != 0)) {
      uVar1 = (uint)(uVar3 >> 7) & 1;
    }
    else {
      uVar1 = FUN_00a59d64(param_3,0x80,1);
      uVar1 = uVar1 & 0xff;
    }
    if (uVar1 == 0) {
      local_88 = 0;
      local_80 = 0;
      local_108 = 0xa0000000a;
      uStack_100 = 0x100;
      local_118 = 1;
      uStack_110 = 0x400000000;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      local_78 = 0;
      local_4c = 0x10;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_50 = 0;
      local_d0 = local_118;
      uStack_c8 = uStack_110;
      local_c0 = local_108;
      uStack_b8 = uStack_100;
      local_b0 = local_f8;
      uStack_a8 = uStack_f0;
      local_a0 = local_e8;
      uStack_98 = uStack_e0;
      local_90 = local_d8;
      local_58 = auStack_48;
      FUN_00b38034(&local_118,param_2);
      uVar2 = FUN_00b38b2c(&local_118,param_3,1);
      FUN_00b38ea0(&local_118,param_3);
      FUN_00b393c0(param_1,uVar2);
      if (local_58 == auStack_48) {
        return param_1;
      }
      free(local_58);
      return param_1;
    }
  }
  *param_1 = &DAT_0140e830;
  return param_1;
}

