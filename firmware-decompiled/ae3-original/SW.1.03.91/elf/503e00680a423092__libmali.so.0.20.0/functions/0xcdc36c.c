// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cdc36c
// address: 0xcdc36c
// body: available
// range: 0xcdc36c-0xcdc4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cdc36c(byte *param_1,ulong *param_2,long *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  byte *pbVar12;
  
  if ((*param_1 & 1) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar8 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar2 = param_1 + 8;
    uVar8 = 7;
  }
  uVar9 = param_2[1];
  iVar11 = 1;
  uVar7 = *param_2;
  pbVar12 = (byte *)0x0;
  uVar10 = param_2[2];
  lVar5 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                   (uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9);
  uVar4 = (ulong)((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9);
  uVar6 = (lVar5 - (lVar5 << 0x20)) - 1;
  uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
  uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
  uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
  uVar6 = ((uVar4 | (uVar6 ^ uVar6 >> 0x1f) << 0x20) - (uVar4 << 0x20)) - 1;
  uVar6 = (uVar6 ^ uVar6 >> 0x16) * -0x1fff - 1;
  uVar6 = (uVar6 ^ uVar6 >> 8) * 9;
  uVar6 = (uVar6 ^ uVar6 >> 0xf) * -0x7ffffff - 1;
  uVar3 = (uint)uVar6 ^ (uint)(uVar6 >> 0x1f);
  while( true ) {
    lVar5 = (ulong)(uVar8 & uVar3) * 0x18;
    pbVar1 = pbVar2 + lVar5;
    uVar6 = *(ulong *)(pbVar2 + lVar5);
    if (((uVar6 == uVar7) && (*(ulong *)(pbVar1 + 8) == uVar9)) &&
       (*(ulong *)(pbVar1 + 0x10) == uVar10)) break;
    if (uVar6 == 0xfffffffffffffff8) {
      if ((*(long *)(pbVar1 + 8) == -8) && (*(long *)(pbVar1 + 0x10) == -8)) {
        if (pbVar12 == (byte *)0x0) {
          pbVar12 = pbVar1;
        }
        *param_3 = (long)pbVar12;
        return 0;
      }
    }
    else if (((uVar6 == 0xfffffffffffffff0) && (*(long *)(pbVar1 + 8) == -0x10)) &&
            ((*(long *)(pbVar1 + 0x10) == -0x10 && (pbVar12 == (byte *)0x0)))) {
      pbVar12 = pbVar1;
    }
    uVar3 = iVar11 + (uVar8 & uVar3);
    iVar11 = iVar11 + 1;
  }
  *param_3 = (long)pbVar1;
  return 1;
}

