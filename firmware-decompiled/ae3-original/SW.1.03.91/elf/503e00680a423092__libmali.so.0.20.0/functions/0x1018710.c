// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_01018710
// address: 0x1018710
// body: available
// range: 0x1018710-0x1018e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_01018710(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_28;
  undefined8 local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    uVar2 = FUN_0101746c();
    return uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x28);
  pcVar10 = *(char **)(param_1 + 0x30);
LAB_0101874c:
  cVar8 = *pcVar4;
  if ((cVar8 == '\t') || (cVar8 == ' ')) {
    iVar3 = *(int *)(param_1 + 0x3c);
    pcVar11 = pcVar4 + 1;
    do {
      do {
        pcVar4 = pcVar11;
        *(char **)(param_1 + 0x28) = pcVar4;
        iVar3 = iVar3 + 1;
        *(int *)(param_1 + 0x3c) = iVar3;
        cVar8 = *pcVar4;
        pcVar11 = pcVar4 + 1;
      } while (cVar8 == '\t');
    } while (cVar8 == ' ');
  }
  pcVar11 = pcVar4;
  if (cVar8 == '#') {
    while( true ) {
      if (pcVar11 == pcVar10) goto LAB_01018c08;
      cVar8 = *pcVar11;
      if (((byte)(cVar8 - 0x20U) < 0x5f) || (cVar8 == '\t')) {
        pcVar4 = pcVar11 + 1;
        pcVar5 = pcVar11;
      }
      else {
        if (-1 < cVar8) goto LAB_0101879c;
        uVar6 = FUN_010134a4(pcVar11,(long)pcVar10 - (long)pcVar11);
        uVar9 = (uint)((ulong)uVar6 >> 0x20);
        if (((uVar9 == 0) || (iVar3 = (int)uVar6, iVar3 == 0xfeff)) ||
           ((iVar3 != 0x85 &&
            (((0xd75f < iVar3 - 0xa0U && (0x1ffd < iVar3 - 0xe000U)) && (0xfffff < iVar3 - 0x10000U)
             ))))) {
          pcVar10 = *(char **)(param_1 + 0x30);
          pcVar5 = *(char **)(param_1 + 0x28);
          pcVar4 = pcVar11;
        }
        else {
          pcVar10 = *(char **)(param_1 + 0x30);
          pcVar5 = *(char **)(param_1 + 0x28);
          pcVar4 = pcVar11 + uVar9;
        }
      }
      if (pcVar4 == pcVar5) break;
      *(char **)(param_1 + 0x28) = pcVar4;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      pcVar11 = pcVar4;
    }
  }
  pcVar11 = pcVar4;
  if (pcVar10 == pcVar4) goto LAB_01018c08;
LAB_0101879c:
  if (*pcVar11 == '\r') {
    if (pcVar11 + 1 != pcVar10) {
      pcVar4 = pcVar11 + 1;
      if (pcVar11[1] == '\n') {
        pcVar4 = pcVar11 + 2;
      }
      goto LAB_01018904;
    }
    pcVar4 = pcVar10;
  }
  else {
    if (*pcVar11 != '\n') goto LAB_010187b0;
    pcVar4 = pcVar11 + 1;
LAB_01018904:
    if (pcVar4 == pcVar11) goto LAB_01018c00;
  }
  *(char **)(param_1 + 0x28) = pcVar4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  goto LAB_0101874c;
LAB_01018c00:
  if (pcVar4 == pcVar10) {
LAB_01018c08:
    uVar2 = FUN_01016e0c(param_1);
    return uVar2;
  }
LAB_010187b0:
  FUN_01013c30(param_1);
  FUN_010166c0(param_1,*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x3c) == 0) {
    pcVar4 = *(char **)(param_1 + 0x28);
    cVar8 = *pcVar4;
    if (cVar8 == '%') {
      uVar2 = FUN_01016908(param_1);
      return uVar2;
    }
    pcVar10 = *(char **)(param_1 + 0x30);
    if (pcVar10 < pcVar4 + 4) goto LAB_010187d4;
    if (cVar8 == '-') {
      if (((pcVar4[1] == '-') && (pcVar4[2] == '-')) &&
         ((pcVar10 == pcVar4 + 3 ||
          ((cVar8 = pcVar4[3], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2)))))) {
        uVar2 = FUN_0101725c(param_1,1);
        return uVar2;
      }
      goto LAB_01018a38;
    }
    if (cVar8 != '.') goto LAB_010187d4;
    if (((pcVar4[1] == '.') && (pcVar4[2] == '.')) &&
       ((pcVar10 == pcVar4 + 3 ||
        ((cVar8 = pcVar4[3], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2)))))) {
      uVar2 = FUN_0101725c(param_1,0);
      return uVar2;
    }
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x28);
    cVar8 = *pcVar4;
