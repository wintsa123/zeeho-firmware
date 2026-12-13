// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_0047dd00
// address: 0x47dd00
// body: available
// range: 0x47dd00-0x47de7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047dd00(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong local_70 [3];
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  lVar3 = FUN_004c8ea0(param_2,0);
  lVar4 = FUN_004c8ea0(param_2,1);
  iVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  iVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar2 == 1) {
    return param_2;
  }
  if (iVar1 != 0) {
    lVar5 = 0;
    do {
      local_70[1] = 0;
      uStack_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_70[0] = (ulong)*(uint *)(*(long *)(lVar3 + 0x98) + lVar5);
      local_70[2] = (ulong)*(uint *)(*(long *)(lVar4 + 0x98) + lVar5);
      FUN_00533f40(0x17,local_70,local_70 + 2,&local_50,3);
      local_70[2] = (local_48 & 0xffffffff) * (local_48 >> 0x20);
      local_70[0] = local_50;
      FUN_00533f40(0x20,local_70,local_70 + 2,&local_50,3);
      *(undefined4 *)((long)&local_40 + lVar5) = (undefined4)local_50;
      lVar5 = lVar5 + 4;
    } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 4);
  }
  lVar3 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar1
                       ,&local_40);
  return lVar3;
}

