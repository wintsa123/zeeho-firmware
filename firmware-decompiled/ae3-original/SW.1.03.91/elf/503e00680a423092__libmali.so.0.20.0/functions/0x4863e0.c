// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004b6f40。
// rea decompile_all
// name: FUN_004863e0
// address: 0x4863e0
// body: available
// range: 0x4863e0-0x486587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004863e0(undefined8 param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 local_4;
  
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 1) {
    local_4._0_2_ = FUN_004b6f40(0,3);
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    iVar6 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
    if (iVar6 != 0) {
      lVar12 = 0;
      do {
        uVar5 = (undefined2)local_4;
        puVar3 = (undefined2 *)(*(long *)(lVar10 + 0x98) + lVar12);
        puVar4 = (undefined2 *)(*(long *)(lVar9 + 0x98) + lVar12);
        lVar12 = lVar12 + 2;
        uVar8 = FUN_004b81e0(*puVar4,*puVar3,3,0);
        local_4._0_2_ = FUN_004b8a40(uVar5,uVar8,3,0);
      } while (lVar12 != ((ulong)(iVar6 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),1,&local_4)
    ;
    return;
  }
  local_4 = FUN_004b6dc0();
  lVar9 = FUN_004c8ea0(param_2,0);
  lVar10 = FUN_004c8ea0(param_2,1);
  iVar6 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
  if (iVar6 != 0) {
    lVar12 = 0;
    do {
      uVar8 = local_4;
      puVar1 = (undefined4 *)(*(long *)(lVar10 + 0x98) + lVar12);
      puVar2 = (undefined4 *)(*(long *)(lVar9 + 0x98) + lVar12);
      lVar12 = lVar12 + 4;
      uVar11 = FUN_004b7c40(*puVar2,*puVar1,0);
      uVar7 = FUN_004b6dc0(uVar11,3);
      local_4 = FUN_004b8c80(uVar8,uVar7,3,0);
    } while (lVar12 != ((ulong)(iVar6 - 1) + 1) * 4);
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),1,&local_4);
  return;
}

