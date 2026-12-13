// 功能：功能未能确认；可见返回表达式 plVar3 + 3。
// rea decompile_all
// name: FUN_009eaca8
// address: 0x9eaca8
// body: available
// range: 0x9eaca8-0x9eae8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009eaca8(long param_1,char *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long local_60;
  char *local_58 [2];
  undefined1 local_41;
  undefined8 local_40;
  char **local_38;
  char *local_30;
  long local_28;
  undefined1 *local_20;
  long *local_18;
  char **local_10;
  undefined8 *local_8;
  
  local_60 = param_3;
  local_58[0] = param_2;
  local_58[0] = (char *)FUN_00ea5374(param_2);
  uVar6 = *(ulong *)(param_1 + 0x48);
  uVar1 = local_60 + (long)local_58[0] * 0x1f;
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar1 / uVar6;
  }
  local_28 = local_60;
  lVar8 = uVar1 - uVar7 * uVar6;
  plVar3 = *(long **)(*(long *)(param_1 + 0x40) + lVar8 * 8);
  if (plVar3 != (long *)0x0) {
    plVar3 = (long *)*plVar3;
    uVar7 = plVar3[0x1a];
    do {
      if (((uVar1 == uVar7) && (local_58[0] == (char *)plVar3[1])) && (local_60 == plVar3[2])) {
        return plVar3 + 3;
      }
      plVar3 = (long *)*plVar3;
      if (plVar3 == (long *)0x0) break;
      uVar7 = plVar3[0x1a];
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
    } while (lVar8 == uVar7 - uVar2 * uVar6);
  }
  local_30 = local_58[0];
  if ((byte)(*local_58[0] - 0x12U) < 2) {
    local_40 = FUN_009eaca8(param_1,*(undefined8 *)
                                     (local_58[0] + (ulong)*(uint *)(local_58[0] + 8) * -8 + 8));
  }
  else if (local_60 == 0) {
    local_40 = 0;
  }
  else {
    puVar4 = (undefined8 *)(local_60 + (ulong)*(uint *)(local_60 + 8) * -8);
    uVar9 = *puVar4;
    if ((*(uint *)(local_60 + 8) == 2) && (lVar8 = puVar4[1], lVar8 != 0)) {
      lVar5 = FUN_00ea534c(uVar9);
      if (*(int *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8 + 0x28) + 0x24) == 0) {
        uVar9 = 0;
        puVar4 = (undefined8 *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8);
        if (*(uint *)(lVar8 + 8) == 2) {
          uVar9 = puVar4[1];
        }
        local_40 = FUN_009eae8c(param_1,*puVar4,uVar9);
      }
      else {
        FUN_009ea6b0(param_1,uVar9);
        local_40 = FUN_009eaca8(param_1,uVar9,lVar8);
      }
    }
    else {
      local_40 = FUN_009ea80c(param_1,uVar9);
    }
  }
  local_18 = &local_60;
  local_38 = &local_30;
  local_20 = &local_41;
  local_41 = 0;
  local_8 = &local_40;
  local_10 = local_58;
  lVar8 = FUN_009eaad4(param_1 + 0x40,0,&DAT_01293678,&local_38,&local_20);
  return (long *)(lVar8 + 0x18);
}

