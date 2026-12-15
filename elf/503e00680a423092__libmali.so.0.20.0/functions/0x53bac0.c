// 功能：功能未能确认；检查 uVar11 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0053bac0
// address: 0x53bac0
// body: available
// range: 0x53bac0-0x53bbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053bac0(long param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  *param_3 = 0;
  if (*(char *)(param_1 + 10) != '\0') {
    if (*(short *)(param_1 + 8) == 0) {
      return 3;
    }
    if (*(ulong *)(param_1 + 0x20) == param_2) {
      *param_3 = *(undefined8 *)(param_1 + 0x28);
      return 0;
    }
    return 3;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  lVar8 = *(long *)(param_1 + 0x30);
  uVar4 = param_2 * 0x9e406cb5 >> ((ulong)(0x20 - *(int *)(param_1 + 0x28)) & 0x3f);
  uVar5 = uVar2 & (uint)uVar4;
  lVar6 = lVar8 + (long)(int)uVar5 * 0x28;
  if (param_2 != *(ulong *)(lVar6 + 8)) {
    iVar3 = *(int *)(lVar6 + 0x20);
    if (iVar3 == 0) {
      return 3;
    }
    uVar11 = uVar2 & (uint)(param_2 >> 6);
    if ((uVar11 & 1) == 0) {
      uVar11 = uVar11 + 1 & uVar2;
    }
    uVar10 = 0xffffffff;
    do {
      uVar1 = uVar5 + uVar11;
      if (uVar10 == 0xffffffff) {
        if (iVar3 == 2) {
          uVar10 = uVar5;
        }
        lVar7 = (long)(int)(uVar1 & uVar2) * 0x28;
        lVar6 = lVar8 + lVar7;
        uVar9 = *(ulong *)(lVar6 + 8);
      }
      else {
        lVar7 = (long)(int)(uVar1 & uVar2) * 0x28;
        lVar6 = lVar8 + lVar7;
        uVar9 = *(ulong *)(lVar6 + 8);
      }
      if ((param_2 == uVar9) && (uVar4 == *(ulong *)(lVar8 + lVar7))) goto LAB_0053bb0c;
      uVar5 = uVar1 & uVar2;
      iVar3 = *(int *)(lVar6 + 0x20);
    } while (iVar3 != 0);
    if (uVar10 == 0xffffffff) {
      return 3;
    }
    lVar6 = lVar8 + (long)(int)uVar10 * 0x28;
  }
LAB_0053bb0c:
  if (*(int *)(lVar6 + 0x20) == 1) {
    *param_3 = *(undefined8 *)(lVar6 + 0x10);
    return 0;
  }
  return 3;
}

