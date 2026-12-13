// 功能：功能未能确认；函数体调用了 FUN_00423c00、FUN_00512fc0。
// rea decompile_all
// name: FUN_00401420
// address: 0x401420
// body: available
// range: 0x401420-0x4015b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401420(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0xb) {
    *(undefined8 *)(param_1 + 0xb0) = **(undefined8 **)(param_1 + 0xb0);
    iVar1 = *(int *)(param_3 + 8);
  }
  if (iVar1 == 0x1a) {
    uVar12 = *(undefined8 *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_3 + 0x1c);
    uVar10 = FUN_00423c00(0xb);
    FUN_00512fc0(uVar12,0xc,uVar2,"No matching \'%s\'\n",uVar10);
    return 0;
  }
  uVar10 = FUN_0041eda0(0xffffffffffffffff);
  uVar9 = FUN_004247e0(*(undefined4 *)(param_3 + 0x18));
  uVar12 = *(undefined8 *)(param_3 + 0x28);
  uVar8 = *(undefined1 *)(param_3 + 0x40);
  uVar2 = *(undefined4 *)(param_3 + 0x24);
  uVar3 = *(undefined4 *)(param_3 + 0x38);
  uVar4 = *(undefined4 *)(param_3 + 8);
  uVar5 = *(undefined4 *)(param_3 + 0x18);
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  uVar6 = *(undefined4 *)(param_3 + 0x1c);
  uVar7 = *(undefined4 *)(param_3 + 0x20);
  uVar13 = *(undefined8 *)(param_3 + 0x30);
  lVar11 = FUN_003d5880(param_2,0x68);
  if (lVar11 == 0) {
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
    uVar10 = 0;
  }
  else {
    *(undefined4 *)(lVar11 + 0x3c) = uVar2;
    *(undefined8 *)(lVar11 + 0x40) = uVar12;
    *(undefined4 *)(lVar11 + 0x10) = uVar4;
    *(undefined8 *)(lVar11 + 0x18) = uVar14;
    *(undefined4 *)(lVar11 + 0x30) = uVar9;
    *(undefined4 *)(lVar11 + 0x20) = uVar5;
    *(undefined8 *)(lVar11 + 0x28) = uVar10;
    *(undefined4 *)(lVar11 + 0x34) = uVar6;
    *(undefined4 *)(lVar11 + 0x38) = uVar7;
    *(undefined8 *)(lVar11 + 0x48) = uVar13;
    *(undefined4 *)(lVar11 + 0x50) = uVar3;
    *(undefined1 *)(lVar11 + 0x58) = uVar8;
    if (*(long *)(param_1 + 0xa0) == 0) {
      *(long *)(param_1 + 0xa0) = lVar11;
    }
    else {
      **(long **)(param_1 + 0x90) = lVar11;
      *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(param_1 + 0x90);
    }
    *(long *)(param_1 + 0x90) = lVar11;
    uVar10 = 1;
    *(undefined8 *)(param_1 + 0x98) = **(undefined8 **)(param_1 + 0x98);
  }
  return uVar10;
}

