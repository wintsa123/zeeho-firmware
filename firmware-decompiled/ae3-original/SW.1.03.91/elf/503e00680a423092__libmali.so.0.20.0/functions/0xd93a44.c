// 功能：功能未能确认；可见将 0x20 写入 param_1 偏移 0x1d 处的操作。
// rea decompile_all
// name: FUN_00d93a44
// address: 0xd93a44
// body: available
// range: 0xd93a44-0xd93b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d93a44(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  code *pcVar1;
  long lVar2;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  param_1[5] = (long)(param_1 + 9);
  param_1[6] = (long)(param_1 + 9);
  param_1[0x1b] = (long)(param_1 + 0x1f);
  param_1[0x1c] = (long)(param_1 + 0x1f);
  *param_1 = param_2;
  param_1[2] = param_4;
  *(undefined4 *)(param_1 + 0x1d) = 0x20;
  param_1[1] = param_3;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 7) = 0x10;
  param_1[0x19] = (long)(param_1 + 0x19);
  param_1[0x1a] = (long)(param_1 + 0x19);
  *(undefined4 *)((long)param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  FUN_00d76930(param_2,param_3,param_1 + 0x1b);
  lVar2 = *(long *)(**(long **)(param_2 + 0x20) + 0x30);
  while( true ) {
    if (lVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xd93b30);
      (*pcVar1)();
    }
    if (*(char *)(lVar2 + -8) != 'N') break;
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_a0 = auStack_80;
    local_98 = auStack_80;
    FUN_00d92a48(param_1,lVar2 + -0x18,&local_a0);
    if (local_a0 != local_98) {
      free(local_98);
    }
    lVar2 = *(long *)(lVar2 + 8);
  }
  return;
}

