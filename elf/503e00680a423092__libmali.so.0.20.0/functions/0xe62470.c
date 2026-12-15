// 功能：功能未能确认；检查 param_1 与掩码 0x7c00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e62470
// address: 0xe62470
// body: available
// range: 0xe62470-0xe62593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe624f8 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe62558 to 0xe5df44 FUN_00e5df44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e62470(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar2 = *(int *)(&DAT_012b3f80 + (ulong)(param_1 >> 10) * 4) + (uint)param_1;
  if (((int)uVar2 < 0) && ((uVar2 & 0x3ff) != 0)) {
    if ((param_1 & 0x7c00) == 0) {
      uVar2 = param_1 & 0x7fff;
      if (uVar2 < 0x100) {
        iVar3 = 0x18;
        uVar1 = uVar2;
      }
      else {
        iVar3 = 0x10;
        uVar1 = uVar2 >> 8;
      }
      uVar2 = (param_1 & 0xffff8000) * 0x10000 +
              (0x85 - ((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar3)) * 0x800000 +
              ((uVar2 << (ulong)((uint)(byte)(&DAT_012b4d40)[uVar1] + iVar3 & 0x1f)) >> 8);
    }
    else {
      uVar2 = uVar2 * 0x2000 | 0x400000;
    }
  }
  else {
    uVar2 = uVar2 * 0x2000;
  }
  uVar1 = uVar2 & 0x7fffffff;
  if ((uVar1 != 0x7f800000) && ((uVar2 & 0x7fffffff) != 0)) {
    if (0x7f800000 < uVar1) {
      FUN_00e5df44(uVar2 | 0x400000,2);
      return;
    }
    if (uVar1 - 1 < 0x7fffff) {
      if (uVar1 < 0x10000) {
        if (uVar1 < 0x100) {
          uVar4 = (ulong)uVar1;
          iVar3 = 0x18;
        }
        else {
          uVar4 = (ulong)(uVar1 >> 8);
          iVar3 = 0x10;
        }
      }
      else {
        uVar4 = (ulong)(uVar1 >> 0x10);
        iVar3 = 8;
      }
      uVar2 = uVar1 << (ulong)(((uint)(byte)(&DAT_012b4d40)[uVar4] + iVar3) - 8 & 0x1f) |
              uVar2 & 0x80000000;
    }
    uVar2 = uVar2 & 0x807fffff | 0x3f000000;
  }
  FUN_00e5df44(uVar2,2);
  return;
}

