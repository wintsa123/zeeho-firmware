// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032d360
// address: 0x32d360
// body: available
// range: 0x32d360-0x32d487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32d480 to 0x327680 FUN_00327680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32d484 to 0x32c780 FUN_0032c780 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032d360(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  
  uVar7 = *(uint *)(param_1 + 0x58);
  piVar9 = (int *)(param_1 + 0x38);
  if (uVar7 != 0) {
    do {
      if (uVar7 < 0x20) {
        bVar5 = *piVar9 == (1 << (ulong)(uVar7 & 0x1f)) + -1;
LAB_0032d400:
        if (bVar5) {
          uVar10 = (ulong)*(uint *)(param_1 + 0x9ab0) + 0x1f >> 5;
          if (uVar10 == 0) goto LAB_0032d43c;
          iVar3 = *(int *)(param_1 + 0x9a90);
          uVar7 = 0;
          goto joined_r0x0032d420;
        }
        break;
      }
      bVar5 = *piVar9 == -1;
      uVar7 = uVar7 - 0x20;
      if (uVar7 == 0) goto LAB_0032d400;
      piVar9 = piVar9 + 1;
    } while (bVar5);
  }
LAB_0032d38c:
  bVar5 = true;
LAB_0032d390:
  uVar7 = 0;
  lVar8 = 0;
  uVar2 = *(uint *)(param_1 + 0x2d9fc);
  if (uVar2 != 0) {
    while( true ) {
      uVar7 = uVar7 + 1;
      plVar1 = (long *)(*(long *)(param_1 + 0x2da00) + lVar8);
      lVar8 = lVar8 + 0x18;
      bVar6 = *plVar1 != 0;
      if ((uVar7 < uVar2) <= bVar6) break;
      if (uVar2 == uVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x32d3e8);
        (*pcVar4)();
      }
    }
    if (bVar6) goto LAB_0032d484;
  }
  if ((((*(int *)(param_1 + 0x43c) == 0) && (*(int *)(param_1 + 0x2d8b0) == 0)) &&
      ((*(uint *)(param_2 + 0x10) & (*(uint *)(param_1 + 0x434) ^ 0xffffffff)) == 0)) &&
     (((*(uint *)(param_2 + 0x14) & (*(uint *)(param_1 + 0x438) ^ 0xffffffff)) == 0 &&
      ((bVar5 || (((*(uint *)(param_2 + 0x10) | *(uint *)(param_2 + 0x14)) & 0x1ffffff) == 0)))))) {
    FUN_00327680();
    return;
  }
LAB_0032d484:
  FUN_0032c780();
  return;
joined_r0x0032d420:
  if (iVar3 != 0) goto LAB_0032d38c;
  uVar7 = uVar7 + 1;
  if (uVar10 <= uVar7) goto LAB_0032d43c;
  iVar3 = *(int *)(param_1 + 0x9a90 + (ulong)uVar7 * 4);
  goto joined_r0x0032d420;
LAB_0032d43c:
  bVar5 = false;
  goto LAB_0032d390;
}

