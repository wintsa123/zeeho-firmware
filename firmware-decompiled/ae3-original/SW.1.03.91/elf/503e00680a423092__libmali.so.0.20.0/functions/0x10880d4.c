// 功能：功能未能确认；根据 *(undefined4 *)((long)puVar6 + 0x14) 分派处理分支。
// rea decompile_all
// name: FUN_010880d4
// address: 0x10880d4
// body: available
// range: 0x10880d4-0x1088707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10882f0 to 0x10825e8 FUN_010825e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1088338 to 0x1087818 FUN_01087818 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1088348 to 0x1082e08 FUN_01082e08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_010880d4(long param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  
  pcVar8 = *(char **)(param_1 + 0x18);
  cVar1 = *pcVar8;
  if (cVar1 == 'L') {
    piVar3 = (int *)FUN_01087818();
    return piVar3;
  }
  if (cVar1 == 'T') {
    piVar3 = (int *)FUN_01082e08();
    return piVar3;
  }
  if (cVar1 == 's') {
    if (pcVar8[1] == 'r') {
      *(char **)(param_1 + 0x18) = pcVar8 + 2;
      piVar3 = (int *)FUN_01088dc4();
      uVar4 = FUN_0108a254(param_1);
      if (**(char **)(param_1 + 0x18) == 'I') {
        uVar7 = FUN_01088708(param_1);
        uVar4 = FUN_010825e8(param_1,4,uVar4,uVar7);
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
      }
      goto LAB_010882e0;
    }
    if (pcVar8[1] == 'p') {
      *(char **)(param_1 + 0x18) = pcVar8 + 2;
      piVar3 = (int *)FUN_010880d4();
      uVar4 = 0;
      uVar7 = 0x49;
      goto LAB_010882e0;
    }
  }
  else if (cVar1 == 'f') {
    if (pcVar8[1] == 'p') {
      *(char **)(param_1 + 0x18) = pcVar8 + 2;
      if (pcVar8[2] == 'T') {
        lVar9 = 0;
        *(char **)(param_1 + 0x18) = pcVar8 + 3;
      }
      else {
        iVar2 = FUN_01082d9c();
        lVar9 = (long)(iVar2 + 1);
        if (iVar2 + 1 == 0) {
          return (int *)0x0;
        }
      }
      iVar2 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x2c) <= iVar2) {
        return (int *)0x0;
      }
      *(int *)(param_1 + 0x28) = iVar2 + 1;
      piVar3 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 6;
      *(long *)(piVar3 + 2) = lVar9;
      return piVar3;
    }
  }
  else {
    if ((byte)(cVar1 - 0x30U) < 10) {
LAB_01088120:
      piVar3 = (int *)FUN_0108a254(param_1);
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      if (**(char **)(param_1 + 0x18) != 'I') {
        return piVar3;
      }
      uVar4 = FUN_01088708(param_1);
      uVar7 = 4;
      goto LAB_010882e0;
    }
    if (cVar1 == 'o') {
      if (pcVar8[1] == 'n') {
        *(char **)(param_1 + 0x18) = pcVar8 + 2;
        goto LAB_01088120;
      }
    }
    else if (((cVar1 == 't') || (cVar1 == 'i')) && (pcVar8[1] == 'l')) {
      piVar3 = (int *)0x0;
      if (cVar1 == 't') {
        piVar3 = (int *)FUN_01088dc4(param_1);
        pcVar8 = *(char **)(param_1 + 0x18);
      }
      *(char **)(param_1 + 0x18) = pcVar8 + 2;
      uVar4 = FUN_01087990(param_1,0x45);
      uVar7 = 0x30;
      goto LAB_010882e0;
    }
  }
  piVar3 = (int *)FUN_0108a07c(param_1);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = *piVar3;
  if (iVar2 == 0x31) {
    puVar6 = *(undefined8 **)(piVar3 + 2);
    pcVar8 = (char *)*puVar6;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(puVar6 + 2) + -2;
    if (((*pcVar8 != 's') || (pcVar8[1] != 't')) || (pcVar8[2] != '\0')) {
      switch(*(undefined4 *)((long)puVar6 + 0x14)) {
      case 0:
        goto switchD_0108836c_caseD_0;
      case 1:
        goto switchD_010883d8_caseD_1;
      case 2:
        goto switchD_010883d8_caseD_2;
      case 3:
        goto switchD_010883d8_caseD_3;
      default:
        goto switchD_0108836c_default;
      }
    }
    uVar4 = FUN_01088dc4(param_1);
  }
  else {
    if (iVar2 == 0x32) {
      switch(piVar3[2]) {
      case 0:
switchD_0108836c_caseD_0:
        uVar4 = 0;
        uVar7 = 0x34;
        goto LAB_010882e0;
      case 1:
        goto switchD_0108836c_caseD_1;
      case 2:
        pcVar8 = (char *)0x0;
switchD_010883d8_caseD_2:
        if ((((char *)**(undefined8 **)(piVar3 + 2))[1] == 'c') &&
           ((cVar1 = *(char *)**(undefined8 **)(piVar3 + 2), (byte)(cVar1 + 0x8eU) < 2 ||
            ((byte)(cVar1 + 0x9dU) < 2)))) {
          uVar4 = FUN_01088dc4(param_1);
        }
        else {
          uVar4 = FUN_010880d4(param_1);
        }
        cVar1 = *pcVar8;
        if (cVar1 == 'c') {
          if ((pcVar8[1] == 'l') && (pcVar8[2] == '\0')) {
            uVar7 = FUN_01087990(param_1,0x45);
          }
          else {
LAB_01088428:
            uVar7 = FUN_010880d4(param_1);
          }
        }
        else {
          if ((((cVar1 != 'd') && (cVar1 != 'p')) || (pcVar8[1] != 't')) || (pcVar8[2] != '\0'))
          goto LAB_01088428;
          uVar7 = FUN_0108a254(param_1);
          if (**(char **)(param_1 + 0x18) == 'I') {
            uVar5 = FUN_01088708(param_1);
            uVar7 = FUN_010825e8(param_1,4,uVar7,uVar5);
          }
        }
        uVar4 = FUN_010825e8(param_1,0x37,uVar4,uVar7);
        uVar7 = 0x36;
        goto LAB_010882e0;
      case 3:
        pcVar8 = (char *)0x0;
switchD_010883d8_caseD_3:
        if (*pcVar8 == 'q') {
          if ((pcVar8[1] != 'u') || (pcVar8[2] != '\0')) {
switchD_0108836c_default:
            return (int *)0x0;
          }
          uVar4 = FUN_010880d4(param_1);
          uVar7 = FUN_010880d4(param_1);
          uVar5 = FUN_010880d4(param_1);
        }
        else {
          if (*pcVar8 != 'n') {
            return (int *)0x0;
          }
          if ((pcVar8[1] != 'a') && (pcVar8[1] != 'w')) {
            return (int *)0x0;
          }
          uVar4 = FUN_01087990(param_1,0x5f);
          uVar7 = FUN_01088dc4(param_1);
          pcVar8 = *(char **)(param_1 + 0x18);
          cVar1 = *pcVar8;
          if (cVar1 == 'E') {
            uVar5 = 0;
            *(char **)(param_1 + 0x18) = pcVar8 + 1;
          }
          else if (cVar1 == 'p') {
            if (pcVar8[1] != 'i') {
              return (int *)0x0;
            }
            *(char **)(param_1 + 0x18) = pcVar8 + 2;
            uVar5 = FUN_01087990(param_1,0x45);
          }
          else {
            if (cVar1 != 'i') {
              return (int *)0x0;
            }
            if (pcVar8[1] != 'l') {
              return (int *)0x0;
            }
            uVar5 = FUN_010880d4(param_1);
          }
        }
        uVar7 = FUN_010825e8(param_1,0x3a,uVar7,uVar5);
        uVar4 = FUN_010825e8(param_1,0x39,uVar4,uVar7);
        uVar7 = 0x38;
        goto LAB_010882e0;
      default:
        goto switchD_0108836c_default;
      }
    }
    if (iVar2 != 0x33) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0x18) == '_') {
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      uVar4 = FUN_01087990(param_1,0x45);
      goto LAB_010882a8;
    }
switchD_0108836c_caseD_1:
    uVar4 = FUN_010880d4(param_1);
  }
LAB_010882a8:
  uVar7 = 0x35;
LAB_010882e0:
  piVar3 = (int *)FUN_010825e8(param_1,uVar7,piVar3,uVar4);
  return piVar3;
switchD_010883d8_caseD_1:
  if (((pcVar8 != (char *)0x0) && ((cVar1 = *pcVar8, cVar1 == 'm' || (cVar1 == 'p')))) &&
     (pcVar8[1] == cVar1)) {
    if (**(char **)(param_1 + 0x18) != '_') {
      uVar4 = FUN_010880d4(param_1);
      uVar4 = FUN_010825e8(param_1,0x37,uVar4,uVar4);
      goto LAB_010882a8;
    }
    *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
  }
  goto switchD_0108836c_caseD_1;
}

