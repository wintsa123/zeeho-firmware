// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00360c60
// address: 0x360c60
// body: available
// range: 0x360c60-0x360e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360c60(long param_1,uint *param_2,long *param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  uint local_8 [2];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
  if (lVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x360d1c);
    (*pcVar1)();
  }
  uVar3 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + 0x40);
  if ((param_4 >> 0x12 & 1) == 0) {
LAB_00360d20:
    if ((param_4 & 0x20000) != 0) {
      local_8[0] = 0x20000;
      local_8[1] = 0x1dfffff;
      lVar2 = FUN_00383660(uVar3,local_8);
      if (lVar2 != 0) goto LAB_00360cd0;
    }
    if ((param_4 >> 0x18 & 1) == 0) {
LAB_00360d28:
      if ((param_4 & 0x14000) == 0x14000) {
        local_8[0] = 0x10000;
        local_8[1] = 0x1dfffff;
        lVar2 = FUN_00383660(uVar3,local_8);
        goto LAB_00360cd0;
      }
      lVar2 = 0;
      if ((param_4 | param_5) == *(uint *)(param_1 + 0x4024)) goto LAB_00360d54;
    }
    else {
      local_8[0] = 0x1000000;
      local_8[1] = 0x1dfffff;
      lVar2 = FUN_00383660(uVar3,local_8);
      if (lVar2 == 0) goto LAB_00360d28;
      if ((param_4 | param_5) == *(uint *)(param_1 + 0x4024)) goto LAB_00360cf8;
    }
LAB_00360ce4:
    *(uint *)(param_1 + 0x36d8) = *(uint *)(param_1 + 0x36d8) | 1;
    *(uint *)(param_1 + 0x4024) = param_4 | param_5;
  }
  else {
    local_8[0] = 0x40000;
    if ((param_4 >> 0xe & 1) != 0) {
      local_8[0] = param_4 & 0x10000 | 0x40000;
    }
    local_8[0] = param_4 & 0x1020000 | local_8[0];
    local_8[1] = 0x1dfffff;
    lVar2 = FUN_00383660(uVar3,local_8);
    if (lVar2 == 0) goto LAB_00360d20;
LAB_00360cd0:
    if ((param_4 | param_5) != *(uint *)(param_1 + 0x4024)) goto LAB_00360ce4;
  }
  if (lVar2 != 0) {
LAB_00360cf8:
    *param_3 = lVar2;
    *param_2 = param_4 | param_5;
    return;
  }
LAB_00360d54:
  local_8[1] = 0x1ffffff;
  local_8[0] = param_5;
  lVar2 = FUN_00383660(uVar3,local_8);
  *param_3 = lVar2;
  *param_2 = param_4 | param_5;
  return;
}

