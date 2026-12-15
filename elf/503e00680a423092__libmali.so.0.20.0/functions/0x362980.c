// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00362980
// address: 0x362980
// body: available
// range: 0x362980-0x362b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00362980(long param_1,long param_2,undefined8 param_3,char param_4,undefined4 *param_5,
            int *param_6,undefined8 *param_7)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int local_20;
  int iStack_1c;
  uint local_8 [2];
  
  if ((*(uint *)(*(long *)(param_1 + 0x58) + 0x11c) >> 0x14 & 1) == 0) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x26) >> 1 & 1) != 0) {
    return 0;
  }
  local_20 = (int)param_3;
  if (local_20 != 0) {
    return 0;
  }
  iStack_1c = (int)((ulong)param_3 >> 0x20);
  if (iStack_1c != 0) {
    return 0;
  }
  if (param_4 != '\0') {
    return 0;
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x362a8c);
    (*pcVar2)();
  }
  uVar1 = *(uint *)(param_1 + 0x4020);
  bVar3 = *(long *)(param_1 + 0x40) == 0x100000001;
  uVar6 = *(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x40);
  if (((uVar1 & 0x1ff400f) >> 0x12 & 1) == 0) {
    if (!bVar3 && (uVar1 & 0x4000) == 0) goto LAB_00362b14;
LAB_00362a9c:
    local_8[0] = uVar1 & 0x10000 | 0x100000;
  }
  else {
    if (bVar3 || (uVar1 & 0x4000) != 0) {
      local_8[0] = uVar1 & 0x10000 | 0x140000;
      local_8[1] = 0x1dfffff;
      plVar4 = (long *)FUN_00383660(uVar6,local_8);
      if (plVar4 != (long *)0x0) goto LAB_00362a3c;
      goto LAB_00362a9c;
    }
    local_8[0] = 0x140000;
    local_8[1] = 0x1dfffff;
    plVar4 = (long *)FUN_00383660(uVar6,local_8);
    if (plVar4 != (long *)0x0) goto LAB_00362a3c;
LAB_00362b14:
    local_8[0] = 0x100000;
  }
  local_8[1] = 0x1dfffff;
  plVar4 = (long *)FUN_00383660(uVar6,local_8);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
LAB_00362a3c:
  if (*plVar4 != 0) {
    *param_5 = *(undefined4 *)(*plVar4 + 0x18);
    *param_6 = *(int *)(*plVar4 + 0x1c) - *(int *)(*plVar4 + 0x18);
  }
  if ((undefined8 *)plVar4[1] == (undefined8 *)0x0) {
    uVar6 = 0;
    *param_7 = plVar4;
  }
  else {
    uVar6 = *(undefined8 *)plVar4[1];
    *param_7 = plVar4;
  }
  return uVar6;
}

