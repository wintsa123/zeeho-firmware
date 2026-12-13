// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00f4440c
// address: 0xf4440c
// body: available
// range: 0xf4440c-0xf4466b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f44628) */
/* WARNING: Removing unreachable block (ram,0x00f445d8) */

void FUN_00f4440c(long param_1,undefined8 **param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,int param_7)

{
  long lVar1;
  undefined8 local_c0;
  long local_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  undefined8 ***local_90;
  undefined8 *puStack_88;
  undefined1 local_80;
  undefined1 uStack_7f;
  undefined6 uStack_7e;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_60;
  undefined8 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 ***local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 ***local_30;
  char *local_28;
  char local_20;
  char local_1f;
  undefined8 ***local_18;
  undefined1 *local_10;
  char local_8;
  char local_7;
  
  local_c0 = param_4;
  local_b8 = param_5;
  local_b0 = param_2;
  uStack_a8 = param_3;
  lVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  if (*(int *)(*(long *)(lVar1 + 0x20) + 700) != param_7) {
    local_90 = &local_b0;
    local_80 = 5;
    uStack_7f = 1;
    if (local_b8 == 0) {
      local_38 = CONCAT62(uStack_7e,0x105);
      local_50 = 1;
      local_4f = 1;
      local_40 = puStack_88;
    }
    else {
      local_78 = 0x20;
      local_58 = &local_c0;
      local_60 = CONCAT71(uStack_77,0x20);
      local_40 = &local_60;
      local_4f = 5;
      local_50 = 8;
      local_38 = CONCAT62(local_38._2_6_,0x205);
    }
    local_20 = '\x05';
    if (local_38._1_1_ == '\x01') {
      local_30 = local_90;
    }
    else {
      local_20 = '\x02';
      local_30 = &local_48;
    }
    local_1f = '\x03';
    local_28 = " used while targeting ";
    local_48 = local_90;
    local_a0 = FUN_0100f818(*(long *)(lVar1 + 0x20) + 0x2a8);
    if (local_20 == '\0') {
      local_8 = '\0';
      local_7 = '\x01';
    }
    else if (local_20 == '\x01') {
      local_18 = (undefined8 ***)local_a0;
      local_8 = '\x05';
      local_7 = local_20;
    }
    else {
      if (local_1f == '\x01') {
        local_18 = local_30;
        local_8 = local_20;
      }
      else {
        local_8 = '\x02';
        local_18 = &local_30;
      }
      local_10 = local_a0;
      local_7 = '\x05';
    }
    (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8),param_6,&local_18,0,0);
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    local_7 = 1;
    local_18 = (undefined8 ***)0x13054e8;
    local_8 = 3;
    (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8),param_6,&local_18,0,0);
    local_7 = 1;
    local_8 = 3;
    local_18 = (undefined8 ***)0x1305510;
    (**(code **)(**(long **)(param_1 + 8) + 0x70))
              (*(long **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),&local_18,0,0);
  }
  *(undefined8 *)(param_1 + 0x18) = param_6;
  return;
}

