// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0020a990
// address: 0x20a990
// body: available
// range: 0x20a990-0x20aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020a990(long param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  
  if ((param_2 == param_4) && (param_3 == param_5)) {
    uVar6 = 1;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    uVar2 = param_2 - param_3;
    uVar3 = param_4 - param_5;
    uVar9 = 0xffffffff;
    if (uVar2 < 0x20) {
      uVar9 = (ulong)((int)(1L << ((ulong)uVar2 & 0x3f)) - 1);
    }
    uVar8 = 0xffffffff;
    if (uVar3 < 0x20) {
      uVar8 = (ulong)((int)(1L << ((ulong)uVar3 & 0x3f)) - 1);
    }
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar3 / uVar2;
    }
    iVar10 = 0;
    iVar1 = uVar3 - uVar4 * uVar2;
    if (iVar1 != 0) {
      iVar10 = uVar2 * 2 - iVar1;
    }
    if (((uint)(iVar10 + param_4) < 0x41) && ((iVar10 + param_4 != 0x40 || ((uint)uVar9 < 2)))) {
      iVar1 = iVar10 + param_3;
      lVar7 = 0;
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = ((uVar9 - 1) + (uVar8 << ((ulong)(iVar10 + param_5) & 0x3f))) / uVar9;
      }
      if (iVar1 != 0) {
        lVar7 = 1L << ((ulong)(iVar1 - 1) & 0x3f);
      }
      *(long *)(param_1 + 8) = lVar7;
      uVar6 = 1;
      *(ulong *)(param_1 + 0x10) = uVar5;
      *(int *)(param_1 + 0x18) = iVar1;
    }
    else {
      uVar6 = 0;
      *(double *)(param_1 + 8) =
           (double)(uint)((int)uVar8 << (ulong)(param_5 & 0x1f)) /
           (double)((uint)uVar9 << (ulong)(param_3 & 0x1f));
    }
  }
  return uVar6;
}

