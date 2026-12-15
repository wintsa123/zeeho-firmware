// 功能：功能未能确认；根据 pcVar11[1] 分派处理分支。
// rea decompile_all
// name: FUN_01089a88
// address: 0x1089a88
// body: available
// range: 0x1089a88-0x108a07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1089c60 to 0x10825e8 FUN_010825e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_01089a88(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  ulong uVar12;
  char *pcVar13;
  
  pcVar11 = *(char **)(param_1 + 0x18);
  if ((*pcVar11 == 'T') || (*pcVar11 == 'G')) {
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar2 + 0x14;
    if (*pcVar11 == 'T') {
      *(char **)(param_1 + 0x18) = pcVar11 + 1;
      if (pcVar11[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar11 + 2;
      switch(pcVar11[1]) {
      case 'C':
        uVar4 = FUN_01088dc4(param_1);
        lVar5 = FUN_01082c9c(param_1 + 0x18);
        if (lVar5 < 0) {
          return (uint *)0x0;
        }
        if (**(char **)(param_1 + 0x18) != '_') {
          return (uint *)0x0;
        }
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar9 = 0xb;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 5;
        break;
      default:
        return (uint *)0x0;
      case 'F':
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 0xe;
        break;
      case 'H':
        puVar3 = (uint *)FUN_0108887c(param_1);
        uVar4 = 0;
        uVar9 = 0x14;
        break;
      case 'I':
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 0xc;
        break;
      case 'J':
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 0x12;
        break;
      case 'S':
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 0xd;
        break;
      case 'T':
        *(int *)(param_1 + 0x50) = iVar2 + 10;
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 10;
        break;
      case 'V':
        *(int *)(param_1 + 0x50) = iVar2 + 0xf;
        puVar3 = (uint *)FUN_01088dc4(param_1);
        uVar4 = 0;
        uVar9 = 9;
        break;
      case 'W':
        puVar3 = (uint *)FUN_0108887c(param_1);
        uVar4 = 0;
        uVar9 = 0x15;
        break;
      case 'c':
        iVar2 = FUN_01083008(param_1,0);
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
        iVar2 = FUN_01083008(param_1,0);
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
        puVar3 = (uint *)FUN_01089a88(param_1,0);
        uVar4 = 0;
        uVar9 = 0x11;
        break;
      case 'h':
        iVar2 = FUN_01083008(param_1,0x68);
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
        puVar3 = (uint *)FUN_01089a88(param_1,0);
        uVar4 = 0;
        uVar9 = 0xf;
        break;
      case 'v':
        iVar2 = FUN_01083008(param_1,0x76);
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
        puVar3 = (uint *)FUN_01089a88(param_1,0);
        uVar4 = 0;
        uVar9 = 0x10;
      }
    }
    else {
      if (*pcVar11 != 'G') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar11 + 1;
      if (pcVar11[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar11 + 2;
      switch(pcVar11[1]) {
      case 'A':
        puVar3 = (uint *)FUN_01089a88(param_1,0);
        uVar4 = 0;
        uVar9 = 0x17;
        break;
      default:
        return (uint *)0x0;
      case 'R':
        puVar3 = (uint *)FUN_0108887c(param_1);
        uVar4 = FUN_01082d20(param_1);
        uVar9 = 0x16;
        break;
      case 'T':
        if ((pcVar11[2] == '\0') || (*(char **)(param_1 + 0x18) = pcVar11 + 3, pcVar11[2] != 'n')) {
          puVar3 = (uint *)FUN_01089a88(param_1,0);
          uVar4 = 0;
          uVar9 = 0x47;
        }
        else {
          puVar3 = (uint *)FUN_01089a88(param_1,0);
          uVar4 = 0;
          uVar9 = 0x48;
        }
        break;
      case 'V':
        puVar3 = (uint *)FUN_0108887c(param_1);
        uVar4 = 0;
        uVar9 = 0x13;
        break;
      case 'r':
        lVar5 = FUN_01082c9c(param_1 + 0x18);
        if (lVar5 < 2) {
          return (uint *)0x0;
        }
        pcVar11 = *(char **)(param_1 + 0x18);
        if (*pcVar11 == '\0') {
          return (uint *)0x0;
        }
        pcVar13 = pcVar11 + 1;
        *(char **)(param_1 + 0x18) = pcVar13;
        if (*pcVar11 != '_') {
          return (uint *)0x0;
        }
        lVar5 = lVar5 + -1;
        puVar6 = (uint *)0x0;
        do {
          if (*pcVar13 == '\0') {
            return (uint *)0x0;
          }
          uVar12 = 0;
          if (*pcVar13 == '$') {
            cVar1 = pcVar13[1];
            if (cVar1 == 'S') {
              uVar10 = 0x2f;
            }
            else if (cVar1 == '_') {
              uVar10 = 0x2e;
            }
            else {
              if (cVar1 != '$') {
                return (uint *)0x0;
              }
              uVar10 = 0x24;
            }
            iVar2 = *(int *)(param_1 + 0x28);
            if (*(int *)(param_1 + 0x2c) <= iVar2) {
LAB_0108a068:
              *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
              return (uint *)0x0;
            }
            *(int *)(param_1 + 0x28) = iVar2 + 1;
            puVar3 = (uint *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
            if (puVar3 == (uint *)0x0) goto LAB_0108a068;
            *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x3f;
            lVar5 = lVar5 + -2;
            puVar3[2] = uVar10;
            pcVar13 = (char *)(*(long *)(param_1 + 0x18) + 2);
            *(char **)(param_1 + 0x18) = pcVar13;
          }
          else {
            do {
              uVar12 = uVar12 + 1;
              if ((lVar5 <= (long)uVar12) || (pcVar13[uVar12] == '\0')) break;
            } while (pcVar13[uVar12] != '$');
            lVar5 = lVar5 - uVar12;
            puVar3 = (uint *)FUN_0108268c(param_1,pcVar13,uVar12 & 0xffffffff);
            pcVar13 = (char *)(*(long *)(param_1 + 0x18) + uVar12);
            *(char **)(param_1 + 0x18) = pcVar13;
            if (puVar3 == (uint *)0x0) {
              return (uint *)0x0;
            }
          }
          if ((puVar6 != (uint *)0x0) &&
             (puVar3 = (uint *)FUN_010825e8(param_1,0x3e,puVar6,puVar3), puVar3 == (uint *)0x0)) {
            return (uint *)0x0;
          }
          puVar6 = puVar3;
        } while (0 < lVar5);
        uVar4 = 0;
        uVar9 = 0x3d;
      }
    }
    goto LAB_01089c4c;
  }
  puVar3 = (uint *)FUN_0108887c();
  if (((puVar3 != (uint *)0x0) && (param_2 != 0)) && ((*(uint *)(param_1 + 0x10) & 1) == 0)) {
    for (; *puVar3 - 0x1c < 5; puVar3 = *(uint **)(puVar3 + 2)) {
    }
    if (*puVar3 == 2) {
      piVar7 = *(int **)(puVar3 + 4);
      iVar2 = *piVar7;
      while (iVar2 - 0x1cU < 5) {
        piVar7 = *(int **)(piVar7 + 2);
        iVar2 = *piVar7;
      }
      *(int **)(puVar3 + 4) = piVar7;
    }
    return puVar3;
  }
  if (**(char **)(param_1 + 0x18) == 'E' || **(char **)(param_1 + 0x18) == '\0') {
    return puVar3;
  }
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar6 = puVar3;
  do {
    uVar10 = *puVar6;
    if (uVar10 == 4) {
      puVar8 = *(undefined4 **)(puVar6 + 2);
      if (puVar8 != (undefined4 *)0x0) goto LAB_01089bcc;
      goto switchD_01089c30_caseD_3;
    }
    if ((uVar10 < 4) || (4 < uVar10 - 0x1c)) goto switchD_01089c30_caseD_7;
    puVar6 = *(uint **)(puVar6 + 2);
  } while (puVar6 != (uint *)0x0);
  uVar4 = 0;
LAB_01089c38:
  uVar4 = FUN_0108998c(param_1,uVar4);
  uVar9 = 3;
LAB_01089c4c:
  puVar3 = (uint *)FUN_010825e8(param_1,uVar9,puVar3,uVar4);
  return puVar3;
LAB_01089bcc:
  switch(*puVar8) {
  case 1:
  case 2:
    goto switchD_01089c30_caseD_1;
  default:
    break;
  case 7:
  case 8:
  case 0x33:
    goto switchD_01089c30_caseD_7;
  }
switchD_01089c30_caseD_3:
  uVar4 = 1;
  goto LAB_01089c38;
switchD_01089c30_caseD_1:
  puVar8 = *(undefined4 **)(puVar8 + 4);
  if (puVar8 == (undefined4 *)0x0) goto code_r0x01089cac;
  goto LAB_01089bcc;
code_r0x01089cac:
  uVar4 = 1;
  goto LAB_01089c38;
switchD_01089c30_caseD_7:
  uVar4 = 0;
  goto LAB_01089c38;
}

