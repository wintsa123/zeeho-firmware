// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_0047e020
// address: 0x47e020
// body: available
// range: 0x47e020-0x47e1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047e020(undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  FUN_004c8ea0(param_2,0);
  FUN_004c8ea0(param_2,1);
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 1) {
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    uVar3 = **(undefined2 **)(lVar10 + 0x98);
    uVar4 = **(undefined2 **)(lVar9 + 0x98);
    uVar5 = (*(undefined2 **)(lVar9 + 0x98))[1];
    uVar7 = FUN_004cd400(param_3);
    FUN_004b9520(uVar4,uVar5,uVar3,uVar7,0,0);
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),1);
    return;
  }
  if (iVar6 == 2) {
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    uVar7 = **(undefined4 **)(lVar10 + 0x98);
    uVar1 = **(undefined4 **)(lVar9 + 0x98);
    uVar2 = (*(undefined4 **)(lVar9 + 0x98))[1];
    uVar8 = FUN_004cd400(param_3);
    FUN_004b9780(uVar1,uVar2,uVar7,uVar8,0,0);
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),1);
    return;
  }
  lVar9 = FUN_004c8ea0(param_2,0);
  lVar10 = FUN_004c8ea0(param_2,1);
  uVar13 = **(undefined8 **)(lVar10 + 0x98);
  uVar11 = **(undefined8 **)(lVar9 + 0x98);
  uVar12 = (*(undefined8 **)(lVar9 + 0x98))[1];
  uVar7 = FUN_004cd400(param_3);
  FUN_004b9900(uVar11,uVar12,uVar13,uVar7,0,0);
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),1);
  return;
}

