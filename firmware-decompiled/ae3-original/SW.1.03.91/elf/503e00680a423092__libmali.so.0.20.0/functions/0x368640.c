// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00368640
// address: 0x368640
// body: available
// range: 0x368640-0x3687db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00368640(long *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = (int)param_1[4];
  if (iVar1 == 8) {
    uVar2 = 6;
    if (*(byte *)((long)param_1 + 0x24) != 0) {
      uVar2 = 0x1f - (int)LZCOUNT((uint)*(byte *)((long)param_1 + 0x24));
    }
    *(uint *)(param_1 + 5) = uVar2;
    *param_1 = param_1[2] + (ulong)uVar2 * 0xc0 + 0x168;
    return;
  }
  uVar2 = (uint)(*(byte *)((long)param_1 + 0x24) | 0x40);
  uVar2 = -uVar2 & uVar2;
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 5) = 0xffffffff;
    lVar3 = 0;
    uVar2 = 0xffffffff;
    switch(iVar1) {
    case 0:
    case 1:
    case 2:
switchD_00368708_caseD_0:
      *param_1 = param_1[2] + ((ulong)uVar2 + 1) * 0xc0 + 8;
      return;
    case 3:
switchD_00368708_caseD_3:
      *param_1 = param_1[2] + (ulong)uVar2 * 0xc0 + 0xe8;
      return;
    case 4:
switchD_00368708_caseD_4:
      *param_1 = param_1[2] + (ulong)uVar2 * 0xc0 + 0x108;
      return;
    case 5:
switchD_00368708_caseD_5:
      *param_1 = param_1[2] + (ulong)uVar2 * 0xc0 + 0x128;
      return;
    case 6:
      goto switchD_00368708_caseD_6;
    case 7:
      goto switchD_00368708_caseD_7;
    default:
switchD_00368708_default:
      *param_1 = lVar3;
      return;
    }
  }
  iVar4 = (int)LZCOUNT(uVar2);
  uVar2 = 0x1f - iVar4;
  *(uint *)(param_1 + 5) = uVar2;
  lVar3 = 0;
  switch(iVar1) {
  case 0:
  case 1:
  case 2:
    goto switchD_00368708_caseD_0;
  case 3:
    goto switchD_00368708_caseD_3;
  case 4:
    goto switchD_00368708_caseD_4;
  case 5:
    goto switchD_00368708_caseD_5;
  case 6:
    if (uVar2 == 0x1fU - iVar4) {
switchD_00368708_caseD_6:
      lVar3 = param_1[2] + (ulong)uVar2 * 0xc0 + 0x168;
      goto switchD_00368708_default;
    }
    break;
  case 7:
    break;
  default:
    goto switchD_00368708_default;
  }
switchD_00368708_caseD_7:
  *param_1 = param_1[2] + (ulong)uVar2 * 0xc0 + 0x148;
  return;
}

