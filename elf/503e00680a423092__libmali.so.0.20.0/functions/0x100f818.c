// 功能：功能未能确认；函数体调用了 FUN_01005e14。
// rea decompile_all
// name: FUN_0100f818
// address: 0x100f818
// body: available
// range: 0x100f818-0x100f99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0100f818(long *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 local_22;
  undefined1 local_21;
  long local_20;
  ulong local_18;
  long local_10;
  ulong local_8;
  
  local_10 = *param_1;
  local_8 = *(ulong *)(local_10 + -0x18);
  local_22 = 0x2d;
  lVar2 = FUN_01005e14(&local_10,&local_22,1,0);
  if (lVar2 == -1) {
    local_18 = 0;
    local_20 = 0;
  }
  else {
    if (lVar2 == 0) {
      if (local_8 == 0) goto LAB_0100f938;
      local_18 = local_8 - 1;
      uVar4 = 1;
    }
    else {
      uVar4 = lVar2 + 1;
      if (local_8 < uVar4) {
LAB_0100f938:
        local_18 = 0;
        uVar4 = local_8;
      }
      else {
        local_18 = local_8 - uVar4;
        if (lVar2 == -2) {
          local_18 = local_8 + 1;
        }
      }
    }
    local_20 = local_10 + uVar4;
  }
  local_21 = 0x2d;
  lVar2 = FUN_01005e14(&local_20,&local_21,1,0);
  if (lVar2 == -1) {
    uVar4 = 0;
    local_20 = 0;
    goto LAB_0100f8c0;
  }
  if (lVar2 == 0) {
    if (local_18 == 0) goto LAB_0100f980;
    uVar4 = local_18 - 1;
    uVar3 = 1;
  }
  else {
    uVar3 = lVar2 + 1;
    if (local_18 < uVar3) {
LAB_0100f980:
      uVar4 = 0;
      uVar3 = local_18;
    }
    else {
      uVar4 = local_18 - uVar3;
      if (lVar2 == -2) {
        uVar4 = local_18 + 1;
      }
    }
  }
  local_20 = local_20 + uVar3;
LAB_0100f8c0:
  local_10 = CONCAT71(local_10._1_7_,0x2d);
  local_18 = uVar4;
  uVar4 = FUN_01005e14(&local_20,&local_10,1,0);
  if (uVar4 == 0xffffffffffffffff) {
    auVar1._8_8_ = local_18;
    auVar1._0_8_ = local_20;
    return auVar1;
  }
  if ((uVar4 != 0) && (local_18 < uVar4)) {
    uVar4 = local_18;
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = local_20;
  return auVar5;
}

