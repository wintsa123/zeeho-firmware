// 功能：功能未能确认；函数体调用了 FUN_0037d020、FUN_0053e980。
// rea decompile_all
// name: FUN_0037d020
// address: 0x37d020
// body: available
// range: 0x37d020-0x37d18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037d020(undefined8 param_1,ulong *param_2,ulong param_3,long param_4,uint *param_5,
                 char param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 auStack_10 [16];
  
  uVar10 = 1;
  if (param_6 == '\0') {
    uVar10 = *(uint *)(param_4 + 0x20);
    param_4 = *(long *)(param_4 + 0x18);
    if (uVar10 == 0) {
      uVar10 = 1;
    }
  }
  if (*(int *)(param_4 + 0x3c) == 8) {
    FUN_0037d020(param_1,param_2,param_3,param_4,param_5,0);
  }
  else {
    uVar9 = 0;
    if (((*(int *)(param_4 + 0x3c) - 6U & 0xfffffffb) != 0) || (param_6 != '\0')) goto LAB_0037d070;
  }
  uVar2 = *param_5;
  uVar3 = 0;
  if (uVar10 != 0) {
    uVar3 = uVar2 / uVar10;
  }
  *param_5 = uVar3;
  uVar9 = (ulong)(uVar2 - uVar3 * uVar10);
LAB_0037d070:
  uVar6 = uVar9;
  iVar4 = 0;
  do {
    iVar7 = iVar4;
    uVar6 = uVar6 / 10;
    iVar4 = iVar7 + 1;
  } while ((int)uVar6 != 0);
  uVar5 = *param_2 - (ulong)(iVar7 + 3);
  *param_2 = uVar5;
  uVar6 = uVar5 + 1;
  if (uVar5 < param_3) {
    lVar8 = param_3 - uVar5;
    if (uVar6 <= param_3) {
      lVar8 = 1;
    }
    FUN_0053e980(uVar5,lVar8,"[");
  }
  iVar4 = FUN_0053e5e0(auStack_10,0x10,"%d",uVar9);
  lVar8 = (long)iVar4;
  if (uVar6 < param_3) {
    lVar1 = param_3 - uVar6;
    if (uVar6 + lVar8 <= param_3) {
      lVar1 = lVar8;
    }
    FUN_0053e980(uVar6,lVar1,auStack_10);
  }
  uVar6 = uVar6 + lVar8;
  if (uVar6 < param_3) {
    lVar8 = param_3 - uVar6;
    if (uVar6 + 1 <= param_3) {
      lVar8 = 1;
    }
    FUN_0053e980(uVar6,lVar8,"]");
  }
  return;
}

