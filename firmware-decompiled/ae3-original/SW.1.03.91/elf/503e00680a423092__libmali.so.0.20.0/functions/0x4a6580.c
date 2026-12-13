// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004a6580
// address: 0x4a6580
// body: available
// range: 0x4a6580-0x4a6cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a6680 to 0x4a2660 FUN_004a2660 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a6cd8 to 0x4d1800 FUN_004d1800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a6580(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  
  lVar8 = FUN_004c8ea0(param_2,0);
  lVar9 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar8 + 0x48) == 0x43) {
    lVar10 = lVar8;
    lVar11 = lVar9;
LAB_004a668c:
    cVar2 = FUN_004cf360(0,lVar10);
    if ((cVar2 == '\0') || (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) != '\0')) {
      FUN_0050b460(*(undefined4 *)(lVar10 + 0x44));
      iVar4 = FUN_0050b520();
      iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
      iVar3 = 0;
      if (iVar5 != 0) {
        do {
          iVar1 = iVar3 + 1;
          lVar14 = FUN_004cea40(lVar10,iVar3);
          if (lVar14 != 1L << ((ulong)(iVar4 * 8 - 1) & 0x3f)) goto LAB_004a65d8;
          iVar3 = iVar1;
        } while (iVar1 != iVar5);
      }
    }
    return lVar11;
  }
  if (*(int *)(lVar9 + 0x48) == 0x43) {
    lVar10 = lVar9;
    lVar11 = lVar8;
    goto LAB_004a668c;
  }
LAB_004a65d8:
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) == '\0') {
LAB_004a65e8:
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    lVar10 = FUN_004c8ea0(param_2,0);
    lVar11 = FUN_004c8ea0(param_2,1);
    if (*(int *)(lVar10 + 0x48) == 1) {
      if (*(int *)(lVar11 + 0x48) == 8) {
        lVar14 = FUN_004c8ea0(lVar10,0);
        lVar15 = FUN_004c8ea0(lVar10,1);
        lVar10 = FUN_004c8ea0(lVar11,0);
        goto LAB_004a6850;
      }
    }
    else if ((*(int *)(lVar10 + 0x48) == 8) && (*(int *)(lVar11 + 0x48) == 1)) {
      lVar14 = FUN_004c8ea0(lVar11,0);
      lVar15 = FUN_004c8ea0(lVar11,1);
      lVar10 = FUN_004c8ea0(lVar10,0);
LAB_004a6850:
      if (lVar15 != lVar10) {
        if (lVar10 != lVar14) goto LAB_004a6770;
        lVar14 = lVar15;
      }
      if (param_2 != lVar14) {
        return lVar14;
      }
    }
LAB_004a6770:
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) == '\0') goto LAB_004a65e8;
    lVar11 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    if (*(int *)(lVar11 + 0x48) == 8) {
      lVar14 = FUN_004c8ea0(lVar11,0);
    }
    else {
      if (*(int *)(lVar10 + 0x48) != 8) goto LAB_004a65e8;
      lVar14 = FUN_004c8ea0(lVar10,0);
      lVar10 = lVar11;
    }
    if (*(int *)(lVar14 + 0x48) != 1) goto LAB_004a65e8;
    lVar11 = FUN_004c8ea0(lVar14,0);
    lVar14 = FUN_004c8ea0(lVar14,1);
    if (lVar11 == lVar10) {
      lVar10 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(lVar14 + 0x44)
                            ,lVar14);
    }
    else {
      if (lVar14 != lVar10) goto LAB_004a65e8;
      lVar10 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(lVar11 + 0x44)
                            ,lVar11);
    }
    if (lVar10 == 0) {
      return 0;
    }
    if (param_2 != lVar10) {
      return lVar10;
    }
  }
  if (((*(int *)(lVar9 + 0x48) == 8) && (lVar10 = FUN_004c8ea0(lVar9,0), lVar10 == lVar8)) &&
     (*(int *)(lVar8 + 0x48) == 0xb6)) {
LAB_004a6894:
    lVar11 = FUN_004c8ea0(lVar10,0);
    lVar14 = FUN_004c8ea0(lVar10,1);
    if ((*(int *)(lVar11 + 0x48) == 0x43) && (*(int *)(lVar14 + 0x48) == 0x43)) {
      lVar8 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44)
                           ,lVar11);
      if (lVar8 == 0) {
        return 0;
      }
      lVar8 = FUN_004b2b80(param_1,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar8 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),1,*(undefined4 *)(param_2 + 0x44)
                           ,lVar11,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar8 = FUN_004b2b80(param_1,lVar8);
      if (lVar8 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44)
                           ,lVar14);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004b2b80(param_1,lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),1,*(undefined4 *)(param_2 + 0x44)
                           ,lVar14,lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004b2b80(param_1,lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      cVar2 = FUN_004a0020(lVar8,lVar9,*(undefined1 *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6)
                          );
      if (cVar2 == '\0') {
        uVar6 = *(undefined4 *)(param_2 + 0x44);
        uVar13 = *(undefined8 *)(param_2 + 0x50);
        uVar12 = FUN_004c8ea0(lVar10,2);
        lVar8 = FUN_004d1800(param_1,uVar13,0xb6,uVar6,lVar8,lVar9,uVar12);
        return lVar8;
      }
      return lVar8;
    }
  }
  else {
    iVar3 = *(int *)(lVar8 + 0x48);
    if (iVar3 != 8) goto LAB_004a6604;
    lVar10 = FUN_004c8ea0(lVar8,0);
    if (lVar9 == lVar10) {
      iVar3 = *(int *)(lVar8 + 0x48);
      if (*(int *)(lVar9 + 0x48) != 0xb6) goto LAB_004a6604;
      lVar10 = lVar9;
      if (iVar3 == 0xb6) {
        lVar10 = lVar8;
      }
      goto LAB_004a6894;
    }
  }
  iVar3 = *(int *)(lVar8 + 0x48);
