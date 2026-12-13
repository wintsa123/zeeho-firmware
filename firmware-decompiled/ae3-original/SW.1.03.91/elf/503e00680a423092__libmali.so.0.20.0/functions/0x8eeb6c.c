// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008eeb6c
// address: 0x8eeb6c
// body: available
// range: 0x8eeb6c-0x8eec8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008eeb6c(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  bVar3 = *(byte *)(param_1 + 0x4c0);
  if ((bVar3 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x4c8);
    if (*(int *)(param_1 + 0x4d0) == 0) {
      lVar9 = lVar6;
    }
    else {
      iVar7 = *param_2;
      uVar8 = *(int *)(param_1 + 0x4d0) - 1;
      uVar4 = (ulong)(iVar7 * 0x25 & uVar8);
      lVar9 = lVar6 + uVar4 * 8;
      iVar5 = *(int *)(lVar6 + uVar4 * 8);
      if (iVar7 != iVar5) {
        if (iVar5 != -1) goto LAB_008eec58;
LAB_008eec38:
        lVar9 = lVar6 + (ulong)*(uint *)(param_1 + 0x4d0) * 8;
      }
    }
  }
  else {
    iVar7 = *param_2;
    lVar6 = param_1 + 0x4c8;
    uVar4 = (ulong)(iVar7 * 0x25 & 7);
    lVar9 = lVar6 + uVar4 * 8;
    iVar5 = *(int *)(lVar6 + uVar4 * 8);
    if (iVar7 != iVar5) {
      uVar8 = 7;
      if (iVar5 != -1) {
LAB_008eec58:
        iVar5 = 1;
        do {
          uVar1 = (int)uVar4 + iVar5;
          iVar5 = iVar5 + 1;
          uVar4 = (ulong)(uVar1 & uVar8);
          lVar9 = lVar6 + uVar4 * 8;
          iVar2 = *(int *)(lVar6 + uVar4 * 8);
          if (iVar7 == iVar2) goto LAB_008eebac;
        } while (iVar2 != -1);
        if ((bVar3 & 1) == 0) {
          lVar6 = *(long *)(param_1 + 0x4c8);
          goto LAB_008eec38;
        }
      }
      lVar9 = param_1 + 0x508;
    }
LAB_008eebac:
    lVar6 = param_1 + 0x508;
    if ((bVar3 & 1) != 0) goto LAB_008eebc0;
    lVar6 = *(long *)(param_1 + 0x4c8);
  }
  lVar6 = lVar6 + (ulong)*(uint *)(param_1 + 0x4d0) * 8;
LAB_008eebc0:
  if (lVar9 != lVar6) {
    FUN_008eeb6c(param_1,lVar9 + 4);
    *param_2 = *(int *)(lVar9 + 4);
  }
  return;
}

