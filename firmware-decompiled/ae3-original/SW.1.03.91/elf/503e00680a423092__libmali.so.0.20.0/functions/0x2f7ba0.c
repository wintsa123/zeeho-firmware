// 功能：功能未能确认；函数体调用了 FUN_0027f4e0、FUN_00360940。
// rea decompile_all
// name: FUN_002f7ba0
// address: 0x2f7ba0
// body: available
// range: 0x2f7ba0-0x2f7d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f7cf0 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f7d38 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f7ba0(long param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  iVar4 = FUN_0027f4e0();
  uVar7 = *(uint *)(param_1 + 0xc30);
  if (((uVar7 >> 0x15 & 1) == 0) || ((float)iVar4 * *(float *)(param_1 + 0xca8) <= 1.0)) {
    uVar6 = uVar7 >> 0x10 & 1;
    bVar10 = false;
    bVar9 = false;
    if (param_3 == '\0') {
      uVar6 = 0;
    }
    if (param_2 != '\0') goto LAB_002f7bfc;
LAB_002f7c6c:
    uVar8 = uVar7 & 0xffefffff;
    *(uint *)(param_1 + 0xc30) = uVar8;
    bVar3 = uVar7 != uVar8;
    if (bVar9) goto LAB_002f7c10;
LAB_002f7c80:
    uVar7 = uVar8 & 0xffbfffff;
    *(uint *)(param_1 + 0xc30) = uVar7;
    bVar2 = bVar3 | uVar8 != uVar7;
    if (uVar6 != 0) goto LAB_002f7c28;
LAB_002f7c98:
    *(uint *)(param_1 + 0xc30) = uVar7 & 0xfffdffff;
    bVar9 = (bool)(bVar2 | uVar7 != (uVar7 & 0xfffdffff));
    if ((!bVar10) && (param_2 == '\0')) {
      if (!bVar9) {
        return;
      }
      lVar5 = FUN_00360940(param_1 + 0x13b40);
      goto LAB_002f7ccc;
    }
  }
  else {
    bVar10 = true;
    uVar6 = uVar7 >> 0x10 & 1;
    bVar9 = true;
    if (param_3 == '\0') {
      uVar6 = 0;
    }
    if (param_2 == '\0') goto LAB_002f7c6c;
LAB_002f7bfc:
    uVar8 = uVar7 | 0x100000;
    *(uint *)(param_1 + 0xc30) = uVar8;
    bVar3 = uVar7 != uVar8;
    if (!bVar9) goto LAB_002f7c80;
LAB_002f7c10:
    uVar7 = uVar8 | 0x400000;
    *(uint *)(param_1 + 0xc30) = uVar7;
    bVar2 = bVar3 | uVar8 != uVar7;
    if (uVar6 == 0) goto LAB_002f7c98;
LAB_002f7c28:
    *(uint *)(param_1 + 0xc30) = uVar7 | 0x20000;
    bVar9 = (bool)(bVar2 | uVar7 != (uVar7 | 0x20000));
  }
  if (!bVar9) {
    return;
  }
  lVar5 = FUN_00360940(param_1 + 0x13b40);
  if (1 < iVar4) {
    bVar2 = *(byte *)(lVar5 + 0x22);
    bVar1 = bVar2 & 0xfb | 4;
    *(byte *)(lVar5 + 0x22) = bVar1;
    FUN_00360960(param_1 + 0x13b40,bVar2 != bVar1);
    return;
  }
LAB_002f7ccc:
  bVar1 = *(byte *)(lVar5 + 0x22);
  bVar2 = bVar1 & 0xfb;
  *(byte *)(lVar5 + 0x22) = bVar2;
  FUN_00360960(param_1 + 0x13b40,bVar1 != bVar2);
  return;
}

