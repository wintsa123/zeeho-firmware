// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00e0c83c
// address: 0xe0c83c
// body: available
// range: 0xe0c83c-0xe0ca27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e0c83c(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,long param_5,
            byte param_6)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auVar9 [12];
  
  auVar9 = FUN_005deaf0(param_1 + 0x80,param_5);
  plVar4 = auVar9._0_8_;
  if (*(long *)(param_1 + 0x80) == *(long *)(param_1 + 0x88)) {
    plVar8 = (long *)(*(long *)(param_1 + 0x80) + (ulong)*(uint *)(param_1 + 0x94) * 8);
  }
  else {
    plVar8 = (long *)(*(long *)(param_1 + 0x88) + (ulong)*(uint *)(param_1 + 0x90) * 8);
  }
  if (plVar4 != plVar8) {
    lVar5 = *plVar4;
    while ((lVar5 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar8))) {
      lVar5 = *plVar4;
    }
  }
  uVar2 = auVar9[8];
  if ((auVar9._8_4_ & 0xff) == 0) {
    return uVar2;
  }
  cVar1 = *(char *)(param_5 + 0x10);
  if (0x11 < (byte)(cVar1 - 0x24U)) {
    uVar2 = 0;
    if (cVar1 == 'L') {
      if (param_6 == 0) {
        uVar3 = *(ushort *)(param_5 + 0x12) & 0xffff7fff;
      }
      else {
        uVar3 = FUN_00ed5eb0(*(ushort *)(param_5 + 0x12) & 0x7fff);
      }
      uVar6 = FUN_00dff7c8(param_1,*(undefined8 *)(param_5 + -0x30));
      uVar7 = FUN_00dff7c8(param_1,*(undefined8 *)(param_5 + -0x18));
      uVar2 = FUN_00e0c1b0(param_1,param_2,param_3,param_4,uVar3,uVar6,uVar7);
    }
    goto LAB_00e0c8d4;
  }
  if (cVar1 == '3') {
    if (param_6 != 0) goto LAB_00e0ca0c;
    cVar1 = FUN_00e0c83c(param_1,param_2,param_3,param_4,*(undefined8 *)(param_5 + -0x30),0);
    if (cVar1 != '\0') goto LAB_00e0c8d4;
    uVar6 = *(undefined8 *)(param_5 + -0x18);
    uVar7 = 0;
  }
  else {
    if ((param_6 & cVar1 == '4') == 0) {
LAB_00e0ca0c:
      uVar2 = 0;
      goto LAB_00e0c8d4;
    }
    cVar1 = FUN_00e0c83c(param_1,param_2,param_3,param_4,*(undefined8 *)(param_5 + -0x30),1);
    if (cVar1 != '\0') goto LAB_00e0c8d4;
    uVar6 = *(undefined8 *)(param_5 + -0x18);
    uVar7 = 1;
  }
  uVar2 = FUN_00e0c83c(param_1,param_2,param_3,param_4,uVar6,uVar7);
LAB_00e0c8d4:
  FUN_009b661c(param_1 + 0x80,param_5);
  return uVar2;
}

