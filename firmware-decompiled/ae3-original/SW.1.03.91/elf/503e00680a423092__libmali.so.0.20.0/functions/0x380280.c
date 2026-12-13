// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00380280
// address: 0x380280
// body: available
// range: 0x380280-0x380417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00380280(uint *param_1,int param_2,uint param_3,undefined1 *param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  undefined1 *puVar10;
  long lVar11;
  uint local_c;
  undefined1 *local_8;
  
  if (*param_1 <= param_3) {
    return -1;
  }
  if (param_5 == 0) {
    return 0;
  }
  puVar1 = param_4 + param_5;
  lVar11 = *(long *)(*(long *)(param_1 + 2) + (ulong)param_3 * 8);
  uVar8 = FUN_0053e920(*(undefined8 *)(lVar11 + 0x50),0xffffffff);
  puVar2 = param_4 + (uVar8 & 0xffffffff);
  if (param_4 < puVar1) {
    uVar3 = (ulong)param_5;
    if (puVar2 <= puVar1) {
      uVar3 = uVar8 & 0xffffffff;
    }
    FUN_0053e980(param_4,uVar3,*(undefined8 *)(lVar11 + 0x50),uVar3);
  }
  puVar10 = puVar2;
  if (*(int *)(lVar11 + 0x3c) != 8) goto LAB_00380300;
  uVar4 = *(uint *)(lVar11 + 0x20);
  iVar7 = *(int *)(*(long *)(lVar11 + 0x18) + 0x3c);
  uVar5 = param_2 - *(int *)(lVar11 + 0x7c);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  local_c = uVar5;
  if (iVar7 == 8) {
    iVar7 = FUN_0037d620(*(long *)(lVar11 + 0x18),&local_c,0);
    iVar7 = iVar7 + 2;
LAB_003803f4:
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = local_c / uVar4;
    }
    uVar8 = (ulong)(local_c - uVar6 * uVar4);
  }
  else {
    if ((iVar7 - 6U & 0xfffffffb) == 0) {
      iVar7 = 2;
      goto LAB_003803f4;
    }
    iVar7 = 2;
    uVar8 = 0;
  }
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    uVar8 = uVar8 / 10;
  } while ((int)uVar8 != 0);
  puVar10 = puVar2 + (uint)(iVar9 + iVar7);
  local_c = uVar5;
  local_8 = puVar10;
  FUN_0037d020(puVar2,&local_8,puVar1,lVar11,&local_c,0);
LAB_00380300:
  if (puVar1 <= puVar10) {
    puVar10 = puVar1 + -1;
  }
  *puVar10 = 0;
  return (int)puVar10 - (int)param_4;
}

