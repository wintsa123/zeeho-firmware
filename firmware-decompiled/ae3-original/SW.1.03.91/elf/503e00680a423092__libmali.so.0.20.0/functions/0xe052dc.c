// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e052dc
// address: 0xe052dc
// body: available
// range: 0xe052dc-0xe0550f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e052dc(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  undefined8 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (*(char *)(param_3 + 8) != '\v') {
    uVar2 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
    param_3 = FUN_00ea1bbc(uVar2,param_3);
  }
  if (*(short *)(param_2 + 0x18) == 0) {
    lVar5 = *(long *)(param_2 + 0x20);
    uVar1 = *(uint *)(lVar5 + 0x20) - 1;
    if (*(uint *)(lVar5 + 0x20) < 0x41) {
      uVar3 = *(ulong *)(lVar5 + 0x18);
    }
    else {
      uVar3 = *(ulong *)(*(long *)(lVar5 + 0x18) + (ulong)(uVar1 >> 6) * 8);
    }
    if ((uVar3 & 1L << (uVar1 & 0x3f)) != 0) {
      lVar5 = FUN_00dfa538(param_1,param_2,param_3,0);
      return lVar5;
    }
  }
  else if (*(short *)(param_2 + 0x18) == 1) {
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = FUN_00de26a4(uVar7);
    uVar3 = FUN_00de34b0(param_1,uVar2);
    uVar4 = FUN_00de34b0(param_1,param_3);
    if (uVar3 < uVar4) {
      lVar5 = FUN_00e052dc(param_1,uVar7,param_3);
      return lVar5;
    }
    lVar5 = FUN_00e05268(param_1,uVar7,param_3);
    return lVar5;
  }
  lVar6 = FUN_00dfc260(param_1,param_2,param_3,0);
  lVar5 = lVar6;
  if ((*(short *)(lVar6 + 0x18) == 2) &&
     (lVar5 = FUN_00dfa538(param_1,param_2,param_3,0), *(short *)(lVar5 + 0x18) == 3)) {
    if (*(short *)(param_2 + 0x18) == 7) {
      lVar5 = *(long *)(param_2 + 0x28);
      puVar8 = *(undefined8 **)(param_2 + 0x20);
      local_30 = auStack_20;
      local_28 = 0;
      local_24 = 4;
      if (puVar8 != puVar8 + lVar5) {
        puVar9 = puVar8;
        do {
          puVar10 = puVar9 + 1;
          local_38 = FUN_00e052dc(param_1,*puVar9,param_3);
          FUN_00be1d30(&local_30,&local_38);
          puVar9 = puVar10;
        } while (puVar8 + lVar5 != puVar10);
      }
      lVar5 = FUN_00e01984(param_1,&local_30,*(undefined8 *)(param_2 + 0x30),1);
      if (local_30 != auStack_20) {
        free(local_30);
      }
    }
    else if (*(short *)(param_2 + 0x18) != 9) {
      lVar5 = lVar6;
    }
  }
  return lVar5;
}

