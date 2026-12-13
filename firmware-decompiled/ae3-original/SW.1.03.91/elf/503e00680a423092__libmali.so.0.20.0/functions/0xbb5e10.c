// 功能：功能未能确认；函数体调用了 FUN_00bb5410。
// rea decompile_all
// name: FUN_00bb5e10
// address: 0xbb5e10
// body: available
// range: 0xbb5e10-0xbb5f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bb5e10(long *param_1,ulong *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 local_8;
  
  lVar9 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
  }
  else {
    uVar4 = *param_2;
    local_8 = 0xfffffffffffffff0;
    uVar5 = uVar4 >> 2 & 1;
    uVar2 = (int)param_1[2] - 1;
    uVar8 = (ulong)(uVar2 & (int)uVar4 * 0x25);
    iVar12 = 1;
    lVar11 = 0;
    if (uVar5 == 0) {
      do {
        lVar10 = lVar9 + uVar8 * 0x10;
        uVar6 = *(ulong *)(lVar9 + uVar8 * 0x10);
        uVar5 = uVar6 >> 2 & 1 ^ 1;
        if (((int)uVar5 == 1) && ((uVar4 & 0xfffffffffffffff8) == (uVar6 & 0xfffffffffffffff8))) {
LAB_00bb5f44:
          *param_3 = lVar10;
          return 1;
        }
        if ((uVar5 != 0) && ((uVar6 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) goto LAB_00bb5f64;
        cVar3 = FUN_00bb5410(lVar10,&local_8);
        if ((cVar3 != '\0') && (lVar11 == 0)) {
          lVar11 = lVar10;
        }
        uVar1 = iVar12 + (int)uVar8;
        iVar12 = iVar12 + 1;
        uVar8 = (ulong)(uVar1 & uVar2);
      } while( true );
    }
    while( true ) {
      lVar10 = lVar9 + uVar8 * 0x10;
      uVar7 = *(ulong *)(lVar9 + uVar8 * 0x10);
      uVar6 = uVar7 >> 2 & 1 ^ 1;
      if ((((uint)uVar5 ^ 1) == (uint)uVar6) &&
         ((uVar4 & 0xfffffffffffffff8) == (uVar7 & 0xfffffffffffffff8))) goto LAB_00bb5f44;
      if ((uVar6 != 0) && ((uVar7 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
      cVar3 = FUN_00bb5410(lVar10,&local_8);
      if ((cVar3 != '\0') && (lVar11 == 0)) {
        lVar11 = lVar10;
      }
      uVar8 = (ulong)(iVar12 + (int)uVar8 & uVar2);
      iVar12 = iVar12 + 1;
    }
LAB_00bb5f64:
    if (lVar11 != 0) {
      lVar10 = lVar11;
    }
    *param_3 = lVar10;
  }
  return 0;
}

