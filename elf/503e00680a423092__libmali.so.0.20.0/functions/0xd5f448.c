// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00d5f448
// address: 0xd5f448
// body: available
// range: 0xd5f448-0xd5f583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5f448(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x58);
LAB_00d5f458:
  lVar6 = FUN_00e7d0bc(*(undefined8 *)(lVar10 + -0x20));
  if (lVar6 == 0) goto LAB_00d5f4f8;
LAB_00d5f464:
  iVar5 = FUN_00ecef9c();
  if (*(int *)(lVar10 + -0x10) == iVar5) {
    return;
  }
  do {
    lVar10 = *(long *)(param_1 + 0x58);
    *(int *)(lVar10 + -0x10) = *(int *)(lVar10 + -0x10) + 1;
    uVar7 = FUN_00ecf01c(*(undefined8 *)(lVar10 + -0x18));
    uVar2 = *(uint *)(param_1 + 0x18);
    lVar6 = *(long *)(param_1 + 8);
    if (uVar2 == 0) {
LAB_00d5f51c:
      FUN_00d5f168(param_1,uVar7);
      lVar10 = *(long *)(param_1 + 0x58);
      goto LAB_00d5f458;
    }
    uVar3 = uVar2 - 1;
    uVar1 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
    lVar4 = (ulong)uVar1 * 0x10;
    if (uVar7 != *(ulong *)(lVar6 + lVar4)) {
      if (*(ulong *)(lVar6 + lVar4) == 0xfffffffffffffff8) goto LAB_00d5f51c;
      iVar5 = 2;
      uVar8 = (ulong)(uVar1 + 1 & uVar3);
      lVar4 = uVar8 * 0x10;
      uVar9 = *(ulong *)(lVar6 + lVar4);
      while (uVar7 != uVar9) {
        if (uVar9 == 0xfffffffffffffff8) goto LAB_00d5f51c;
        uVar1 = (int)uVar8 + iVar5;
        iVar5 = iVar5 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        lVar4 = uVar8 * 0x10;
        uVar9 = *(ulong *)(lVar6 + lVar4);
      }
    }
    if (lVar6 + lVar4 == lVar6 + (ulong)uVar2 * 0x10) goto LAB_00d5f51c;
    lVar10 = *(long *)(param_1 + 0x58);
    uVar2 = *(uint *)(lVar6 + lVar4 + 8);
    if (*(uint *)(lVar10 + -8) <= uVar2) goto LAB_00d5f458;
    *(uint *)(lVar10 + -8) = uVar2;
    lVar10 = *(long *)(param_1 + 0x58);
    lVar6 = FUN_00e7d0bc(*(undefined8 *)(lVar10 + -0x20));
    if (lVar6 != 0) goto LAB_00d5f464;
LAB_00d5f4f8:
    if (*(int *)(lVar10 + -0x10) == 0) {
      return;
    }
  } while( true );
}

