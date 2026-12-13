// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009b4c7c
// address: 0x9b4c7c
// body: available
// range: 0x9b4c7c-0x9b4e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b4c7c(undefined4 *param_1,undefined4 param_2,undefined1 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  undefined4 *puVar5;
  
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  *(undefined1 *)((long)param_1 + 5) = 0;
  *(long *)(param_1 + 2) = param_4;
  pcVar4 = *(code **)(**(long **)(param_4 + 0x10) + 0x70);
  if (pcVar4 == (code *)&LAB_005bb30c) {
    *(undefined4 **)(param_1 + 0xc) = param_1 + 0x10;
    *(undefined4 **)(param_1 + 0x20) = param_1 + 0x24;
    *(undefined8 *)(param_1 + 6) = param_5;
    param_1[0x23] = 4;
    *(undefined4 **)(param_1 + 0x30) = param_1 + 0x34;
    param_1[0x33] = 4;
    param_1[0x3f] = 4;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 8) = param_6;
    param_1[0xe] = 0;
    param_1[0xf] = 0x10;
    param_1[0x22] = 0;
    param_1[0x32] = 0;
    param_1[0x3e] = 0;
    *(undefined4 **)(param_1 + 0x3c) = param_1 + 0x40;
    param_1[10] = 0;
    param_1[0x4c] = 0;
    param_1[0xb] = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x9b4d20);
    (*pcVar4)();
  }
  lVar3 = (*pcVar4)(*(long **)(param_4 + 0x10));
  *(undefined4 **)(param_1 + 0x20) = param_1 + 0x24;
  *(undefined8 *)(param_1 + 8) = param_6;
  puVar5 = param_1 + 0x10;
  param_1[0x23] = 4;
  *(undefined4 **)(param_1 + 0x30) = param_1 + 0x34;
  param_1[0x33] = 4;
  param_1[0x3f] = 4;
  *(long *)(param_1 + 4) = lVar3;
  *(undefined8 *)(param_1 + 6) = param_5;
  param_1[0xe] = 0;
  *(undefined4 **)(param_1 + 0xc) = puVar5;
  param_1[0xf] = 0x10;
  param_1[0x22] = 0;
  param_1[0x32] = 0;
  param_1[0x3e] = 0;
  *(undefined4 **)(param_1 + 0x3c) = param_1 + 0x40;
  param_1[10] = 0;
  param_1[0x4c] = 0;
  param_1[0xb] = 1;
  uVar2 = *(int *)(lVar3 + 0x10) + 0x1fU >> 5;
  if (uVar2 == 0) {
    return;
  }
  lVar3 = 0;
  if (0x10 < uVar2) {
    FUN_00ffe354(param_1 + 0xc,puVar5,(ulong)uVar2,4);
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    lVar3 = (ulong)(uint)param_1[0xe] << 2;
  }
  for (puVar1 = (undefined4 *)((long)puVar5 + lVar3); puVar1 != puVar5 + uVar2; puVar1 = puVar1 + 1)
  {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  param_1[0xe] = uVar2;
  return;
}

