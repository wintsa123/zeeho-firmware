// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0052f0e0
// address: 0x52f0e0
// body: available
// range: 0x52f0e0-0x52f263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0052f0e0(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  ulong uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  uVar3 = FUN_0050b380(param_3,1);
  iVar4 = FUN_003b6fc0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8));
  iVar5 = FUN_0050b4e0(uVar3);
  uVar6 = 0;
  if (iVar5 << 3 != 0) {
    uVar6 = (iVar4 - 1U) / (uint)(iVar5 << 3);
  }
  uVar10 = uVar6 + 1;
  uVar3 = FUN_0050b380(param_3,uVar10);
  lVar7 = FUN_004c0be0(param_1,param_2,0x2b,uVar3,param_4);
  if (lVar7 != 0) {
    FUN_004cd4c0(&local_30);
    FUN_004cd4e0(&local_30,uVar10);
    lVar7 = thunk_FUN_004d1400(param_1,param_2,param_3,local_30,uStack_28,lVar7);
    if ((lVar7 != 0) && (lVar8 = FUN_004cc620(param_1,param_2,0x4a,param_3), lVar8 != 0)) {
      FUN_004cd620(&local_20);
      if (uVar10 != 0) {
        memset(&local_20,0,(ulong)uVar6 + 1);
      }
      while( true ) {
        uVar6 = FUN_0050b4a0(param_3);
        bVar2 = uVar6 <= uVar10;
        uVar1 = (ulong)uVar10;
        uVar10 = uVar10 + 1;
        if (bVar2) break;
        *(undefined1 *)((long)&local_20 + uVar1) = 1;
      }
      local_10 = lVar7;
      local_8 = lVar8;
      uVar9 = thunk_FUN_004d0fa0(param_1,param_2,param_3,local_20,uStack_18,2,&local_10);
      return uVar9;
    }
  }
  return 0;
}

