// 功能：功能未能确认；根据 *(undefined4 *)((long)puVar11 + 0x14) 分派处理分支。
// rea decompile_all
// name: FUN_01087990
// address: 0x1087990
// body: available
// range: 0x1087990-0x10880d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1088044 to 0x10825e8 FUN_010825e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01087990(long param_1,char param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  long *plVar12;
  long local_8;
  
  pcVar10 = *(char **)(param_1 + 0x18);
  plVar12 = &local_8;
  local_8 = 0;
  if (*pcVar10 == param_2) {
    *(char **)(param_1 + 0x18) = pcVar10 + 1;
    uVar5 = FUN_010825e8(param_1,0x2e,0,0);
    return uVar5;
  }
  do {
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = 1;
    cVar2 = *pcVar10;
    if (cVar2 == 'L') {
      lVar6 = FUN_01087818(param_1);
LAB_01087b4c:
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      if (lVar6 == 0) {
        return 0;
      }
    }
    else {
      if (cVar2 == 'T') {
        lVar6 = FUN_01082e08(param_1);
        goto LAB_01087b4c;
      }
      if (cVar2 == 's') {
        if (pcVar10[1] == 'r') {
          *(char **)(param_1 + 0x18) = pcVar10 + 2;
          uVar5 = FUN_01088dc4(param_1);
          uVar8 = FUN_0108a254(param_1);
          if (**(char **)(param_1 + 0x18) == 'I') {
            uVar9 = FUN_01088708(param_1);
            uVar8 = FUN_010825e8(param_1,4,uVar8,uVar9);
          }
          lVar6 = FUN_010825e8(param_1,1,uVar5,uVar8);
        }
        else {
          if (pcVar10[1] != 'p') goto LAB_01087a3c;
          *(char **)(param_1 + 0x18) = pcVar10 + 2;
          uVar5 = FUN_010880d4(param_1);
          lVar6 = FUN_010825e8(param_1,0x49,uVar5,0);
        }
        goto LAB_01087b4c;
      }
      if (cVar2 == 'f') {
        if (pcVar10[1] != 'p') goto LAB_01087a3c;
        *(char **)(param_1 + 0x18) = pcVar10 + 2;
        if (pcVar10[2] == 'T') {
          lVar7 = 0;
          *(char **)(param_1 + 0x18) = pcVar10 + 3;
        }
        else {
          iVar3 = FUN_01082d9c(param_1);
          if (iVar3 + 1 == 0) goto switchD_01087cd8_default;
          lVar7 = (long)(iVar3 + 1);
        }
        iVar3 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x2c) <= iVar3) goto switchD_01087cd8_default;
        *(int *)(param_1 + 0x28) = iVar3 + 1;
        lVar6 = *(long *)(param_1 + 0x20) + (long)iVar3 * 0x18;
        if (lVar6 == 0) goto switchD_01087cd8_default;
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar3 * 0x18) = 6;
        *(long *)(lVar6 + 8) = lVar7;
      }
      else {
        if (9 < (byte)(cVar2 - 0x30U)) {
          if (cVar2 == 'o') {
            if (pcVar10[1] == 'n') {
              *(char **)(param_1 + 0x18) = pcVar10 + 2;
              goto LAB_01087ab0;
            }
          }
          else if (((cVar2 == 't') || (cVar2 == 'i')) && (pcVar10[1] == 'l')) {
            uVar5 = 0;
            if (cVar2 == 't') {
              uVar5 = FUN_01088dc4(param_1);
              pcVar10 = *(char **)(param_1 + 0x18);
            }
            *(char **)(param_1 + 0x18) = pcVar10 + 2;
            uVar8 = FUN_01087990(param_1,0x45);
            lVar6 = FUN_010825e8(param_1,0x30,uVar5,uVar8);
            goto LAB_01087b4c;
          }
LAB_01087a3c:
          piVar4 = (int *)FUN_0108a07c(param_1);
          if (piVar4 == (int *)0x0) goto switchD_01087cd8_default;
          iVar3 = *piVar4;
          if (iVar3 == 0x31) {
            puVar11 = *(undefined8 **)(piVar4 + 2);
            pcVar10 = (char *)*puVar11;
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(puVar11 + 2) + -2;
            if (((*pcVar10 != 's') || (pcVar10[1] != 't')) || (pcVar10[2] != '\0')) {
              switch(*(undefined4 *)((long)puVar11 + 0x14)) {
              case 0:
                goto switchD_01087cd8_caseD_0;
              case 1:
                goto switchD_01087d08_caseD_1;
              case 2:
                goto switchD_01087d08_caseD_2;
              case 3:
                goto switchD_01087d08_caseD_3;
              default:
                goto switchD_01087cd8_default;
              }
            }
            uVar5 = FUN_01088dc4(param_1);
          }
          else {
            if (iVar3 == 0x32) {
              switch(piVar4[2]) {
              case 0:
switchD_01087cd8_caseD_0:
                lVar6 = FUN_010825e8(param_1,0x34,piVar4,0);
                goto LAB_01087b4c;
              case 1:
                goto switchD_01087cd8_caseD_1;
              case 2:
                pcVar10 = (char *)0x0;
switchD_01087d08_caseD_2:
                if ((((char *)**(undefined8 **)(piVar4 + 2))[1] == 'c') &&
                   ((cVar2 = *(char *)**(undefined8 **)(piVar4 + 2), (byte)(cVar2 + 0x8eU) < 2 ||
                    ((byte)(cVar2 + 0x9dU) < 2)))) {
                  uVar5 = FUN_01088dc4(param_1);
                }
                else {
                  uVar5 = FUN_010880d4(param_1);
                }
                cVar2 = *pcVar10;
                if (cVar2 == 'c') {
                  if ((pcVar10[1] != 'l') || (pcVar10[2] != '\0')) goto LAB_01087d58;
                  uVar8 = FUN_01087990(param_1,0x45);
                }
                else if ((((cVar2 == 'd') || (cVar2 == 'p')) && (pcVar10[1] == 't')) &&
                        (pcVar10[2] == '\0')) {
                  uVar8 = FUN_0108a254(param_1);
                  if (**(char **)(param_1 + 0x18) == 'I') {
                    uVar9 = FUN_01088708(param_1);
                    uVar8 = FUN_010825e8(param_1,4,uVar8,uVar9);
                  }
                }
                else {
LAB_01087d58:
                  uVar8 = FUN_010880d4(param_1);
                }
                uVar5 = FUN_010825e8(param_1,0x37,uVar5,uVar8);
                lVar6 = FUN_010825e8(param_1,0x36,piVar4,uVar5);
                goto LAB_01087b4c;
              case 3:
                pcVar10 = (char *)0x0;
switchD_01087d08_caseD_3:
                if (*pcVar10 == 'q') {
                  if ((pcVar10[1] != 'u') || (pcVar10[2] != '\0')) goto switchD_01087cd8_default;
                  uVar5 = FUN_010880d4(param_1);
                  uVar8 = FUN_010880d4(param_1);
                  uVar9 = FUN_010880d4(param_1);
                }
                else {
                  if ((*pcVar10 != 'n') || ((pcVar10[1] != 'a' && (pcVar10[1] != 'w')))) {
switchD_01087cd8_default:
                    *(undefined4 *)(param_1 + 0x54) = uVar1;
                    return 0;
                  }
                  uVar5 = FUN_01087990(param_1,0x5f);
                  uVar8 = FUN_01088dc4(param_1);
                  pcVar10 = *(char **)(param_1 + 0x18);
                  cVar2 = *pcVar10;
                  if (cVar2 == 'E') {
                    uVar9 = 0;
                    *(char **)(param_1 + 0x18) = pcVar10 + 1;
                  }
                  else if (cVar2 == 'p') {
                    if (pcVar10[1] != 'i') goto switchD_01087cd8_default;
                    *(char **)(param_1 + 0x18) = pcVar10 + 2;
                    uVar9 = FUN_01087990(param_1,0x45);
                  }
                  else {
                    if ((cVar2 != 'i') || (pcVar10[1] != 'l')) goto switchD_01087cd8_default;
                    uVar9 = FUN_010880d4(param_1);
                  }
                }
                uVar8 = FUN_010825e8(param_1,0x3a,uVar8,uVar9);
                uVar5 = FUN_010825e8(param_1,0x39,uVar5,uVar8);
                lVar6 = FUN_010825e8(param_1,0x38,piVar4,uVar5);
                goto LAB_01087b4c;
              default:
                goto switchD_01087cd8_default;
              }
            }
            if (iVar3 != 0x33) goto switchD_01087cd8_default;
            if (**(char **)(param_1 + 0x18) == '_') {
              *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
              uVar5 = FUN_01087990(param_1,0x45);
              goto LAB_01087a80;
            }
switchD_01087cd8_caseD_1:
            uVar5 = FUN_010880d4(param_1);
          }
LAB_01087a80:
          lVar6 = FUN_010825e8(param_1,0x35,piVar4,uVar5);
          goto LAB_01087b4c;
        }
LAB_01087ab0:
        lVar6 = FUN_0108a254(param_1);
        if (lVar6 == 0) goto switchD_01087cd8_default;
        if (**(char **)(param_1 + 0x18) == 'I') {
          uVar5 = FUN_01088708(param_1);
          lVar6 = FUN_010825e8(param_1,4,lVar6,uVar5);
          goto LAB_01087b4c;
        }
      }
      *(undefined4 *)(param_1 + 0x54) = uVar1;
    }
    lVar6 = FUN_010825e8(param_1,0x2e,lVar6,0);
    *plVar12 = lVar6;
    if (lVar6 == 0) {
      return 0;
    }
    pcVar10 = *(char **)(param_1 + 0x18);
    plVar12 = (long *)(lVar6 + 0x10);
    if (*pcVar10 == param_2) {
      *(char **)(param_1 + 0x18) = pcVar10 + 1;
      return local_8;
    }
  } while( true );
switchD_01087d08_caseD_1:
  if (((pcVar10 != (char *)0x0) && ((cVar2 = *pcVar10, cVar2 == 'm' || (cVar2 == 'p')))) &&
     (pcVar10[1] == cVar2)) {
    if (**(char **)(param_1 + 0x18) != '_') {
      uVar5 = FUN_010880d4(param_1);
      uVar5 = FUN_010825e8(param_1,0x37,uVar5,uVar5);
      goto LAB_01087a80;
    }
    *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
  }
  goto switchD_01087cd8_caseD_1;
}

