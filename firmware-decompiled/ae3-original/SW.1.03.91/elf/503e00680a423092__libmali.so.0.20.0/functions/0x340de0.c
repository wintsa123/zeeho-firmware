// 功能：功能未能确认；函数体调用了 FUN_00349020、FUN_00342f20。
// rea decompile_all
// name: FUN_00340de0
// address: 0x340de0
// body: available
// range: 0x340de0-0x340f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340de0(undefined8 param_1,undefined8 param_2,long param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_8;
  uint local_4;
  
  sVar1 = (short)*(undefined4 *)(param_3 + 0x2dc);
  sVar2 = (short)*(undefined4 *)(param_3 + 0x2e0);
  if (*(char *)(param_3 + 0x313) == '\0') {
    uVar7 = 0;
    uVar6 = 0;
    lVar8 = FUN_00349020(param_1,param_2,0);
    uVar11 = *(uint *)(param_3 + 0x2c8);
  }
  else {
    uVar6 = *(undefined2 *)(param_3 + 0x2e8);
    uVar7 = *(undefined2 *)(param_3 + 0x2ec);
    uVar3 = *(undefined4 *)(param_3 + 0x2f0);
    uVar4 = *(undefined4 *)(param_3 + 0x2f4);
    lVar8 = FUN_00349020(param_1,param_2,0);
    uVar11 = *(uint *)(param_3 + 0x2c8);
    sVar1 = (short)uVar3 + 1;
    sVar2 = (short)uVar4 + 1;
  }
  if (uVar11 == 0) {
    uVar9 = 0xffff;
    uVar13 = 1;
    uVar10 = 0xffff;
    uVar14 = 1;
  }
  else {
    uVar13 = 1;
    uVar15 = 0;
    uVar14 = 1;
    lVar12 = param_3 + 0x10;
    do {
      uVar15 = uVar15 + 1;
      if (*(long *)(lVar12 + -8) != 0) {
        FUN_00342f20(lVar12,&local_8,&local_4);
        uVar11 = *(uint *)(param_3 + 0x2c8);
        if (uVar14 < local_8) {
          uVar14 = local_8;
        }
        if (uVar13 < local_4) {
          uVar13 = local_4;
        }
      }
      lVar12 = lVar12 + 0x60;
    } while (uVar15 < uVar11);
    uVar10 = -(short)uVar14;
    uVar9 = -(short)uVar13;
  }
  iVar5 = *(int *)(param_3 + 0x2e4);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(short *)(lVar8 + 0x20) = (short)iVar5 + -1;
  iVar5 = *(int *)(param_3 + 0x2e0);
  *(undefined2 *)(lVar8 + 0x24) = uVar6;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(undefined2 *)(lVar8 + 0x26) = uVar7;
  *(ushort *)(lVar8 + 0x28) = (sVar1 + -1 + (short)uVar14 & uVar10) - 1;
  *(ushort *)(lVar8 + 0x2a) = (sVar2 + -1 + (short)uVar13 & uVar9) - 1;
  *(short *)(lVar8 + 0x22) = (short)iVar5 + -1;
  return;
}

