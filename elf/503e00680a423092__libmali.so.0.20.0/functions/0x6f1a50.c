// 功能：功能未能确认；可见对 div 的调用。
// rea decompile_all
// name: FUN_006f1a50
// address: 0x6f1a50
// body: available
// range: 0x6f1a50-0x6f1b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f1a50(long param_1,uint param_2,ulong param_3,int param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  div_t dVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint __numer;
  
  if (param_3 == 0) {
    __numer = (param_5 + 1 + param_2) - param_4;
  }
  else {
    __numer = (param_5 + 1 + param_2) - param_4;
    uVar12 = param_2 >> 5;
    dVar8 = div(__numer,0x20);
    uVar7 = dVar8.quot;
    if (dVar8.rem != 0) {
      uVar7 = uVar7 + 1;
    }
    if (uVar12 != uVar7) {
      iVar3 = uVar12 * 0x20;
      iVar10 = 0;
      iVar9 = 0;
      iVar6 = uVar12 * -0x20;
      do {
        uVar11 = (__numer + iVar6) - iVar10;
        uVar5 = (iVar9 + param_2) - (iVar10 + iVar3);
        if (0x20 < uVar11) {
          uVar11 = 0x20;
        }
        uVar11 = uVar11 - uVar5;
        uVar1 = iVar9 + param_4;
        uVar4 = (1 << (ulong)(uVar11 & 0x1f)) - 1;
        if (uVar11 == 0x20) {
          uVar4 = 0xffffffff;
        }
        iVar9 = iVar9 + uVar11;
        iVar10 = iVar10 + 0x20;
        *(uint *)(param_1 + (ulong)uVar12 * 4) =
             *(uint *)(param_1 + (ulong)uVar12 * 4) |
             (uVar4 & (uint)(param_3 >> ((ulong)uVar1 & 0x3f))) << (ulong)(uVar5 & 0x1f);
        uVar12 = uVar12 + 1;
      } while (uVar7 != uVar12);
    }
  }
  uVar2 = (ulong)__numer;
  if ((ulong)__numer < *(ulong *)(param_1 + 0x88)) {
    uVar2 = *(ulong *)(param_1 + 0x88);
  }
  *(ulong *)(param_1 + 0x88) = uVar2;
  return;
}

