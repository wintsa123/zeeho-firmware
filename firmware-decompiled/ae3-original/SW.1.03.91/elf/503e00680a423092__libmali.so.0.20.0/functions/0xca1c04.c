// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ca1c04
// address: 0xca1c04
// body: available
// range: 0xca1c04-0xca1d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00ca1c04(undefined8 param_1,long param_2,ulong param_3,undefined8 *param_4,undefined8 param_5,
            undefined4 param_6)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *local_10;
  uint local_8;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    local_8 = *(uint *)(param_4 + 1);
    lVar4 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    lVar3 = (param_3 & 0xffffffff) * 0x18;
    plVar1 = (long *)(lVar4 + lVar3);
    uVar5 = *(undefined8 *)(lVar4 + lVar3);
  }
  else {
    local_8 = *(uint *)(param_4 + 1);
    lVar4 = (param_3 & 0xffffffff) * 0x18;
    plVar1 = (long *)(*(long *)(param_2 + -8) + lVar4);
    uVar5 = *(undefined8 *)(*(long *)(param_2 + -8) + lVar4);
  }
  if (local_8 < 0x41) {
    local_10 = (void *)*param_4;
  }
  else {
    FUN_00fd8bd8(&local_10);
  }
  lVar4 = FUN_00c9e1b8(param_1,uVar5,&local_10,param_5,param_6,param_2);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if (lVar4 == 0) {
    return 0;
  }
  if (*plVar1 != 0) {
    uVar2 = plVar1[2];
    *(long *)(uVar2 & 0xfffffffffffffffc) = plVar1[1];
    lVar3 = plVar1[1];
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
    }
  }
  *plVar1 = lVar4;
  lVar3 = *(long *)(lVar4 + 8);
  plVar1[1] = lVar3;
  if (lVar3 != 0) {
    *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar1 + 1);
  }
  plVar1[2] = lVar4 + 8U | plVar1[2] & 3U;
  *(long **)(lVar4 + 8) = plVar1;
  return 1;
}

