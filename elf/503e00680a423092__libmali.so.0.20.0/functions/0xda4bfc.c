// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00da4bfc
// address: 0xda4bfc
// body: available
// range: 0xda4bfc-0xda4f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da4bfc(int param_1,long *param_2,long *param_3,uint param_4,long param_5,
                 undefined4 param_6)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 auStack_8 [8];
  
  plVar9 = param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (*(byte *)(param_3 + 2) < 0x11) {
      lVar5 = FUN_00d7859c();
      return lVar5;
    }
    param_1 = FUN_00ed61b8();
    plVar9 = param_3;
    param_3 = param_2;
  }
  puVar10 = (undefined8 *)*plVar9;
  if (*(char *)(puVar10 + 1) == '\x10') {
    uVar4 = FUN_00f04f18(*puVar10);
    uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(puVar10 + 4));
  }
  else {
    uVar4 = FUN_00f04f18(*puVar10);
  }
  if (param_1 == 0) goto LAB_00da4dc0;
  if (param_1 == 0xf) goto LAB_00da4e80;
  if ((param_1 - 7U < 2) &&
     (((param_4 >> 1 & 1) != 0 ||
      ((cVar2 = FUN_00e48c88(plVar9,*(undefined8 *)(param_5 + 8),0), cVar2 != '\0' &&
       (cVar2 = FUN_00e48c88(param_3,*(undefined8 *)(param_5 + 8),0), cVar2 != '\0')))))) {
    lVar5 = FUN_00e985c8(uVar4,param_1 == 7,0);
    return lVar5;
  }
  cVar2 = FUN_00c3fa8c(auStack_8,param_3);
  if (((cVar2 != '\0') || ((char)plVar9[2] == '\t')) || (bVar1 = *(byte *)(param_3 + 2), bVar1 == 9)
     ) {
    uVar3 = FUN_00ed6330(param_1);
    lVar5 = FUN_00e985c8(uVar4,uVar3,0);
    return lVar5;
  }
  if (param_3 == plVar9) {
    cVar2 = FUN_00ed6340(param_1);
    if (cVar2 != '\0') goto LAB_00da4e80;
    cVar2 = FUN_00ed6374(param_1);
    if (cVar2 != '\0') goto LAB_00da4dc0;
    bVar1 = *(byte *)(param_3 + 2);
  }
  plVar6 = param_3;
  if ((bVar1 != 0xe) &&
     (((*(char *)(*param_3 + 8) != '\x10' || (0x10 < bVar1)) ||
      ((plVar6 = (long *)FUN_00e99134(param_3), plVar6 == (long *)0x0 || ((char)plVar6[2] != '\x0e')
       ))))) goto switchD_00da4e64_caseD_5;
  lVar11 = plVar6[4];
  lVar5 = FUN_00fcdc28();
  if (lVar11 == lVar5) {
    lVar8 = plVar6[5];
    plVar7 = (long *)(lVar8 + 8);
    if ((*(byte *)(lVar8 + 0x1a) & 7) == 0) goto LAB_00da4e10;
    plVar7 = (long *)(lVar8 + 8);
LAB_00da4e34:
    if ((*(byte *)((long)plVar7 + 0x12) & 7) == 3) {
      switch(param_1) {
      case 3:
        if ((param_4 >> 1 & 1) != 0) goto switchD_00da4e64_caseD_b;
        break;
      case 4:
switchD_00da4e64_caseD_4:
        cVar2 = FUN_00e48c7c(plVar9,*(undefined8 *)(param_5 + 8));
        if (cVar2 != '\0') {
LAB_00da4dc0:
          lVar5 = FUN_00e98564(uVar4);
          return lVar5;
        }
        break;
      case 0xb:
switchD_00da4e64_caseD_b:
        cVar2 = FUN_00e48c7c(plVar9,*(undefined8 *)(param_5 + 8));
        if (cVar2 != '\0') goto LAB_00da4e80;
        break;
      case 0xc:
        if ((param_4 >> 1 & 1) != 0) goto switchD_00da4e64_caseD_4;
      }
    }
    else {
      cVar2 = FUN_00869aac(plVar6 + 3);
      if (cVar2 != '\0') {
        switch(param_1) {
        case 1:
        case 4:
        case 5:
          goto switchD_00da4e64_caseD_4;
        case 10:
        case 0xb:
        case 0xe:
          goto switchD_00da4e64_caseD_b;
        }
      }
    }
switchD_00da4e64_caseD_5:
    cVar2 = (char)plVar9[2];
    if ((cVar2 == 'P') || ((char)param_3[2] == 'P')) {
      lVar5 = FUN_00da4a0c(param_1,plVar9,param_3,param_5,param_6);
      if (lVar5 != 0) {
        return lVar5;
      }
      cVar2 = (char)plVar9[2];
    }
    if ((cVar2 == 'N') || ((char)param_3[2] == 'N')) {
      lVar5 = FUN_00da4fbc(param_1,plVar9,param_3,param_5,param_6);
    }
    else {
      lVar5 = 0;
    }
  }
  else {
    plVar7 = plVar6 + 4;
    if ((*(byte *)((long)plVar6 + 0x32) & 7) != 0) goto LAB_00da4e34;
LAB_00da4e10:
    if ((*(byte *)((long)plVar7 + 0x12) >> 3 & 1) == 0) {
      if (param_1 == 2) goto LAB_00da4dc0;
      if (param_1 != 0xd) {
LAB_00da4e28:
        plVar7 = plVar6 + 4;
        if (lVar11 == lVar5) {
          plVar7 = (long *)(plVar6[5] + 8);
        }
        goto LAB_00da4e34;
      }
    }
    else {
      if (param_1 == 4) goto LAB_00da4dc0;
      if (param_1 != 0xb) goto LAB_00da4e28;
    }
LAB_00da4e80:
    lVar5 = FUN_00e98500(uVar4);
  }
  return lVar5;
}