LAB_010187d4:
    if (cVar8 == '[') {
      uVar2 = FUN_01017764(param_1,1);
      return uVar2;
    }
    if (cVar8 == '{') {
      uVar2 = FUN_01017764(param_1,0);
      return uVar2;
    }
    if (cVar8 == ']') {
      uVar2 = FUN_01017010(param_1,1);
      return uVar2;
    }
    if (cVar8 == '}') {
      uVar2 = FUN_01017010(param_1,0);
      return uVar2;
    }
    if (cVar8 == ',') {
      uVar2 = FUN_01016bdc(param_1);
      return uVar2;
    }
    if (cVar8 == '-') {
      pcVar10 = *(char **)(param_1 + 0x30);
LAB_01018a38:
      if ((pcVar10 != pcVar4 + 1) &&
         ((cVar8 = pcVar4[1], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2)))) {
        uVar2 = FUN_01017c04(param_1);
        return uVar2;
      }
    }
    else if (cVar8 == '?') {
      if ((*(int *)(param_1 + 0x44) != 0) ||
         ((pcVar10 = *(char **)(param_1 + 0x30), pcVar10 != pcVar4 + 1 &&
          ((cVar8 = pcVar4[1], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2)))))) {
        uVar2 = FUN_01017e4c(param_1);
        return uVar2;
      }
    }
    else if (cVar8 == ':') {
      if ((*(int *)(param_1 + 0x44) != 0) ||
         ((pcVar10 = *(char **)(param_1 + 0x30), pcVar10 != pcVar4 + 1 &&
          ((cVar8 = pcVar4[1], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2)))))) {
        uVar2 = FUN_010180a4(param_1);
        return uVar2;
      }
    }
    else {
      if (cVar8 == '*') {
        uVar2 = FUN_01015388(param_1,1);
        return uVar2;
      }
      if (cVar8 == '&') {
        uVar2 = FUN_01015388(param_1,0);
        return uVar2;
      }
      if (cVar8 == '!') {
        uVar2 = FUN_010183dc(param_1);
        return uVar2;
      }
      if (cVar8 == '|') {
        if (*(int *)(param_1 + 0x44) == 0) {
          uVar2 = FUN_01016100(param_1,1);
          return uVar2;
        }
      }
      else if (cVar8 == '>') {
        if (*(int *)(param_1 + 0x44) == 0) {
          uVar2 = FUN_01016100(param_1,0);
          return uVar2;
        }
      }
      else {
        if (cVar8 == '\'') {
          uVar2 = FUN_010155d4(param_1,0);
          return uVar2;
        }
        if (cVar8 == '\"') {
          uVar2 = FUN_010155d4(param_1,1);
          return uVar2;
        }
      }
      pcVar10 = *(char **)(param_1 + 0x30);
    }
  }
  local_20 = 1;
  local_28 = pcVar4;
  if ((pcVar4 == pcVar10) ||
     ((cVar8 = *pcVar4, cVar8 != '\r' && cVar8 != ' ' && (1 < (byte)(cVar8 - 9U))))) {
    lVar7 = FUN_01005f70(&local_28,"-?:,[]{}#&*!|>\'\"%@`",0x13,0);
    if (lVar7 == -1) goto LAB_01018bf0;
    pcVar4 = *(char **)(param_1 + 0x28);
    cVar8 = *pcVar4;
  }
  if (cVar8 == '-') {
    if ((*(char **)(param_1 + 0x30) != pcVar4 + 1) &&
       ((cVar8 = pcVar4[1], cVar8 == '\r' || cVar8 == ' ' || ((byte)(cVar8 - 9U) < 2))))
    goto LAB_01018b88;
  }
  else if (((*(int *)(param_1 + 0x44) != 0) || ((cVar8 != ':' && (cVar8 != '?')))) ||
          (((*(char **)(param_1 + 0x30) == pcVar4 + 1 ||
            ((cVar1 = pcVar4[1], cVar1 != '\r' && cVar1 != ' ' && (1 < (byte)(cVar1 - 9U))))) &&
           ((cVar8 != ':' ||
            (((*(char **)(param_1 + 0x30) <= pcVar4 + 2 || (pcVar4[1] != ':')) ||
             (cVar8 = pcVar4[2], (byte)(cVar8 - 9U) < 2 || (cVar8 == '\r' || cVar8 == ' '))))))))) {
LAB_01018b88:
    local_7 = 1;
    local_18[0] = "Unrecognized character while tokenizing.";
    local_8 = 3;
    FUN_01013774(param_1,local_18);
    return 0;
  }
LAB_01018bf0:
  uVar2 = FUN_01015a24(param_1);
  return uVar2;
}

