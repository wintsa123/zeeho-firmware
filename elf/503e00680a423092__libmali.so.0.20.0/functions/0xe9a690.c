// 功能：功能未能确认；函数体调用了 FUN_00e920e4、FUN_00e91164。
// rea decompile_all
// name: FUN_00e9a690
// address: 0xe9a690
// body: available
// range: 0xe9a690-0xe9a81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e9a690(long *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  undefined8 local_d0 [2];
  undefined1 auStack_c0 [24];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40 [2];
  long local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_70 = *param_3;
  local_68 = param_3[1];
  local_60 = param_3[2];
  local_58 = param_3[3];
  local_50 = param_3[4];
  local_48 = param_3[5];
  local_78 = param_2;
  uVar5 = FUN_00e920e4(&local_78);
  local_8 = local_48;
  lVar9 = *param_1;
  local_38 = local_78;
  uStack_30 = local_70;
  local_28 = local_68;
  uStack_20 = local_60;
  lVar3 = param_1[2];
  local_18 = local_58;
  uStack_10 = local_50;
  local_40[0] = uVar5;
  if ((int)lVar3 == 0) {
LAB_00e9a7d0:
    local_a8 = *param_3;
    uStack_a0 = param_3[1];
    local_98 = param_3[2];
    uStack_90 = param_3[3];
    local_88 = param_3[4];
    uStack_80 = param_3[5];
    uVar6 = FUN_00e91164(&local_a8,param_2);
    local_d0[0] = uVar6;
    FUN_00e9a4b8(auStack_c0,param_1,local_d0,local_40);
    return uVar6;
  }
  iVar8 = 1;
  do {
    uVar5 = uVar5 & (int)lVar3 - 1U;
    plVar7 = *(long **)(lVar9 + (ulong)uVar5 * 8);
    lVar2 = (ulong)uVar5 * 8;
    puVar1 = (undefined8 *)(lVar9 + lVar2);
    if ((plVar7 == (long *)&DAT_fffffffffffffff8) || (plVar7 == (long *)&DAT_fffffffffffffff0)) {
LAB_00e9a7c8:
      if (plVar7 == (long *)&DAT_fffffffffffffff8) goto LAB_00e9a7d0;
    }
    else if (local_38 == *plVar7) {
      cVar4 = FUN_00e8f2f4(&uStack_30);
      if (cVar4 == '\0') {
        plVar7 = *(long **)(lVar9 + lVar2);
        goto LAB_00e9a7c8;
      }
      if (puVar1 != (undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 8)) {
        return *puVar1;
      }
      goto LAB_00e9a7d0;
    }
    uVar5 = iVar8 + uVar5;
    iVar8 = iVar8 + 1;
  } while( true );
}

