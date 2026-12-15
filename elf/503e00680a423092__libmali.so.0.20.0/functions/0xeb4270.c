// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00eb4270
// address: 0xeb4270
// body: available
// range: 0xeb4270-0xeb440b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00eb4270(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  
  uVar6 = param_3 & 0xfffffffffffffff8;
  uVar12 = param_3 >> 2 & 1;
  lVar3 = FUN_00e7d0bc(param_2);
  if (lVar3 == 0) {
LAB_00eb43c8:
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_00ecef9c();
    iVar11 = iVar1 >> 2;
    if (iVar11 < 1) {
      iVar7 = 0;
    }
    else {
      iVar9 = 1;
      iVar8 = 2;
      iVar10 = 3;
      iVar7 = 0;
      do {
        uVar4 = FUN_00ecf01c(lVar3,iVar7);
        if (uVar6 == uVar4) goto LAB_00eb4334;
        uVar4 = FUN_00ecf01c(lVar3,iVar9);
        if (uVar6 == uVar4) {
          uVar5 = (uint)(iVar1 != iVar9);
          goto LAB_00eb433c;
        }
        uVar4 = FUN_00ecf01c(lVar3,iVar8);
        if (uVar6 == uVar4) {
          uVar5 = (uint)(iVar1 != iVar8);
          goto LAB_00eb433c;
        }
        uVar4 = FUN_00ecf01c(lVar3,iVar10);
        iVar7 = iVar7 + 4;
        iVar8 = iVar8 + 4;
        if (uVar6 == uVar4) {
          uVar5 = (uint)(iVar1 != iVar10);
          goto LAB_00eb433c;
        }
        iVar11 = iVar11 + -1;
        iVar10 = iVar10 + 4;
        iVar9 = iVar9 + 4;
      } while (iVar11 != 0);
    }
    iVar11 = iVar1 - iVar7;
    if (iVar11 == 2) {
LAB_00eb43f0:
      uVar4 = FUN_00ecf01c(lVar3,iVar7);
      if (uVar6 != uVar4) {
        iVar7 = iVar7 + 1;
        goto LAB_00eb43b4;
      }
    }
    else {
      if (iVar11 == 3) {
        uVar4 = FUN_00ecf01c(lVar3,iVar7);
        uVar5 = (uint)(iVar7 != iVar1);
        if (uVar6 == uVar4) goto LAB_00eb433c;
        iVar7 = iVar7 + 1;
        goto LAB_00eb43f0;
      }
      if (iVar11 != 1) goto LAB_00eb43c8;
LAB_00eb43b4:
      uVar4 = FUN_00ecf01c(lVar3,iVar7);
      if (uVar6 != uVar4) goto LAB_00eb43c8;
    }
LAB_00eb4334:
    uVar5 = (uint)(iVar1 != iVar7);
  }
LAB_00eb433c:
  uVar2 = 0;
  if (((byte)uVar12 ^ 1) <= uVar5) {
    uVar2 = uVar5 & (uint)uVar12 ^ 1;
  }
  return uVar2;
}

