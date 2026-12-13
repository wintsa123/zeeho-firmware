// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00eceafc
// address: 0xeceafc
// body: available
// range: 0xeceafc-0xeced73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00eceafc(long param_1)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 0x1d:
    break;
  default:
    goto LAB_00eceb18;
  case 0x21:
  case 0x38:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x4b:
  case 0x53:
    goto LAB_00ecebfc;
  case 0x37:
    uVar3 = *(ushort *)(param_1 + 0x12) & 1;
    if (1 < (*(ushort *)(param_1 + 0x12) >> 7 & 7)) {
      uVar3 = 1;
    }
    return uVar3;
  case 0x4f:
    cVar2 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x24);
    if (cVar2 != '\0') {
      return 0;
    }
    if (*(char *)(param_1 + 0x17) < '\0') {
      lVar4 = FUN_00f0bbd4(param_1);
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar8 = FUN_00f0bbd4(param_1);
        lVar7 = auVar8._0_8_ + auVar8._8_8_;
      }
      else {
        lVar7 = 0;
      }
      if ((int)(lVar7 - lVar4 >> 4) == 0) goto LAB_00ecec2c;
    }
    else {
LAB_00ecec2c:
      cVar2 = FUN_00ed17cc(param_1,0x24);
      if (cVar2 != '\0') {
        return 0;
      }
    }
    cVar2 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x25);
    if (cVar2 != '\0') {
      return 0;
    }
    if (*(char *)(param_1 + 0x17) < '\0') {
      plVar5 = (long *)FUN_00f0bbd4(param_1);
      plVar6 = (long *)0x0;
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar8 = FUN_00f0bbd4(param_1);
        plVar6 = (long *)(auVar8._0_8_ + auVar8._8_8_);
      }
      if (plVar5 != plVar6) {
        if (1 < *(uint *)(*plVar5 + 8)) {
          return 1;
        }
        while (plVar5 = plVar5 + 2, plVar5 != plVar6) {
          if (1 < *(uint *)(*plVar5 + 8)) {
            return 1;
          }
        }
      }
    }
    goto LAB_00ecec60;
  }
  cVar2 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x24);
  if (cVar2 != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar4 = FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar8 = FUN_00f0bbd4(param_1);
      lVar7 = auVar8._0_8_ + auVar8._8_8_;
    }
    else {
      lVar7 = 0;
    }
    if ((int)(lVar7 - lVar4 >> 4) == 0) goto LAB_00eceb64;
  }
  else {
LAB_00eceb64:
    cVar2 = FUN_00ed17cc(param_1,0x24);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  cVar2 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x25);
  if (cVar2 != '\0') {
LAB_00eceb18:
    return 0;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    plVar5 = (long *)FUN_00f0bbd4(param_1);
    plVar6 = (long *)0x0;
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar8 = FUN_00f0bbd4(param_1);
      plVar6 = (long *)(auVar8._0_8_ + auVar8._8_8_);
    }
    if (plVar5 != plVar6) {
      uVar1 = *(uint *)(*plVar5 + 8);
      while (uVar1 < 2) {
        plVar5 = plVar5 + 2;
        if (plVar5 == plVar6) goto LAB_00ecec60;
        uVar1 = *(uint *)(*plVar5 + 8);
      }
LAB_00ecebfc:
      return 1;
    }
  }
LAB_00ecec60:
  uVar3 = FUN_00ed17cc(param_1,0x25);
  return uVar3 & 0xff ^ 1;
}

