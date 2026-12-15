// 功能：功能未能确认；函数体调用了 FUN_00f0bbf8、FUN_00ed2990。
// rea decompile_all
// name: FUN_00bfb7b4
// address: 0xbfb7b4
// body: available
// range: 0xbfb7b4-0xbfb963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bfb7b4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long **pplVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = 1;
  local_37 = 1;
  lVar2 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar2,param_2,param_3,auStack_48,0);
  lVar4 = param_1[1];
  plVar3 = (long *)param_1[2];
  if (*(byte *)(param_4 + 2) < 2) {
    local_30 = *param_4;
    uStack_28 = param_4[1];
    local_20 = param_4[2];
    if (lVar4 != 0) {
      FUN_00e7cee0(lVar4 + 0x28,lVar2);
      goto LAB_00bfb8fc;
    }
  }
  else {
    local_18[0] = param_1 + 8;
    local_8 = 4;
    local_7 = 1;
    FUN_00711e40(&local_30,local_18,param_4);
    if (lVar4 == 0) {
      FUN_00f115ec(lVar2,&local_30,1);
      local_18[0] = (long *)*param_1;
      if (local_18[0] == (long *)0x0) {
        return lVar2;
      }
      goto LAB_00bfb878;
    }
    FUN_00e7cee0(lVar4 + 0x28,lVar2);
LAB_00bfb8fc:
    lVar4 = *plVar3;
    *(long **)(lVar2 + 0x20) = plVar3;
    *(long *)(lVar2 + 0x18) = lVar4;
    *(long *)(lVar4 + 8) = lVar2 + 0x18;
    *plVar3 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,&local_30,1);
  local_18[0] = (long *)*param_1;
  if (local_18[0] == (long *)0x0) {
    return lVar2;
  }
LAB_00bfb878:
  pplVar1 = (long **)(lVar2 + 0x30);
  FUN_00ef4498(local_18,local_18[0],2);
  if (pplVar1 == local_18) {
    if (local_18[0] != (long *)0x0) {
      FUN_00ef1b74(local_18);
      return lVar2;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x30) != 0) {
      FUN_00ef1b74(pplVar1);
    }
    *(long **)(lVar2 + 0x30) = local_18[0];
    if (local_18[0] != (long *)0x0) {
      FUN_00ef4ba0(local_18,local_18[0],pplVar1);
    }
  }
  return lVar2;
}

