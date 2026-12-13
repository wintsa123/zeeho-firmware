// 功能：功能未能确认；根据 *puVar13 分派处理分支。
// rea decompile_all
// name: FUN_0108887c
// address: 0x108887c
// body: available
// range: 0x108887c-0x1088dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0108887c(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char cVar14;
  long local_8;
  
  puVar13 = *(undefined1 **)(param_1 + 0x18);
  switch(*puVar13) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0x18) = puVar13 + 1;
    plVar5 = (long *)FUN_010826f0(param_1,&local_8,1);
    if (plVar5 != (long *)0x0) {
      lVar6 = FUN_010828a0(param_1,0);
      pcVar4 = *(char **)(param_1 + 0x18);
      cVar14 = *pcVar4;
      lVar3 = 0;
LAB_010889ec:
      if (cVar14 != '\0') {
        pcVar12 = pcVar4;
        if (cVar14 == 'D') {
          if ((pcVar4[1] & 0xdfU) == 0x54) {
            lVar9 = FUN_01088dc4();
            goto LAB_01088bd8;
          }
          lVar9 = FUN_0108a254(param_1);
          goto LAB_01088bd8;
        }
        do {
          if ((((byte)(cVar14 - 0x30U) < 10) || ((byte)(cVar14 + 0x9fU) < 0x1a)) ||
             ((cVar14 == 'C' || cVar14 == 'U' || (cVar14 == 'L')))) {
            lVar9 = FUN_0108a254(param_1);
            if (lVar3 != 0) goto LAB_01088b54;
LAB_01088b6c:
            if (cVar14 == 'S') goto LAB_01088ba8;
          }
          else {
            if (cVar14 == 'S') {
              lVar9 = FUN_0108290c(param_1,1);
              if (lVar3 != 0) {
LAB_01088b54:
                uVar8 = 1;
LAB_01088b58:
                lVar9 = FUN_010825e8(param_1,uVar8,lVar3,lVar9);
                goto LAB_01088b6c;
              }
              pcVar4 = *(char **)(param_1 + 0x18);
              cVar14 = *pcVar4;
              lVar3 = lVar9;
              goto LAB_010889ec;
            }
            if (cVar14 == 'I') {
              if (lVar3 != 0) {
                lVar9 = FUN_01088708(param_1);
                uVar8 = 4;
                goto LAB_01088b58;
              }
              goto LAB_01088bec;
            }
            if (cVar14 != 'T') {
              if (cVar14 == 'E') {
                *plVar5 = lVar3;
                if (lVar3 == 0) {
                  return 0;
                }
                if (lVar6 != 0) {
                  *(long *)(lVar6 + 8) = local_8;
                  local_8 = lVar6;
                }
                if (**(char **)(param_1 + 0x18) == 'E') {
                  *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
                  return local_8;
                }
                return 0;
              }
              if ((cVar14 != 'M') || (lVar3 == 0)) goto LAB_01088bec;
              pcVar4 = pcVar12 + 1;
              *(char **)(param_1 + 0x18) = pcVar4;
              cVar14 = pcVar12[1];
              goto LAB_010889ec;
            }
            lVar9 = FUN_01082e08(param_1);
LAB_01088bd8:
            if (lVar3 != 0) goto LAB_01088b54;
          }
          pcVar12 = *(char **)(param_1 + 0x18);
          cVar14 = *pcVar12;
          lVar3 = lVar9;
        } while (cVar14 == 'E');
        if ((lVar9 == 0) || (iVar2 = *(int *)(param_1 + 0x38), *(int *)(param_1 + 0x3c) <= iVar2))
        goto LAB_01088bec;
        *(long *)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = lVar9;
        *(int *)(param_1 + 0x38) = iVar2 + 1;
LAB_01088ba8:
        pcVar4 = *(char **)(param_1 + 0x18);
        cVar14 = *pcVar4;
        lVar3 = lVar9;
        goto LAB_010889ec;
      }
LAB_01088bec:
      *plVar5 = 0;
    }
    break;
  default:
    lVar3 = FUN_0108a254(param_1);
    if (**(char **)(param_1 + 0x18) != 'I') {
      return lVar3;
    }
    if (lVar3 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 < *(int *)(param_1 + 0x3c)) {
      *(long *)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = lVar3;
      *(int *)(param_1 + 0x38) = iVar2 + 1;
      uVar8 = FUN_01088708(param_1);
      lVar3 = FUN_010825e8(param_1,4,lVar3,uVar8);
      return lVar3;
    }
    return 0;
  case 0x53:
    if (puVar13[1] == 't') {
      *(undefined1 **)(param_1 + 0x18) = puVar13 + 2;
      uVar8 = FUN_0108268c(param_1,&DAT_01318c98,3);
      uVar7 = FUN_0108a254(param_1);
      lVar3 = FUN_010825e8(param_1,1,uVar8,uVar7);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 3;
      if (**(char **)(param_1 + 0x18) != 'I') {
        return lVar3;
      }
      if (lVar3 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x3c) <= iVar2) {
        return 0;
      }
      *(long *)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = lVar3;
      *(int *)(param_1 + 0x38) = iVar2 + 1;
    }
    else {
      lVar3 = FUN_0108290c(param_1,0);
      if (**(char **)(param_1 + 0x18) != 'I') {
        return lVar3;
      }
    }
    uVar8 = FUN_01088708(param_1);
    lVar3 = FUN_010825e8(param_1,4,lVar3,uVar8);
    return lVar3;
  case 0x55:
    lVar3 = FUN_0108a254(param_1);
    return lVar3;
  case 0x5a:
    *(undefined1 **)(param_1 + 0x18) = puVar13 + 1;
    uVar8 = FUN_01089a88(param_1,0);
    pcVar4 = *(char **)(param_1 + 0x18);
    if (*pcVar4 == 'E') {
      *(char **)(param_1 + 0x18) = pcVar4 + 1;
      if (pcVar4[1] == 's') {
        *(char **)(param_1 + 0x18) = pcVar4 + 2;
        iVar2 = FUN_01082eac(param_1);
        if (iVar2 != 0) {
          piVar10 = (int *)FUN_0108268c(param_1,"string literal",0xe);
          goto LAB_01088c78;
        }
      }
      else if (pcVar4[1] == 'd') {
        *(char **)(param_1 + 0x18) = pcVar4 + 2;
        iVar2 = FUN_01082d9c(param_1);
        if ((-1 < iVar2) &&
           ((((piVar11 = (int *)FUN_0108887c(param_1), piVar11 == (int *)0x0 || (*piVar11 == 0x44))
             || (*piVar11 == 0x46)) || (iVar1 = FUN_01082eac(param_1), iVar1 != 0)))) {
          iVar1 = *(int *)(param_1 + 0x28);
          piVar10 = (int *)0x0;
          if (iVar1 < *(int *)(param_1 + 0x2c)) {
            *(int *)(param_1 + 0x28) = iVar1 + 1;
            piVar10 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18);
            if (piVar10 != (int *)0x0) {
              *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 0x18) = 0x45;
              piVar10[4] = iVar2;
              *(int **)(piVar10 + 2) = piVar11;
            }
          }
          goto LAB_01088c78;
        }
      }
      else {
        piVar10 = (int *)FUN_0108887c(param_1);
        if (((piVar10 == (int *)0x0) || (*piVar10 == 0x44)) ||
           ((*piVar10 == 0x46 || (iVar2 = FUN_01082eac(param_1), iVar2 != 0)))) {
LAB_01088c78:
          lVar3 = FUN_010825e8(param_1,2,uVar8,piVar10);
          return lVar3;
        }
      }
    }
  }
  return 0;
}

