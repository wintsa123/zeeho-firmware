// 功能：功能未能确认；函数体调用了 FUN_003f77e0、FUN_0041ed80。
// rea decompile_all
// name: FUN_0020d1c8
// address: 0x20d1c8
// body: available
// range: 0x20d1c8-0x20d3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0020d1c8(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  iVar3 = *(int *)(param_2 + 0x30);
  lVar14 = **(long **)(param_2 + 0x18);
  lVar13 = (*(long **)(param_2 + 0x18))[1];
  uVar4 = FUN_003f77e0(*(undefined8 *)(lVar14 + 8));
  uVar5 = FUN_003f77e0(*(undefined8 *)(lVar13 + 8));
  uVar8 = FUN_0041ed80(0);
  if ((iVar3 == 0xe) &&
     (((1 < uVar5 && (**(int **)(lVar14 + 8) == 0xb)) ||
      ((1 < uVar4 && (**(int **)(lVar13 + 8) == 0xb)))))) {
    uVar6 = FUN_003f77e0(*(undefined8 *)(param_2 + 8));
    lVar9 = FUN_003f50c0(*param_1,uVar6);
    if (lVar9 != 0) {
      FUN_003f5c00(lVar9,param_2);
      FUN_00521ba0(*(undefined8 *)(lVar9 + 8),*(undefined4 *)(param_2 + 0x30),
                   *(undefined8 *)(lVar9 + 0x38),uVar6,*(undefined8 *)(lVar14 + 0x38),
                   *(undefined8 *)(lVar13 + 0x38),0,0,*(undefined8 *)(lVar14 + 8),
                   *(undefined8 *)(lVar13 + 8));
      return lVar9;
    }
  }
  else {
    uVar7 = uVar5;
    if (uVar5 < uVar4) {
      uVar7 = uVar4;
    }
    lVar9 = FUN_003f50c0(*param_1,(ulong)uVar7);
    if (lVar9 != 0) {
      FUN_003f5c00(lVar9,param_2);
      for (uVar15 = 0; lVar11 = uVar15 * 8, uVar15 != uVar7; uVar15 = uVar15 + 1) {
        lVar1 = (ulong)(uVar4 - 1) << 3;
        if ((uint)uVar15 < uVar4 - 1) {
          lVar1 = lVar11;
        }
        lVar2 = lVar11;
        if (uVar5 - 1 <= (uint)uVar15) {
          lVar2 = (ulong)(uVar5 - 1) << 3;
        }
        lVar12 = *(long *)(lVar9 + 0x38);
        uVar10 = FUN_00521200(*(undefined8 *)(param_2 + 8),iVar3,
                              *(undefined8 *)(*(long *)(lVar14 + 0x38) + lVar1),
                              *(undefined8 *)(*(long *)(lVar13 + 0x38) + lVar2),uVar8,
                              *(undefined8 *)(lVar14 + 8),0,**(undefined4 **)(param_1[1] + 8));
        *(undefined8 *)(lVar12 + lVar11) = uVar10;
      }
      return lVar9;
    }
  }
  FUN_00512fa0(param_1[3]);
  return 0;
}

