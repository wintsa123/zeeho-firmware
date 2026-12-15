// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x122 处的操作。
// rea decompile_all
// name: FUN_0052abc0
// address: 0x52abc0
// body: available
// range: 0x52abc0-0x52ad13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0052abc0(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5,
            long *param_6,long *param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  
  uVar4 = *(undefined8 *)(param_3 + 0x30);
  *param_6 = 0;
  *param_7 = 0;
  lVar1 = FUN_00514060(uVar4,PTR_s_gl_FragDepth_01362a90,DAT_01362a98);
  lVar2 = FUN_00514060(uVar4,PTR_s_gl_FragStencil_01362a30,DAT_01362a38);
  if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x138) >> 5 & 1) == 0)) {
    if (lVar2 == 0) {
      return 1;
    }
    bVar5 = *(byte *)(lVar2 + 0x138) >> 5 & 1;
  }
  else {
    bVar5 = 0;
    if (lVar2 != 0) {
      bVar5 = *(byte *)(lVar2 + 0x138) >> 5 & 1;
    }
    lVar3 = FUN_0052aa00(param_1,lVar1,PTR_s__inlined_frag_depth_013629e0,DAT_013629e8,param_4,
                         param_5);
    *param_6 = lVar3;
    if (lVar3 == 0) {
      return 0;
    }
    if ((*(byte *)(lVar1 + 0x13a) & 1) != 0) {
      *(undefined1 *)(param_2 + 0x122) = 1;
      *(long *)(param_5 + 0x100) = *param_6;
    }
  }
  if (bVar5 != 0) {
    lVar1 = FUN_0052aa00(param_1,lVar2,PTR_s__inlined_frag_stencil_01362ad0,DAT_01362ad8,param_4,
                         param_5);
    *param_7 = lVar1;
    if (lVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(lVar2 + 0x13a) & 1) != 0) {
      *(undefined1 *)(param_2 + 0x124) = 1;
      *(long *)(param_5 + 0x108) = *param_7;
      return 1;
    }
  }
  return 1;
}

