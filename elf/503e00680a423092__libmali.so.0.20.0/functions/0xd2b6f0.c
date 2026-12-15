// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d2b6f0
// address: 0xd2b6f0
// body: available
// range: 0xd2b6f0-0xd2b83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d2b6f0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = FUN_00efda64(param_2,*(long *)(param_1 + 0x10),
                       *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x18));
  if (lVar2 == 0) {
    return 0;
  }
  if (((*(char *)(lVar2 + 0x10) == '\0') || (*(char *)(lVar2 + 0x10) == '\x03')) &&
     (lVar3 = *(long *)(lVar2 + 0x30), lVar3 != 0)) {
    lVar5 = FUN_00eff154(param_2,*(long *)(param_1 + 0x18),
                         *(undefined8 *)(*(long *)(param_1 + 0x18) + -0x18));
    *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(lVar3 + 8);
    *(long *)(lVar2 + 0x30) = lVar5;
    iVar1 = FUN_010056b0(param_2 + 0x68,*(long *)(param_1 + 0x10),
                         *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x18));
    if (iVar1 == -1) {
      puVar6 = (undefined8 *)(*(long *)(param_2 + 0x68) + (ulong)*(uint *)(param_2 + 0x70) * 8);
    }
    else {
      puVar6 = (undefined8 *)(*(long *)(param_2 + 0x68) + (long)iVar1 * 8);
    }
    __ptr = (void *)*puVar6;
    FUN_01005824(param_2 + 0x68,__ptr);
    free(__ptr);
    lVar3 = FUN_00efda64(param_2,*(long *)(param_1 + 0x18),
                         *(undefined8 *)(*(long *)(param_1 + 0x18) + -0x18));
  }
  else {
    lVar3 = FUN_00efda64(param_2,*(long *)(param_1 + 0x18),
                         *(undefined8 *)(*(long *)(param_1 + 0x18) + -0x18));
  }
  if (lVar3 == 0) {
    local_18[0] = param_1 + 0x18;
    local_7 = 1;
    local_8 = 4;
    FUN_00f115ec(lVar2,local_18,1);
    return 1;
  }
  uVar4 = FUN_00f0c32c();
  FUN_00f0c3c8(lVar2,uVar4);
  return 1;
}

