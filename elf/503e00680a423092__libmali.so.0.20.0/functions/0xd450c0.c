// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00d450c0
// address: 0xd450c0
// body: available
// range: 0xd450c0-0xd45283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d450c0(long *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  cVar1 = FUN_00e784cc(param_2 + 0x38,0xffffffff,0x24);
  if ((cVar1 == '\0') &&
     ((iVar2 = FUN_00770d8c(param_2), iVar2 != 0 ||
      (cVar1 = FUN_00ed17cc(param_2,0x24), cVar1 == '\0')))) {
    cVar1 = FUN_007f8f8c(param_2,0x24);
    if ((cVar1 == '\0') && (cVar1 = FUN_007f8f8c(param_2,0x25), cVar1 == '\0')) {
      cVar1 = FUN_007f8f8c(param_2,0x24);
      if ((cVar1 == '\0') && (cVar1 = FUN_007f8f8c(param_2,0x3a), cVar1 == '\0')) {
        uVar8 = 0x1f;
        uVar3 = 0x17;
        uVar6 = 0xf;
        uVar7 = 0x3f;
      }
      else {
        uVar8 = 0x1e;
        uVar3 = 0x16;
        uVar6 = 0xe;
        uVar7 = 0x3e;
      }
    }
    else {
      uVar8 = 0x1d;
      uVar3 = 0x15;
      uVar6 = 0xd;
      uVar7 = 0x3d;
    }
    cVar1 = FUN_007f8f8c(param_2,4);
    if (cVar1 == '\0') {
      cVar1 = FUN_007f8f8c(param_2,0xd);
      uVar6 = uVar3;
      if (cVar1 == '\0') {
        cVar1 = FUN_007f8f8c(param_2,0xe);
        uVar6 = uVar8;
        if (cVar1 == '\0') {
          uVar6 = uVar7;
        }
      }
    }
    if (*(char *)(param_2 + 0x17) < '\0') {
      lVar4 = FUN_00f0bbd4(param_2);
      if (*(char *)(param_2 + 0x17) < '\0') {
        auVar9 = FUN_00f0bbd4(param_2);
        lVar5 = auVar9._0_8_ + auVar9._8_8_;
      }
      else {
        lVar5 = 0;
      }
      if ((int)(lVar5 - lVar4 >> 4) != 0) {
        return uVar6;
      }
    }
    if ((*(long *)(param_2 + -0x18) == 0) || (*(char *)(*(long *)(param_2 + -0x18) + 0x10) != '\0'))
    {
      return uVar6;
    }
    if (*param_1 == 0) {
      uVar3 = FUN_00d44bc4(param_1);
      uVar3 = uVar3 & uVar6;
    }
    else {
      uVar3 = FUN_00d3cb88();
      uVar3 = uVar3 & uVar6;
    }
  }
  else {
    uVar3 = 4;
  }
  return uVar3;
}

