// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00de5e24
// address: 0xde5e24
// body: available
// range: 0xde5e24-0xde5eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de5e24(undefined8 param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  size_t __n;
  ulong uVar3;
  void *__src;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xde5ec8);
    (*pcVar1)();
  }
  local_90 = auStack_80;
  __n = *(long *)(param_2 + 0x10) << 2;
  uVar3 = (long)__n >> 2;
  local_88 = 0;
  local_84 = 0x20;
  __src = *(void **)(param_2 + 8);
  if (uVar3 < 0x21) {
    lVar2 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar3,4);
    lVar2 = (ulong)local_88 << 2;
  }
  if (__n != 0) {
    memcpy(local_90 + lVar2,__src,__n);
  }
  local_88 = local_88 + (int)uVar3;
  FUN_0060d0cc(param_3,&local_90);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

