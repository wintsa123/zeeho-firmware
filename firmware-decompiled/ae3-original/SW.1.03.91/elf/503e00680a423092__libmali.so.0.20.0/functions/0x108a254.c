// 功能：功能未能确认；根据 pcVar8[1] 分派处理分支。
// rea decompile_all
// name: FUN_0108a254
// address: 0x108a254
// body: available
// range: 0x108a254-0x108a6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0108a254(long param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  
  pcVar8 = *(char **)(param_1 + 0x18);
  cVar2 = *pcVar8;
  if ((byte)(cVar2 - 0x30U) < 10) {
    piVar9 = (int *)FUN_01082ef4();
    pcVar6 = *(char **)(param_1 + 0x18);
    cVar2 = *pcVar6;
    goto joined_r0x0108a350;
  }
  if ((byte)(cVar2 + 0x9fU) < 0x1a) {
    piVar9 = (int *)FUN_0108a07c();
    if ((piVar9 != (int *)0x0) && (*piVar9 == 0x31)) {
      pcVar8 = (char *)**(undefined8 **)(piVar9 + 2);
      *(int *)(param_1 + 0x50) =
           *(int *)(param_1 + 0x50) + *(int *)(*(undefined8 **)(piVar9 + 2) + 2) + 7;
      if ((*pcVar8 == 'l') && ((pcVar8[1] == 'i' && (pcVar8[2] == '\0')))) {
        uVar4 = FUN_01082ef4(param_1);
        piVar9 = (int *)FUN_010825e8(param_1,0x35,piVar9,uVar4);
      }
    }
LAB_0108a37c:
    cVar2 = **(char **)(param_1 + 0x18);
    pcVar6 = *(char **)(param_1 + 0x18);
    goto joined_r0x0108a350;
  }
  if (1 < (byte)(cVar2 + 0xbdU)) {
    if (cVar2 == 'L') {
      *(char **)(param_1 + 0x18) = pcVar8 + 1;
      piVar9 = (int *)FUN_01082ef4();
      if (piVar9 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = FUN_01082eac(param_1);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      goto LAB_0108a37c;
    }
    if (cVar2 != 'U') {
      return (int *)0x0;
    }
    if (pcVar8[1] == 'l') {
      *(char **)(param_1 + 0x18) = pcVar8 + 1;
      cVar2 = pcVar8[1];
      if (cVar2 != 'l') goto LAB_0108a2d8;
      *(char **)(param_1 + 0x18) = pcVar8 + 2;
      lVar5 = FUN_0108987c();
      pcVar6 = *(char **)(param_1 + 0x18);
      if (lVar5 == 0) goto LAB_0108a5b4;
      cVar2 = *pcVar6;
      if (cVar2 == 'E') {
        *(char **)(param_1 + 0x18) = pcVar6 + 1;
        iVar3 = FUN_01082d9c(param_1);
        if ((-1 < iVar3) && (iVar1 = *(int *)(param_1 + 0x28), iVar1 < *(int *)(param_1 + 0x2c))) {
          *(int *)(param_1 + 0x28) = iVar1 + 1;
          piVar9 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18);
          if (piVar9 != (int *)0x0) {
            *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18) = 0x44;
            *(long *)(piVar9 + 2) = lVar5;
            piVar9[4] = iVar3;
            iVar3 = *(int *)(param_1 + 0x38);
            if (iVar3 < *(int *)(param_1 + 0x3c)) goto LAB_0108a428;
          }
        }
        goto LAB_0108a5b0;
      }
    }
    else {
      if (pcVar8[1] != 't') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar8 + 1;
      cVar2 = pcVar8[1];
      if (cVar2 == 't') {
        *(char **)(param_1 + 0x18) = pcVar8 + 2;
        lVar5 = FUN_01082d9c();
        if ((-1 < lVar5) && (iVar3 = *(int *)(param_1 + 0x28), iVar3 < *(int *)(param_1 + 0x2c))) {
          *(int *)(param_1 + 0x28) = iVar3 + 1;
          piVar9 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar3 * 0x18);
          if (piVar9 != (int *)0x0) {
            *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar3 * 0x18) = 0x46;
            *(long *)(piVar9 + 2) = lVar5;
            iVar3 = *(int *)(param_1 + 0x38);
            if (iVar3 < *(int *)(param_1 + 0x3c)) {
LAB_0108a428:
              *(int **)(*(long *)(param_1 + 0x30) + (long)iVar3 * 8) = piVar9;
              *(int *)(param_1 + 0x38) = iVar3 + 1;
              cVar2 = **(char **)(param_1 + 0x18);
              pcVar6 = *(char **)(param_1 + 0x18);
              goto joined_r0x0108a350;
            }
          }
        }
