// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cd0438
// address: 0xcd0438
// body: available
// range: 0xcd0438-0xcd05bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00cd0438(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  int local_98;
  char local_94;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = *(long *)(*(long *)(param_3 +
                             ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 + 0x18) + 0x18);
  if ((**(char **)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x18) == '\v') &&
     (FUN_00ea5120(&local_98), local_94 != '\0')) {
    if (local_98 != 0) {
      *param_1 = *(undefined8 *)
                  (*(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 + 0x30
                            ) + 0x18);
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    local_70 = 0x30;
    local_90 = 0x12;
    local_80 = **(long **)(param_2 + 8) + -1;
    local_88 = 0x10;
    local_68 = 0x20;
    local_78 = 0x25;
    local_58 = 0x21;
    local_60 = 0x1e;
    local_20 = 0x30;
    uStack_18 = 0x20;
    local_10 = 0x1e;
    uStack_8 = 0x21;
    local_40 = 0x12;
    uStack_38 = 0x10;
    uStack_28 = 0x25;
    local_44 = 8;
    local_48 = 8;
    local_50 = &local_40;
    local_30 = local_80;
    uVar1 = FUN_00eb0098(*(undefined8 *)
                          (*(long *)(param_3 +
                                    ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 + 0x30) +
                          0x18),&local_40,8);
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 1) = 1;
    if (local_50 != &local_40) {
      free(local_50);
      return param_1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

