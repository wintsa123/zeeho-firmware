// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e6aab0
// address: 0xe6aab0
// body: available
// range: 0xe6aab0-0xe6ac07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6aab0(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 *__ptr;
  long lVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar4 = *(long *)(param_2 + -0x18), lVar4 != 0)) &&
      (*(char *)(lVar4 + 0x10) == '\0')) && ((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0)) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      plVar6 = (long *)(param_2 + uVar3 * -0x18);
    }
    else {
      plVar6 = *(long **)(param_2 + -8);
      uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    plVar2 = plVar6 + uVar3 * 3;
    for (; plVar6 != plVar2; plVar6 = plVar6 + 3) {
      lVar4 = *plVar6;
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0x10) == '\x13')) &&
         (**(byte **)(lVar4 + 0x18) - 4 < 0x1b)) {
        FUN_00e6a860(param_1,*(byte **)(lVar4 + 0x18));
      }
    }
  }
  local_50 = auStack_40;
  local_48 = 0;
  local_44 = 4;
  if ((*(long *)(param_2 + 0x30) == 0) && (-1 < *(short *)(param_2 + 0x12))) {
    return;
  }
  FUN_00ef2900(param_2,&local_50);
  __ptr = local_50 + (ulong)local_48 * 0x10;
  puVar5 = local_50;
  if (__ptr != local_50) {
    do {
      puVar1 = (undefined8 *)(puVar5 + 8);
      puVar5 = puVar5 + 0x10;
      FUN_00e6a860(param_1,*puVar1);
    } while (puVar5 != __ptr);
    __ptr = local_50;
  }
  if (__ptr != auStack_40) {
    free(__ptr);
  }
  return;
}

