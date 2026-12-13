// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0077124c
// address: 0x77124c
// body: available
// range: 0x77124c-0x7718db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0077124c(long param_1,undefined8 *param_2,long *param_3,int *param_4)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  
  plVar14 = (long *)*param_2;
  plVar15 = (long *)param_2[1];
  if (plVar14 == plVar15) {
    plVar9 = plVar14 + *(uint *)((long)param_2 + 0x14);
    plVar13 = plVar14;
    if (plVar14 == plVar9) {
      plVar9 = plVar14;
    }
    else {
      plVar8 = (long *)*plVar14;
      while (param_3 != plVar8) {
        plVar13 = plVar13 + 1;
        if (plVar9 == plVar13) {
          plVar13 = plVar9;
          goto LAB_0077131c;
        }
        plVar8 = (long *)*plVar13;
      }
    }
LAB_0077131c:
    plVar11 = plVar14;
    if (plVar9 != plVar13) {
      plVar8 = plVar13;
      if (*plVar13 + 2U < 2) {
LAB_007714c4:
        do {
          plVar13 = plVar8 + 1;
          if (plVar13 == plVar9) goto LAB_00771334;
          plVar8 = plVar13;
        } while (*plVar13 + 2U < 2);
        if (plVar14 == plVar11) goto LAB_007714ec;
      }
      else {
LAB_00771334:
        plVar8 = plVar13;
        if (plVar14 == plVar11) {
LAB_007714ec:
          plVar9 = plVar14 + *(uint *)((long)param_2 + 0x14);
          plVar11 = plVar14;
          goto LAB_007712b8;
        }
      }
      uVar12 = (ulong)*(uint *)(param_2 + 2);
LAB_00771340:
      if (plVar11 + uVar12 != plVar8) {
        return;
      }
    }
  }
  else {
    plVar8 = (long *)FUN_00ffdd34(param_2,param_3);
    plVar14 = (long *)*param_2;
    plVar15 = (long *)param_2[1];
    plVar11 = plVar15;
    if (param_3 == (long *)*plVar8) {
      if (plVar14 == plVar15) {
        plVar13 = plVar8;
        plVar9 = plVar14 + *(uint *)((long)param_2 + 0x14);
        goto LAB_0077131c;
      }
      uVar12 = (ulong)*(uint *)(param_2 + 2);
      plVar13 = plVar15 + uVar12;
      plVar9 = plVar13;
      if (plVar8 == plVar13) goto LAB_007712b8;
      if ((long)param_3 + 2U < 2) goto LAB_007714c4;
      goto LAB_00771340;
    }
    if (plVar14 == plVar15) {
      plVar13 = plVar14 + *(uint *)((long)param_2 + 0x14);
      plVar9 = plVar14 + *(uint *)((long)param_2 + 0x14);
      goto LAB_0077131c;
    }
    plVar13 = plVar15 + *(uint *)(param_2 + 2);
    plVar9 = plVar13;
LAB_007712b8:
    if (plVar9 != plVar13) {
      return;
    }
  }
  if (plVar14 == plVar11) {
    uVar7 = *(uint *)((long)param_2 + 0x14);
    plVar13 = plVar14 + uVar7;
    if (plVar14 == plVar13) {
LAB_007716a4:
      if (*(uint *)(param_2 + 2) <= uVar7) goto LAB_00771354;
      *(uint *)((long)param_2 + 0x14) = uVar7 + 1;
      *plVar13 = (long)param_3;
      plVar14 = (long *)*param_2;
      plVar15 = (long *)param_2[1];
      plVar9 = plVar14 + (*(int *)((long)param_2 + 0x14) - 1);
    }
    else {
      plVar8 = (long *)0x0;
      plVar11 = (long *)*plVar14;
      plVar9 = plVar14;
      while (param_3 != plVar11) {
        if (plVar11 == (long *)0xfffffffffffffffe) {
          plVar8 = plVar9;
        }
        plVar9 = plVar9 + 1;
        if (plVar13 == plVar9) {
          if (plVar8 == (long *)0x0) goto LAB_007716a4;
          *plVar8 = (long)param_3;
          plVar14 = (long *)*param_2;
          plVar15 = (long *)param_2[1];
          *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + -1;
          plVar9 = plVar8;
          break;
        }
        plVar11 = (long *)*plVar9;
      }
    }
  }
  else {
LAB_00771354:
    plVar9 = (long *)FUN_00ffdf30(param_2,param_3);
    plVar14 = (long *)*param_2;
    plVar15 = (long *)param_2[1];
  }
  if (plVar15 == plVar14) {
    uVar7 = *(uint *)((long)param_2 + 0x14);
  }
  else {
    uVar7 = *(uint *)(param_2 + 2);
  }
  if (plVar15 + uVar7 != plVar9) {
    lVar10 = *plVar9;
    while ((lVar10 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar15 + uVar7))) {
      lVar10 = *plVar9;
    }
  }
  if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
    uVar12 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
    plVar14 = param_3 + uVar12 * -3;
  }
  else {
    plVar14 = (long *)param_3[-1];
    uVar12 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
  }
  plVar15 = plVar14 + uVar12 * 3;
  for (; plVar14 != plVar15; plVar14 = plVar14 + 3) {
    if (0x17 < *(byte *)(*plVar14 + 0x10)) {
      FUN_0077124c(param_1,param_2,*plVar14,param_4);
    }
  }
  cVar3 = FUN_00754138(param_3);
  if ((cVar3 != '\0') && (cVar3 = FUN_007710c4(param_3), cVar3 != '\0')) {
    *param_4 = *param_4 + 1;
    goto LAB_00771414;
  }
  cVar3 = FUN_0077120c(param_3);
  if (cVar3 == '\0') {
    cVar3 = (char)param_3[2];
    if (cVar3 != 'O') goto LAB_00771450;
    lVar10 = param_3[-3];
    if (lVar10 != 0) {
LAB_007715e0:
      if (((*(char *)(lVar10 + 0x10) != '\0') || ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) ||
         (1 < *(int *)(lVar10 + 0x24) - 0x5a9U)) goto LAB_00771600;
      goto switchD_00771488_caseD_45;
    }
LAB_00771600:
    cVar3 = FUN_0077077c(param_3);
    if (cVar3 != '\0') goto switchD_00771488_caseD_45;
    if (((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) ||
       ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) {
      lVar16 = *param_3;
      goto switchD_00771488_caseD_25;
    }
    bVar2 = true;
    lVar16 = *param_3;
    if (*(char *)(param_1 + 0x31) == '\0') {
      iVar6 = FUN_00f04d88(lVar16);
      bVar2 = iVar6 == 0x10;
    }
    if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
LAB_007715b4:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x7715c0);
      (*pcVar1)();
    }
    uVar7 = *(uint *)(lVar10 + 0x24);
    if (uVar7 == 0x54f) goto LAB_007717c0;
    if (0x54f < uVar7) {
      if (uVar7 < 0x63c) {
        if (0x639 < uVar7) {
LAB_007717d8:
          iVar6 = 5;
          if (bVar2) {
            iVar6 = 1;
          }
          goto LAB_0077162c;
        }
        if (uVar7 == 0x5ea) goto LAB_007717c0;
        if (uVar7 < 0x5eb) {
          if ((uVar7 == 0x5e3) || (uVar7 == 0x5e6)) goto LAB_007717c0;
        }
        else {
          if (uVar7 == 0x5ec) goto LAB_007717c0;
          if (uVar7 == 0x5f0) {
            iVar6 = 5;
            goto LAB_0077162c;
          }
        }
      }
      else if (uVar7 < 0x645) {
        if (0x642 < uVar7) goto LAB_007717c0;
        if (uVar7 == 0x640) goto LAB_007717d8;
      }
      else {
        if (uVar7 == 0x647) goto LAB_007717c0;
        if (uVar7 == 0x64e) {
          iVar6 = 3;
          if (!bVar2) {
            iVar6 = 5;
          }
          goto LAB_0077162c;
        }
      }
      goto switchD_00771488_caseD_25;
    }
    if (0x525 < uVar7) {
      if (uVar7 == 0x53a) goto LAB_007717c0;
      if (uVar7 < 0x53b) {
        if (1 < uVar7 - 0x535) goto switchD_00771488_caseD_25;
        iVar6 = 5;
      }
      else {
        if (uVar7 == 0x548) goto LAB_007717c0;
        if ((uVar7 < 0x548) || (1 < uVar7 - 0x54a)) goto switchD_00771488_caseD_25;
        iVar6 = 5;
      }
      goto LAB_0077162c;
    }
    if (0x523 < uVar7) {
LAB_007717c0:
      iVar6 = 5;
      goto LAB_0077162c;
    }
    if (uVar7 == 0x6a) goto switchD_00771488_caseD_28;
    if (0x6a < uVar7) {
      if (uVar7 == 0x51e) goto LAB_007717c0;
      if (uVar7 == 0x522) {
        iVar6 = 5;
        goto LAB_0077162c;
      }
      goto switchD_00771488_caseD_25;
    }
    iVar6 = 0;
    if (uVar7 != 0x67) goto switchD_00771488_caseD_25;
  }
  else {
    lVar10 = param_3[-3];
    if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) goto LAB_007715b4;
    if (*(int *)(lVar10 + 0x24) != 0x5aa) {
      param_4[1] = param_4[1] + 1;
      goto LAB_00771414;
    }
    cVar3 = (char)param_3[2];
    if (cVar3 == 'O') goto LAB_007715e0;
