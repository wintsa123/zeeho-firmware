// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cd3a58
// address: 0xcd3a58
// body: available
// range: 0xcd3a58-0xcd3bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00cd3a58(byte *param_1,long *param_2,long *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  
  if ((*param_1 & 1) == 0) {
    pbVar7 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_3 = 0;
      return '\0';
    }
    uVar8 = *(int *)(param_1 + 0x10) - 1;
  }
  else {
    pbVar7 = param_1 + 8;
    uVar8 = 3;
  }
  lVar5 = *param_2;
  if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
    uVar2 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
    lVar6 = lVar5 + uVar2 * -0x18;
  }
  else {
    lVar6 = *(long *)(lVar5 + -8);
    uVar2 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
  }
  iVar10 = 1;
  uVar4 = FUN_00cd374c(lVar6,lVar6 + uVar2 * 0x18);
  pbVar9 = (byte *)0x0;
  uVar4 = uVar8 & uVar4;
  while( true ) {
    lVar6 = *param_2;
    pbVar1 = pbVar7 + (ulong)uVar4 * 8;
    lVar5 = *(long *)(pbVar7 + (ulong)uVar4 * 8);
    if ((lVar5 == -8 || (lVar6 == -8 || lVar6 == -0x10)) || (lVar5 == -0x10)) {
      cVar3 = lVar6 == lVar5;
    }
    else {
      cVar3 = FUN_00ed0888(lVar6,lVar5);
    }
    if (cVar3 != '\0') break;
    if (*(long *)pbVar1 == -8) {
      if (pbVar9 == (byte *)0x0) {
        pbVar9 = pbVar1;
      }
      *param_3 = (long)pbVar9;
      return '\0';
    }
    uVar4 = iVar10 + uVar4 & uVar8;
    iVar10 = iVar10 + 1;
    if ((*(long *)pbVar1 == -0x10) && (pbVar9 == (byte *)0x0)) {
      pbVar9 = pbVar1;
    }
  }
  *param_3 = (long)pbVar1;
  return cVar3;
}

