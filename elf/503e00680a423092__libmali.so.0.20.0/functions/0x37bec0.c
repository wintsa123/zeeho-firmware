// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0037bec0
// address: 0x37bec0
// body: available
// range: 0x37bec0-0x37c047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0037bec0(long param_1,long param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  
  lVar5 = FUN_00373280(param_2);
  iVar8 = *(int *)(lVar5 + 0x3c);
  if (iVar8 == 7) {
    iVar9 = *(int *)(lVar5 + 0x28);
    iVar8 = *(int *)(lVar5 + 0x18);
  }
  else {
    iVar9 = *(int *)(lVar5 + 0x18);
  }
  bVar1 = *(byte *)(param_2 + 0x34);
  uVar11 = 0xffffffff;
  uVar2 = bVar1 | 0x40;
  uVar2 = -uVar2 & uVar2;
  if (uVar2 != 0) {
    uVar11 = 0x1f - (int)LZCOUNT(uVar2);
  }
  if (bVar1 == 0) {
    bVar4 = uVar11 == 6;
    iVar10 = *(int *)(param_2 + 0x40);
    bVar3 = iVar8 - 1U < 2 || iVar8 == 4;
  }
  else {
    bVar4 = 0x1fU - (int)LZCOUNT((uint)bVar1) == uVar11;
    bVar3 = iVar8 - 1U < 2 || iVar8 == 4;
    iVar10 = *(int *)(param_2 + 0x40);
    if (((int)(uint)bVar1 >> (uVar11 & 0x1f) & 1U) != 0) {
      lVar5 = *(long *)(param_2 + (ulong)uVar11 * 8);
      goto joined_r0x0037c010;
    }
  }
  lVar5 = 0;
joined_r0x0037c010:
  if ((((bVar4) && (bVar3)) && (iVar9 == 2)) &&
     ((iVar10 == 1 &&
      ((*(char *)(*(long *)(lVar5 + 0x18) + 0x92) != '\0' || (*(char *)(lVar5 + 0x25) != '\0'))))))
  {
    lVar12 = *(long *)(param_1 + (ulong)uVar11 * 8 + 0x18);
    uVar6 = FUN_003733c0(param_2);
    uVar7 = FUN_00373420(param_2,uVar11);
    lVar5 = *(long *)(lVar12 + 8);
    uVar2 = *(uint *)(*(long *)(lVar12 + 0x18) + (uVar6 & 0xffffffff) * 0xc + 8);
    param_3[1] = lVar12 + 0x20;
    lVar5 = lVar5 + (ulong)uVar2 + (uVar7 & 0xffffffff);
    *param_3 = lVar5;
    return lVar5 != 0;
  }
  *param_3 = 0;
  param_3[1] = 0;
  return false;
}