LAB_00771450:
    cVar4 = FUN_0077077c(param_3);
    iVar6 = 0;
    if (cVar4 != '\0') goto LAB_00771658;
    lVar16 = *param_3;
    switch(cVar3) {
    case '$':
      FUN_0076f514(param_3);
      cVar3 = FUN_0077077c();
      if (cVar3 != '\0') {
        lVar10 = FUN_0076f4e4(param_3);
        bVar2 = *(char *)(lVar10 + 0x10) != '\r';
LAB_00771870:
        iVar6 = 0;
        if (!bVar2) break;
      }
    default:
switchD_00771488_caseD_25:
      iVar6 = 1;
LAB_0077162c:
      iVar5 = FUN_00f04d88(lVar16);
      uVar7 = 1;
      if (*(char *)(lVar16 + 8) == '\x10') {
        uVar7 = *(uint *)(lVar16 + 0x20);
      }
      if (iVar5 == 8) {
        uVar7 = uVar7 + 3 >> 2;
      }
      else if (iVar5 == 0x10) {
        uVar7 = uVar7 + 1 >> 1;
      }
      iVar6 = uVar7 * iVar6;
      break;
    case '(':
    case ')':
switchD_00771488_caseD_28:
      iVar6 = 2;
      goto LAB_0077162c;
    case 'U':
      if ((int)*(undefined8 *)(lVar16 + 0x20) != 1) {
        uVar7 = FUN_00f04d88(lVar16);
        bVar2 = uVar7 < 0x20;
        goto LAB_00771870;
      }
    case 'E':
    case 'H':
    case 'T':
    case 'V':
switchD_00771488_caseD_45:
      iVar6 = 0;
    }
  }
LAB_00771658:
  param_4[2] = param_4[2] + iVar6;
LAB_00771414:
  param_4[3] = param_4[3] + 1;
  return;
}

