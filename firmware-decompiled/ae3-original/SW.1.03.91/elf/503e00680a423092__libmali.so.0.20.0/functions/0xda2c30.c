// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_00da2c30
// address: 0xda2c30
// body: available
// range: 0xda2c30-0xda2edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da2c30(ulong param_1,long param_2,long param_3,undefined8 param_4,int param_5)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  uVar8 = param_1 & 0xffffffff;
  iVar7 = param_5 + -1;
  if (param_5 != 0) {
    if ((*(char *)(param_2 + 0x10) == 'P') || (param_3 == param_2)) {
      lVar2 = FUN_00da1b28(uVar8,*(undefined8 *)(param_2 + -0x30),param_3,param_4,iVar7);
      lVar3 = FUN_00da1b28(uVar8,*(undefined8 *)(param_2 + -0x18),param_3,param_4,iVar7);
      lVar6 = param_2;
    }
    else {
      lVar2 = FUN_00da1b28(param_1,param_2,*(undefined8 *)(param_3 + -0x30),param_4,iVar7);
      lVar3 = FUN_00da1b28(uVar8,param_2,*(undefined8 *)(param_3 + -0x18),param_4,iVar7);
      lVar6 = param_3;
    }
    if ((lVar3 == lVar2) || ((lVar2 != 0 && (*(char *)(lVar2 + 0x10) == '\t')))) {
      return lVar3;
    }
    if (lVar3 == 0) {
      lVar4 = *(long *)(lVar6 + -0x30);
      if ((lVar2 == lVar4) && (*(long *)(lVar6 + -0x18) == 0)) {
        return lVar6;
      }
      if (lVar2 == 0) {
        return 0;
      }
    }
    else {
      if (*(char *)(lVar3 + 0x10) == '\t') {
        return lVar2;
      }
      lVar4 = *(long *)(lVar6 + -0x30);
      if ((lVar2 == lVar4) && (lVar3 == *(long *)(lVar6 + -0x18))) {
        return lVar6;
      }
      if (lVar2 != 0) {
        return 0;
      }
      lVar2 = lVar3;
    }
    if ((0x17 < *(byte *)(lVar2 + 0x10)) &&
       (iVar7 = (int)param_1, iVar7 == *(byte *)(lVar2 + 0x10) - 0x18)) {
      if (lVar3 == 0) {
        lVar4 = *(long *)(lVar6 + -0x18);
        if (lVar6 != param_2) {
          param_3 = lVar4;
          lVar4 = param_2;
        }
      }
      else if (lVar6 == param_2) {
      }
      else {
        param_3 = lVar4;
        lVar4 = param_2;
      }
      bVar1 = *(byte *)(lVar2 + 0x17) & 0x40;
      if (bVar1 == 0) {
        uVar8 = (ulong)*(uint *)(lVar2 + 0x14);
        plVar5 = (long *)(lVar2 + (uVar8 & 0xfffffff) * -0x18);
        lVar6 = *plVar5;
        if (lVar4 != lVar6) {
          switch(iVar7) {
          case 0xc:
          case 0xd:
          case 0x10:
          case 0x11:
          case 0x1b:
          case 0x1c:
          case 0x1d:
            goto switchD_00da2de8_caseD_c;
          default:
            goto LAB_00da2cd8;
          }
        }
      }
      else {
        plVar5 = *(long **)(lVar2 + -8);
        lVar6 = *plVar5;
        if (lVar4 != lVar6) {
          switch(iVar7) {
          case 0xc:
          case 0xd:
          case 0x10:
          case 0x11:
          case 0x1b:
          case 0x1c:
          case 0x1d:
            goto switchD_00da2e80_caseD_c;
          default:
            goto LAB_00da2cd8;
          }
        }
      }
      if (param_3 == plVar5[3]) {
        return lVar2;
      }
      switch(iVar7) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        if (bVar1 == 0) {
          uVar8 = (ulong)*(uint *)(lVar2 + 0x14);
switchD_00da2de8_caseD_c:
          plVar5 = (long *)(lVar2 + (uVar8 & 0xfffffff) * -0x18);
        }
        else {
          plVar5 = *(long **)(lVar2 + -8);
        }
switchD_00da2e80_caseD_c:
        if (lVar4 == plVar5[3]) {
          if (param_3 == lVar6) {
            return lVar2;
          }
          return 0;
        }
      }
    }
  }
LAB_00da2cd8:
  return 0;
}

