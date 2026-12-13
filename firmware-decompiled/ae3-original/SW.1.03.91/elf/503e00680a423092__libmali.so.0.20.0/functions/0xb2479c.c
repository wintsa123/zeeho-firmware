// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b2479c
// address: 0xb2479c
// body: available
// range: 0xb2479c-0xb24897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2479c(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  ulong uVar8;
  
  lVar4 = FUN_00a5a00c(param_2);
  pcVar7 = *(code **)(**(long **)(lVar4 + 0x10) + 0x30);
  if (pcVar7 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xb247dc);
    (*pcVar7)();
  }
  lVar4 = (*pcVar7)();
  uVar5 = (uint)**(ushort **)(param_2 + 0x18);
  bVar1 = *(uint *)(param_1 + 0x28) != uVar5;
  bVar2 = *(uint *)(param_1 + 0x24) != uVar5;
  if ((bVar2) && (bVar1)) {
    return 0;
  }
  uVar5 = *(uint *)(lVar4 + 0xc);
  iVar3 = (int)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x10);
  if (iVar3 < 0) {
    uVar8 = (ulong)uVar5;
    iVar6 = 0;
    if (uVar8 != 0) {
      iVar6 = (int)(((long)-iVar3 + -1 + uVar8) / uVar8);
    }
    iVar6 = -(uVar5 * iVar6);
  }
  else {
    uVar8 = (ulong)uVar5;
    iVar6 = 0;
    if (uVar8 != 0) {
      iVar6 = (int)(((long)iVar3 + -1 + uVar8) / uVar8);
    }
    iVar6 = iVar6 * uVar5;
  }
  if (*(int *)(lVar4 + 8) == 1) {
    if (bVar1) {
      return iVar6;
    }
  }
  else if (bVar2) {
    return iVar6;
  }
  return -iVar6;
}

