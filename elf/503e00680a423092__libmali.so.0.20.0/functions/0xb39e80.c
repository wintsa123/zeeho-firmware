// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b39e80
// address: 0xb39e80
// body: available
// range: 0xb39e80-0xb39fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b39e80(long param_1,ulong param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  
  *param_4 = 0;
  if ((int)param_2 < 0) {
    lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) + (param_2 & 0x7fffffff) * 0x10 +
                     8);
  }
  else {
    lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0xf8) + (param_2 & 0xffffffff) * 8);
  }
  uVar10 = 0;
  uVar6 = param_3;
  if (lVar3 == 0) {
    return true;
  }
  do {
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((*(long *)(uVar4 + 0x20) == *(long *)(param_1 + 0xb8)) &&
       (**(short **)(uVar4 + 0x18) != 0xc)) {
      uVar2 = *(uint *)(param_1 + 0xd0);
      lVar7 = *(long *)(param_1 + 0xc0);
      if (uVar2 == 0) goto LAB_00b39ea4;
      uVar5 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar2 - 1);
      lVar9 = uVar5 * 0x10;
      if (uVar4 != *(ulong *)(lVar7 + lVar9)) {
        if (*(ulong *)(lVar7 + lVar9) != 0xfffffffffffffff8) {
          iVar8 = 1;
          do {
            uVar1 = (int)uVar5 + iVar8;
            iVar8 = iVar8 + 1;
            uVar5 = (ulong)(uVar1 & uVar2 - 1);
            lVar9 = uVar5 * 0x10;
            if (uVar4 == *(ulong *)(lVar7 + lVar9)) goto LAB_00b39f00;
          } while (*(ulong *)(lVar7 + lVar9) != 0xfffffffffffffff8);
        }
        goto LAB_00b39ea4;
      }
LAB_00b39f00:
      lVar9 = lVar7 + lVar9;
      if (lVar9 == lVar7 + (ulong)uVar2 * 0x10) goto LAB_00b39ea4;
      if ((*(byte *)(lVar3 + 3) & 1) != 0) {
        uVar2 = *(uint *)(lVar9 + 8);
        if (uVar10 < uVar2) {
          *param_4 = uVar2;
          uVar10 = uVar2;
        }
        goto LAB_00b39ea4;
      }
      lVar3 = *(long *)(lVar3 + 0x18);
      if (*(uint *)(lVar9 + 8) < uVar6) {
        uVar6 = *(uint *)(lVar9 + 8);
      }
    }
    else {
LAB_00b39ea4:
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    if (lVar3 == 0) {
      return uVar6 <= uVar10 || param_3 <= uVar6;
    }
  } while( true );
}

