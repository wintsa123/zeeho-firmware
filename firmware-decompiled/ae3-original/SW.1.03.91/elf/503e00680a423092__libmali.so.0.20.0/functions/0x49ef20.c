// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_0049ef20
// address: 0x49ef20
// body: available
// range: 0x49ef20-0x49f2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49f0fc to 0x4d1660 FUN_004d1660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49f258 to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049ef20(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar6 = FUN_004c8ea0(param_2,0);
  if (lVar6 == 0) {
    return 0;
  }
  if (*(char *)(*(long *)(param_1 + 0x88) + 0x428) != '\0') {
    return param_2;
  }
  iVar1 = FUN_0050b560(*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(lVar6 + 0x44));
  if (iVar1 != 0) {
    return lVar6;
  }
  iVar1 = *(int *)(lVar6 + 0x48);
  if (iVar1 == 0x2b) {
    uVar10 = *(undefined8 *)(param_2 + 0x50);
    uVar4 = *(undefined4 *)(param_2 + 0x44);
    uVar9 = FUN_004c8ea0(lVar6,0);
    lVar7 = FUN_004d1660(param_1,uVar10,0x2b,uVar4,uVar9);
    if (lVar7 == 0) {
      return 0;
    }
LAB_0049f244:
    lVar6 = FUN_004b2b80(param_1,lVar7);
    return lVar6;
  }
  if ((iVar1 == 0xff || iVar1 == 0xfa) || (iVar1 == 0x110)) {
    lVar7 = FUN_004c8ea0(lVar6,0);
    iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar1 == 0) {
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      switch(uVar4) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 8:
      case 0x10:
        break;
      default:
        goto switchD_0049f284_caseD_5;
      }
    }
    iVar1 = FUN_004c8ee0(lVar6);
    if ((iVar1 == 1) || (iVar1 = FUN_0050b4c0(*(undefined4 *)(lVar7 + 0x44)), iVar1 == 9)) {
      if (*(int *)(lVar6 + 0x48) == 0xfa) {
        uVar4 = *(undefined4 *)(param_2 + 0x44);
        uVar10 = *(undefined8 *)(lVar6 + 0x50);
        uVar9 = FUN_004c8ea0(lVar6,1);
        lVar7 = FUN_004d1720(param_1,uVar10,0xfa,uVar4,lVar7,uVar9);
      }
      else {
        lVar7 = FUN_004d1f80(param_1,*(undefined8 *)(lVar6 + 0x50),*(int *)(lVar6 + 0x48),
                             *(undefined4 *)(param_2 + 0x44),*(undefined4 *)(lVar6 + 0x98),lVar7);
      }
      if (lVar7 == 0) {
        return 0;
      }
      if ((*(byte *)(lVar6 + 0x40) & 1) != 0) {
        FUN_004cfa80(lVar7,*(undefined8 *)(lVar7 + 0x50));
        iVar1 = FUN_004c9ea0(lVar6,lVar7);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_004c9fa0(lVar6,lVar7);
        if (iVar1 == 0) {
          return 0;
        }
      }
      goto LAB_0049f244;
    }
  }
  else {
    iVar1 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
    if (((iVar1 == 4) && (*(int *)(lVar6 + 0x48) == 0x6e)) &&
       (iVar1 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44)), iVar1 == 2)) {
      lVar7 = FUN_004c8ea0(lVar6,0);
      lVar8 = FUN_004c8ea0(lVar6,1);
      if (*(int *)(lVar7 + 0x48) != 0x43) {
        lVar7 = FUN_004c8ea0(lVar6,1);
        lVar8 = FUN_004c8ea0(lVar6,0);
        if (*(int *)(lVar7 + 0x48) != 0x43) {
          return param_2;
        }
      }
      iVar1 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
      iVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar1 == iVar2) {
        FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
        iVar2 = FUN_0050b520();
        iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
        for (iVar1 = 0; iVar1 != iVar3; iVar1 = iVar1 + 1) {
          lVar6 = FUN_004cea40(lVar7,iVar1);
          if (0x7fffffffffffffff >> ((ulong)(iVar2 * -8 + 0x40) & 0x3f) != lVar6) {
            return param_2;
          }
        }
        if (*(int *)(lVar8 + 0x48) == 0x2b) {
          lVar6 = FUN_004c8ea0(lVar8,0);
          iVar1 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
          if (iVar1 != 4) {
            lVar6 = lVar8;
          }
        }
        else {
          lVar6 = lVar8;
        }
        iVar1 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
        if (iVar1 != 4) {
          uVar4 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
          uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
          uVar4 = FUN_0050b420(4,uVar4,uVar5);
          lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2b,uVar4,lVar6);
          if (lVar6 == 0) {
            return 0;
          }
        }
        lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x95,
                             *(undefined4 *)(param_2 + 0x44),lVar6);
        return lVar6;
      }
    }
  }
switchD_0049f284_caseD_5:
  return param_2;
}