LAB_004a6604:
  if ((iVar3 == 1) || (*(int *)(lVar9 + 0x48) != 1)) {
    lVar8 = FUN_004a5c60(param_1,param_2);
    if (lVar8 != 0) {
      if (lVar8 != param_2) {
        return lVar8;
      }
      lVar9 = FUN_004c8ea0(lVar8,0);
      lVar10 = FUN_004c8ea0(param_2,1);
      if ((*(int *)(lVar9 + 0x48) == 5) && (*(int *)(lVar10 + 0x48) == 5)) {
        lVar11 = FUN_004c8ea0(lVar9,0);
        uVar12 = FUN_004c8ea0(lVar9,1);
        lVar9 = FUN_004c8ea0(lVar10,0);
        uVar13 = FUN_004c8ea0(lVar10,1);
        if ((*(int *)(lVar11 + 0x48) == 0x49) && (*(int *)(lVar9 + 0x48) == 5)) {
          lVar10 = FUN_004c8ea0(lVar9,0);
          lVar9 = FUN_004c8ea0(lVar9,1);
          lVar14 = FUN_004c8ea0(lVar11,0);
          if ((*(int *)(lVar14 + 0x48) == 0x2e) && (*(int *)(lVar10 + 0x48) == 0x49)) {
            lVar10 = FUN_004c8ea0(lVar10,0);
            lVar14 = FUN_004c8ea0(lVar14,0);
            if (*(int *)(lVar10 + 0x48) == 1) {
              lVar15 = FUN_004c8ea0(lVar10,0);
              lVar10 = FUN_004c8ea0(lVar10,1);
              if ((((*(int *)(lVar10 + 0x48) == 0x43) &&
                   (cVar2 = FUN_004cf360(0x3ff0000000000000), cVar2 != '\0')) &&
                  (*(int *)(lVar15 + 0x48) == 8)) &&
                 ((lVar10 = FUN_004c8ea0(lVar15,0), *(int *)(lVar10 + 0x48) == 0x2e &&
                  (lVar10 = FUN_004c8ea0(lVar10,0), lVar14 == lVar10)))) {
                lVar9 = FUN_004d1720(param_1,*(undefined8 *)(lVar8 + 0x50),5,
                                     *(undefined4 *)(lVar9 + 0x44),lVar9,uVar13);
                if (lVar9 == 0) {
                  return 0;
                }
                uVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
                uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
                uVar6 = FUN_0050b420(1,uVar6,uVar7);
                lVar10 = FUN_004d1400(param_1,*(undefined8 *)(lVar8 + 0x50),uVar6,
                                      *(undefined8 *)(lVar11 + 0x98),*(undefined8 *)(lVar11 + 0xa0),
                                      lVar14);
                if (lVar10 == 0) {
                  return 0;
                }
                lVar9 = FUN_004d1800(param_1,*(undefined8 *)(lVar8 + 0x50),0xb6,
                                     *(undefined4 *)(lVar8 + 0x44),uVar12,lVar9,lVar10);
                if (lVar9 == 0) {
                  return 0;
                }
                if (lVar8 != lVar9) {
                  return lVar9;
                }
              }
            }
          }
        }
      }
      lVar8 = FUN_004a2660(param_1,lVar8);
      return lVar8;
    }
  }
  else {
    lVar8 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                         *(undefined4 *)(param_2 + 0x44),lVar9,lVar8);
    if ((lVar8 != 0) && (lVar8 = FUN_004b2b80(param_1,lVar8), lVar8 != 0)) {
      FUN_004d3e00(param_2,lVar8);
      return lVar8;
    }
  }
  return 0;
}

