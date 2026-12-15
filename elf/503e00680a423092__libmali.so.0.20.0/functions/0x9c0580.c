// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009c0580
// address: 0x9c0580
// body: available
// range: 0x9c0580-0x9c068f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009c0580(byte *param_1,ulong *param_2,long *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  
  if ((*param_1 & 1) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar7 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar2 = param_1 + 8;
    uVar7 = 7;
  }
  uVar6 = *param_2;
  iVar10 = 1;
  uVar8 = param_2[1];
  pbVar9 = (byte *)0x0;
  lVar4 = CONCAT44((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9,
                   (uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9);
  uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
  uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
  uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
  uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
  uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
  while( true ) {
    lVar4 = (ulong)(uVar7 & uVar3) * 0x10;
    pbVar1 = pbVar2 + lVar4;
    uVar5 = *(ulong *)(pbVar2 + lVar4);
    if ((uVar5 == uVar6) && (*(ulong *)(pbVar1 + 8) == uVar8)) break;
    if (uVar5 == 0xfffffffffffffff8) {
      if (*(long *)(pbVar1 + 8) == -8) {
        if (pbVar9 == (byte *)0x0) {
          pbVar9 = pbVar1;
        }
        *param_3 = (long)pbVar9;
        return 0;
      }
    }
    else if (((uVar5 == 0xfffffffffffffff0) && (*(long *)(pbVar1 + 8) == -0x10)) &&
            (pbVar9 == (byte *)0x0)) {
      pbVar9 = pbVar1;
    }
    uVar3 = iVar10 + (uVar7 & uVar3);
    iVar10 = iVar10 + 1;
  }
  *param_3 = (long)pbVar1;
  return 1;
}

