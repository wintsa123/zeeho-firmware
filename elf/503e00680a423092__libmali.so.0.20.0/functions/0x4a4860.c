// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004a4860
// address: 0x4a4860
// body: available
// range: 0x4a4860-0x4a4d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a4860(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  double dVar16;
  char local_1;
  
  lVar6 = FUN_004c8ea0(param_2,0);
  if (lVar6 == 0) {
    return 0;
  }
  lVar7 = FUN_004c8ea0(param_2,1);
  if (lVar7 == 0) {
    return 0;
  }
  uVar4 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
  if (uVar4 == 1) {
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar6 + 0x44),
                         lVar6,lVar7);
joined_r0x004a4adc:
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    return lVar6;
  }
  uVar3 = (1 << (ulong)(uVar4 & 0x1f)) - 1;
  if (uVar4 != 0) {
    pcVar14 = (char *)(lVar7 + 0x98);
    uVar15 = 0;
    uVar13 = uVar3;
    do {
      while( true ) {
        local_1 = '\0';
        iVar5 = *(int *)(lVar7 + 0x48);
        if (iVar5 != 0x43) break;
        dVar16 = (double)FUN_004cf080(lVar7,uVar15);
        if (dVar16 != 0.0) {
LAB_004a49b0:
          if (local_1 == '\0') goto LAB_004a48fc;
        }
LAB_004a4938:
        uVar13 = uVar13 & (1 << (ulong)(uVar15 & 0x1f) ^ 0xffffffffU);
        uVar15 = uVar15 + 1;
        pcVar14 = pcVar14 + 1;
        if (uVar15 == uVar4) goto LAB_004a4948;
      }
      if (iVar5 == 0x4f) {
        lVar11 = FUN_004c8ea0(lVar7,(long)*pcVar14);
        if (lVar11 == 0) {
          return 0;
        }
        iVar5 = FUN_0049f600(lVar11,uVar15,&local_1);
      }
      else {
        if (iVar5 == 0x49) {
          lVar11 = FUN_004c8ea0(lVar7,0);
          if (lVar11 == 0) {
            return 0;
          }
          iVar5 = FUN_0049f600(lVar11,(long)*pcVar14,&local_1);
          if (iVar5 == 0) {
            return 0;
          }
          goto LAB_004a49b0;
        }
        if (iVar5 != 0x95) goto LAB_004a48fc;
        lVar11 = FUN_004c8ea0(lVar7,0);
        if (lVar11 == 0) {
          return 0;
        }
        iVar5 = FUN_0049f600(lVar11,uVar15,&local_1);
      }
      if (iVar5 == 0) {
        return 0;
      }
      if (local_1 != '\0') goto LAB_004a4938;
LAB_004a48fc:
      uVar15 = uVar15 + 1;
      pcVar14 = pcVar14 + 1;
    } while (uVar15 != uVar4);
LAB_004a4948:
    if (uVar3 != uVar13) {
LAB_004a4954:
      lVar6 = FUN_004a18e0(param_1,param_2,lVar6,lVar7,uVar13);
      return lVar6;
    }
    uVar15 = 0;
    do {
      iVar5 = FUN_0049f600(lVar6,uVar15,&local_1);
      uVar2 = uVar15 & 0x1f;
      uVar15 = uVar15 + 1;
      if (iVar5 == 0) {
        return 0;
      }
      if (local_1 != '\0') {
        uVar13 = uVar13 & (1 << (ulong)uVar2 ^ 0xffffffffU);
      }
    } while (uVar15 < uVar4);
    if (uVar3 != uVar13) goto LAB_004a4954;
  }
  if ((((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) != '\0') &&
       (*(int *)(lVar7 + 0x48) == 0x43)) && (*(int *)(lVar6 + 0x48) == 5)) &&
     (lVar11 = FUN_004c8ea0(lVar6,1), *(int *)(lVar11 + 0x48) == 0x43)) {
    uVar8 = FUN_004c8ea0(lVar6,0);
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),5,*(undefined4 *)(lVar6 + 0x44),
                         lVar11,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,
                         *(undefined4 *)(param_2 + 0x44),uVar8,lVar6);
    goto joined_r0x004a4adc;
  }
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar6 + 0x48) == 8) {
    if (*(int *)(lVar7 + 0x48) == 8) {
      uVar8 = FUN_004c8ea0(lVar6,0);
      uVar10 = FUN_004c8ea0(lVar7,0);
      lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,
                           *(undefined4 *)(param_2 + 0x44),uVar8,uVar10);
      return lVar6;
    }
    if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) == '\0') ||
       (lVar11 = *(long *)(param_2 + 0x28), lVar11 == 0)) goto LAB_004a4c24;
  }
  else if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) == '\0') ||
          (lVar11 = *(long *)(param_2 + 0x28), lVar11 == 0)) goto LAB_004a4bb0;
  do {
    iVar5 = *(int *)(*(long *)(lVar11 + 0x10) + 0x48);
    if ((iVar5 == 0x117) || (iVar5 == 0x9a)) {
      if ((iVar5 == 0x9a) &&
         ((lVar9 = FUN_004c8ea0(*(long *)(lVar11 + 0x10),1), *(int *)(lVar9 + 0x48) == 0x43 &&
          (iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)), iVar5 != 0)))) {
        iVar12 = 0;
        do {
          iVar1 = iVar12 + 1;
          dVar16 = (double)FUN_004cf080(lVar9,iVar12);
          if (dVar16 < 0.0) {
            return param_2;
          }
          iVar12 = iVar1;
        } while (iVar1 != iVar5);
      }
    }
    else if (iVar5 != 0x118) {
      return param_2;
    }
    lVar11 = *(long *)(lVar11 + 0x20);
  } while (lVar11 != 0);
  if (*(int *)(lVar6 + 0x48) == 8) {
LAB_004a4c24:
    uVar8 = FUN_004c8ea0(lVar6,0);
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,
                         *(undefined4 *)(param_2 + 0x44),uVar8,lVar7);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44),
                         lVar6);
    return lVar6;
  }
LAB_004a4bb0:
  if (*(int *)(lVar7 + 0x48) != 8) {
    return param_2;
  }
  uVar8 = FUN_004c8ea0(lVar7,0);
  lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xcc,*(undefined4 *)(param_2 + 0x44),
                       lVar6,uVar8);
  if (lVar6 == 0) {
    return 0;
  }
  lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),8,*(undefined4 *)(param_2 + 0x44),
                       lVar6);
  return lVar6;
}