LAB_0108a5b0:
        pcVar6 = *(char **)(param_1 + 0x18);
LAB_0108a5b4:
        piVar9 = (int *)0x0;
        cVar2 = *pcVar6;
        goto joined_r0x0108a350;
      }
LAB_0108a2d8:
      pcVar6 = pcVar8 + 1;
    }
    piVar9 = (int *)0x0;
    goto joined_r0x0108a350;
  }
  piVar7 = *(int **)(param_1 + 0x48);
  if ((piVar7 == (int *)0x0) || ((*piVar7 != 0 && (*piVar7 != 0x18)))) {
    if (cVar2 == 'C') goto LAB_0108a648;
    if (cVar2 != 'D') {
      return (int *)0x0;
    }
LAB_0108a478:
    switch(pcVar8[1]) {
    case '0':
      iVar3 = 1;
      break;
    case '1':
      iVar3 = 2;
      break;
    case '2':
      iVar3 = 3;
      break;
    default:
switchD_0108a49c_caseD_33:
      return (int *)0x0;
    case '4':
      iVar3 = 4;
      break;
    case '5':
      iVar3 = 5;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    pcVar6 = pcVar8 + 2;
    *(char **)(param_1 + 0x18) = pcVar6;
    if (iVar1 < *(int *)(param_1 + 0x2c)) {
      *(int *)(param_1 + 0x28) = iVar1 + 1;
      piVar9 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18);
      if ((piVar9 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18) = 8;
        piVar9[2] = iVar3;
        *(int **)(piVar9 + 4) = piVar7;
        cVar2 = pcVar8[2];
        goto joined_r0x0108a350;
      }
    }
  }
  else {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + piVar7[4];
    cVar2 = *pcVar8;
    if (cVar2 != 'C') {
      if (cVar2 != 'D') {
        piVar9 = (int *)0x0;
        pcVar6 = pcVar8;
        goto joined_r0x0108a350;
      }
      goto LAB_0108a478;
    }
LAB_0108a648:
    switch(pcVar8[1]) {
    case '1':
      iVar3 = 1;
      break;
    case '2':
      iVar3 = 2;
      break;
    case '3':
      iVar3 = 3;
      break;
    case '4':
      iVar3 = 4;
      break;
    case '5':
      iVar3 = 5;
      break;
    default:
      goto switchD_0108a49c_caseD_33;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    pcVar6 = pcVar8 + 2;
    *(char **)(param_1 + 0x18) = pcVar6;
    if (iVar1 < *(int *)(param_1 + 0x2c)) {
      *(int *)(param_1 + 0x28) = iVar1 + 1;
      piVar9 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18);
      if ((piVar9 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18) = 7;
        piVar9[2] = iVar3;
        *(int **)(piVar9 + 4) = piVar7;
        cVar2 = pcVar8[2];
        goto joined_r0x0108a350;
      }
    }
  }
  pcVar6 = pcVar8 + 2;
  cVar2 = *pcVar6;
  piVar9 = (int *)0x0;
joined_r0x0108a350:
  if (cVar2 != 'B') {
    return piVar9;
  }
  do {
    *(char **)(param_1 + 0x18) = pcVar6 + 1;
    uVar4 = FUN_01082ef4(param_1);
    piVar9 = (int *)FUN_010825e8(param_1,0x4a,piVar9,uVar4);
    pcVar6 = *(char **)(param_1 + 0x18);
  } while (*pcVar6 == 'B');
  return piVar9;
}

