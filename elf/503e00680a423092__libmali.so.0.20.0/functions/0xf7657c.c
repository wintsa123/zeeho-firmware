// 功能：功能未能确认；检查条件 param_3 == 0x7fffffffffffffff。
// rea decompile_all
// name: FUN_00f7657c
// address: 0xf7657c
// body: available
// range: 0xf7657c-0xf76823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf76708 to 0x7c4df8 FUN_007c4df8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf76738 to 0x7c4df8 FUN_007c4df8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf767bc to 0x7c4df8 FUN_007c4df8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7657c(long param_1,ulong param_2,long param_3,ulong param_4,long param_5)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  ulong uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  char cStack_7;
  
  uVar11 = param_2 & 0xff;
  uVar10 = param_2 >> 0x10 & 0xff;
  cStack_7 = (char)(param_2 >> 8);
  uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + 0x1c);
  uVar2 = 0;
  if (uVar10 != 0) {
    uVar2 = (0xff - uVar11) / uVar10;
  }
  uVar9 = param_4;
  if (uVar1 != 1) {
    uVar9 = 0;
    if ((ulong)uVar1 != 0) {
      uVar9 = param_4 / uVar1;
    }
  }
  if (param_3 == 0x7fffffffffffffff) {
    if (uVar2 == uVar9) {
      FUN_007c4df8(param_5,8);
    }
    else if (uVar9 != 0) {
      FUN_007c4df8(param_5,2);
      FUN_00f756cc(uVar9,param_5,0);
    }
    FUN_007c4df8(param_5,0);
    FUN_007c4df8(param_5,1);
    FUN_007c4df8(param_5,1);
    return;
  }
  uVar5 = param_3 - cStack_7;
  if ((uVar5 < uVar10) && (uVar12 = uVar5 + uVar11, uVar12 < 0x100)) {
    bVar4 = false;
    if (param_3 == 0) goto joined_r0x00f76718;
  }
  else {
    puVar6 = *(undefined1 **)(param_5 + 0x18);
    if (puVar6 < *(undefined1 **)(param_5 + 0x10)) {
      *(undefined1 **)(param_5 + 0x18) = puVar6 + 1;
      *puVar6 = 3;
    }
    else {
      FUN_0101f140(param_5,3);
    }
    do {
      while( true ) {
        bVar3 = (byte)param_3;
        param_3 = param_3 >> 7;
        bVar8 = bVar3 & 0x7f;
        if (param_3 == 0) break;
        if ((param_3 != -1) || (bVar4 = false, (bVar3 >> 6 & 1) == 0)) {
LAB_00f76630:
          bVar8 = bVar8 | 0x80;
          bVar4 = true;
          goto LAB_00f76638;
        }
        pbVar7 = *(byte **)(param_5 + 0x18);
        if (*(byte **)(param_5 + 0x10) <= pbVar7) goto LAB_00f7675c;
LAB_00f7664c:
        *(byte **)(param_5 + 0x18) = pbVar7 + 1;
        *pbVar7 = bVar8;
        if (!bVar4) goto LAB_00f76658;
      }
      bVar4 = false;
      if ((bVar3 >> 6 & 1) != 0) goto LAB_00f76630;
LAB_00f76638:
      pbVar7 = *(byte **)(param_5 + 0x18);
      if (pbVar7 < *(byte **)(param_5 + 0x10)) goto LAB_00f7664c;
LAB_00f7675c:
      FUN_0101f140(param_5);
    } while (bVar4);
LAB_00f76658:
    bVar4 = true;
    uVar5 = (ulong)-(int)cStack_7;
joined_r0x00f76718:
    uVar12 = uVar5 + uVar11;
    if (uVar9 == 0) goto LAB_00f7671c;
  }
  if (uVar9 < uVar2 + 0x100) {
    uVar11 = uVar12 + uVar9 * uVar10;
    if (uVar11 < 0x100) goto LAB_00f766f0;
    uVar11 = uVar12 + (uVar9 - uVar2) * uVar10;
    if (uVar11 < 0x100) {
      FUN_007c4df8(param_5,8);
      uVar11 = uVar11 & 0xffffffff;
      goto LAB_00f766f0;
    }
  }
  puVar6 = *(undefined1 **)(param_5 + 0x18);
  if (puVar6 < *(undefined1 **)(param_5 + 0x10)) {
    *(undefined1 **)(param_5 + 0x18) = puVar6 + 1;
    *puVar6 = 2;
  }
  else {
    FUN_0101f140(param_5,2);
  }
  do {
    while( true ) {
      bVar8 = (byte)uVar9 & 0x7f;
      pbVar7 = *(byte **)(param_5 + 0x18);
      uVar9 = uVar9 >> 7;
      bVar3 = bVar8 | 0x80;
      if (uVar9 == 0) {
        bVar3 = bVar8;
      }
      if (*(byte **)(param_5 + 0x10) <= pbVar7) break;
      *(byte **)(param_5 + 0x18) = pbVar7 + 1;
      *pbVar7 = bVar3;
      if (uVar9 == 0) goto LAB_00f766e8;
    }
    FUN_0101f140(param_5);
  } while (uVar9 != 0);
LAB_00f766e8:
  if (bVar4) {
LAB_00f7671c:
    FUN_007c4df8(param_5,1);
    return;
  }
  uVar11 = uVar12 & 0xffffffff;
LAB_00f766f0:
  FUN_007c4df8(param_5,uVar11);
  return;
}

