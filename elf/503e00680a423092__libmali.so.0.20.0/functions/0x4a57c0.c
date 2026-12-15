// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x98) 分派处理分支。
// rea decompile_all
// name: FUN_004a57c0
// address: 0x4a57c0
// body: available
// range: 0x4a57c0-0x4a5c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a5b18 to 0x4cb140 FUN_004cb140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a57c0(undefined8 param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar9 = FUN_004c8ea0(param_2,0);
  if (lVar9 == 0) {
    return 0;
  }
  lVar10 = FUN_004c8ea0(param_2,1);
  if (lVar10 == 0) {
    return 0;
  }
  if (*(int *)(lVar10 + 0x48) == 0x43) {
    bVar1 = false;
    lVar11 = lVar10;
LAB_004a59fc:
    cVar2 = FUN_004ca0a0(param_1,lVar11);
    if (cVar2 == '\0') goto LAB_004a581c;
    if (*(int *)(lVar9 + 0x48) == 0xf) {
      lVar10 = FUN_004c8ea0(lVar9,0);
      if (lVar10 == 0) {
        return 0;
      }
      lVar9 = FUN_004c8ea0(lVar9,1);
      if (lVar9 == 0) {
        return 0;
      }
      if ((*(int *)(lVar10 + 0x48) == 0x43) && (cVar2 = FUN_004ca0a0(param_1,lVar10), cVar2 != '\0')
         ) goto LAB_004a5a38;
      goto LAB_004a581c;
    }
    if (*(int *)(lVar9 + 0x48) != 8) goto LAB_004a581c;
    lVar9 = FUN_004c8ea0(lVar9,0);
    if (lVar9 == 0) {
      return 0;
    }
LAB_004a5a38:
    if ((0xf < *(uint *)(param_2 + 0x98)) ||
       (iVar3 = *(int *)(&DAT_011be610 + (ulong)*(uint *)(param_2 + 0x98) * 4), iVar3 == 0x10))
    goto LAB_004a5820;
    if (bVar1) {
      param_2 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48)
                             ,*(undefined4 *)(param_2 + 0x44),iVar3,lVar11,lVar9);
      goto LAB_004a581c;
    }
    param_2 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                           *(undefined4 *)(param_2 + 0x44),iVar3,lVar9,lVar11);
    if (param_2 == 0) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0x48);
  }
  else {
    if (*(int *)(lVar9 + 0x48) == 0x43) {
      bVar1 = true;
      lVar11 = lVar9;
      lVar9 = lVar10;
      goto LAB_004a59fc;
    }
LAB_004a581c:
    if (param_2 == 0) {
      return 0;
    }
LAB_004a5820:
    iVar3 = *(int *)(param_2 + 0x48);
  }
  if (iVar3 != 0x1f) goto LAB_004a5830;
  lVar10 = FUN_004c8ea0(param_2,0);
  lVar9 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar10 + 0x48) == 0x43) {
    bVar1 = false;
    lVar11 = lVar10;
  }
  else {
    if (*(int *)(lVar9 + 0x48) != 0x43) goto LAB_004a5830;
    bVar1 = true;
    lVar11 = lVar9;
    lVar9 = lVar10;
  }
  cVar2 = FUN_004ca0a0(param_1,lVar11);
  if (cVar2 == '\0') goto LAB_004a5830;
  if (*(int *)(lVar9 + 0x48) != 0x2f) {
    if (*(int *)(lVar9 + 0x48) != 0x2b) goto LAB_004a5830;
    lVar10 = FUN_004c8ea0(lVar9,0);
    iVar3 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
    if (iVar3 != 1) goto LAB_004a5830;
  }
  lVar10 = FUN_004c8ea0(lVar9,0);
  uVar6 = *(undefined4 *)(param_2 + 0x44);
  uVar7 = *(undefined4 *)(lVar10 + 0x44);
  if (*(int *)(lVar9 + 0x48) == 0x2b) {
    iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
    iVar8 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
    if (iVar3 != iVar8) goto LAB_004a5830;
  }
  iVar3 = *(int *)(param_2 + 0x98);
  if (iVar3 == 0) {
    lVar10 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x70,
                          *(undefined4 *)(lVar10 + 0x44),lVar10,lVar10);
    if (lVar10 == 0) {
      return 0;
    }
  }
  else if (*(int *)(lVar9 + 0x48) == 0x2f) {
    if (iVar3 != 1) {
      if (iVar3 == 3) {
        if (!bVar1) goto LAB_004a5830;
      }
      else {
        if (bVar1) goto LAB_004a5830;
LAB_004a597c:
        if (iVar3 != 5) goto LAB_004a5830;
      }
    }
  }
  else {
    if (*(int *)(lVar9 + 0x48) != 0x2b) goto LAB_004a5830;
    if (iVar3 != 1) {
      if (iVar3 != 3) {
        if (!bVar1) goto LAB_004a5830;
        goto LAB_004a597c;
      }
      if (bVar1) goto LAB_004a5830;
    }
  }
  param_2 = lVar10;
  uVar4 = FUN_0050b460(uVar6);
  uVar5 = FUN_0050b460(uVar7);
  if (uVar5 < uVar4) {
    param_2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2d,uVar6,param_2);
  }
  else {
    uVar4 = FUN_0050b460(uVar6);
    uVar5 = FUN_0050b460(uVar7);
    if (uVar5 <= uVar4) goto LAB_004a5830;
    param_2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x30,uVar6,param_2);
  }
  if (param_2 == 0) {
    return 0;
  }
LAB_004a5830:
  cVar2 = FUN_004cb5e0(param_2);
  if (cVar2 != '\0') {
    lVar9 = FUN_004c8ea0(param_2,0);
    iVar3 = FUN_0050b480(*(undefined4 *)(lVar9 + 0x44));
    if (iVar3 != 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar9 + 0x44));
      if (iVar3 != 1) {
        return param_2;
      }
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    if (lVar9 == lVar10) {
      switch(*(undefined4 *)(param_2 + 0x98)) {
      case 0:
      case 2:
      case 4:
      case 6:
      case 8:
        break;
      default:
        cVar2 = '\0';
      }
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      lVar9 = FUN_004cb140(param_1,*(undefined8 *)(param_2 + 0x50),cVar2,uVar6,uVar7);
      return lVar9;
    }
  }
  return param_2;
}

