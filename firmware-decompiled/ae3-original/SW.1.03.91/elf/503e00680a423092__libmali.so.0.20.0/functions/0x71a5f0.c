// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0071a5f0
// address: 0x71a5f0
// body: available
// range: 0x71a5f0-0x71a8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0071a5f0(long *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  char *pcVar9;
  long *plVar10;
  void *pvVar11;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 5) {
    pvVar11 = (void *)*param_3;
    plVar8 = param_1 + 3;
    sVar5 = param_3[1];
    plVar10 = param_1 + 2;
    plVar7 = param_1 + 1;
    plVar1 = param_1;
    do {
      while( true ) {
        plVar6 = plVar1;
        pcVar9 = (char *)*plVar6;
        if (pcVar9 == (char *)0x0) {
          sVar4 = 0;
        }
        else {
          sVar4 = strlen(pcVar9);
        }
        if (sVar4 != sVar5) break;
        if (sVar5 == 0) {
          return plVar6;
        }
        iVar2 = memcmp(pcVar9,pvVar11,sVar5);
        if (iVar2 == 0) {
          return plVar6;
        }
        pcVar9 = (char *)*plVar7;
        if (pcVar9 != (char *)0x0) {
LAB_0071a64c:
          sVar4 = strlen(pcVar9);
          goto LAB_0071a654;
        }
        pcVar9 = (char *)*plVar10;
        if (pcVar9 != (char *)0x0) goto LAB_0071a664;
LAB_0071a674:
        pcVar9 = (char *)*plVar8;
        if (pcVar9 == (char *)0x0) {
          sVar4 = 0;
        }
        else {
LAB_0071a67c:
          sVar4 = strlen(pcVar9);
        }
        if ((sVar4 == sVar5) && ((sVar4 == 0 || (iVar2 = memcmp(pcVar9,pvVar11,sVar4), iVar2 == 0)))
           ) {
          return plVar8;
        }
        plVar8 = plVar8 + 4;
        plVar10 = plVar10 + 4;
        plVar7 = plVar7 + 4;
        plVar1 = plVar6 + 4;
        if (param_1 + (lVar3 >> 5) * 4 == plVar6 + 4) goto LAB_0071a744;
      }
      pcVar9 = (char *)*plVar7;
      if (pcVar9 != (char *)0x0) goto LAB_0071a64c;
      sVar4 = 0;
LAB_0071a654:
      if (sVar4 == sVar5) {
        if (sVar5 == 0) {
          return plVar7;
        }
        iVar2 = memcmp(pcVar9,pvVar11,sVar5);
        if (iVar2 == 0) {
          return plVar7;
        }
        pcVar9 = (char *)*plVar10;
        if (pcVar9 != (char *)0x0) goto LAB_0071a664;
      }
      else {
        pcVar9 = (char *)*plVar10;
        if (pcVar9 == (char *)0x0) {
          sVar4 = 0;
        }
        else {
LAB_0071a664:
          sVar4 = strlen(pcVar9);
        }
        if (sVar4 != sVar5) goto LAB_0071a674;
        if ((sVar5 == 0) || (iVar2 = memcmp(pcVar9,pvVar11,sVar5), iVar2 == 0)) {
          return plVar10;
        }
      }
      pcVar9 = (char *)*plVar8;
      if (pcVar9 != (char *)0x0) goto LAB_0071a67c;
      plVar8 = plVar8 + 4;
      plVar10 = plVar10 + 4;
      plVar7 = plVar7 + 4;
      plVar1 = plVar6 + 4;
    } while (param_1 + (lVar3 >> 5) * 4 != plVar6 + 4);
LAB_0071a744:
    param_1 = plVar6 + 4;
    lVar3 = (long)param_2 - (long)param_1;
  }
  lVar3 = lVar3 >> 3;
  if (lVar3 == 2) {
    pvVar11 = (void *)*param_3;
    sVar5 = param_3[1];
  }
  else {
    if (lVar3 != 3) {
      if (lVar3 != 1) {
        return param_2;
      }
      pvVar11 = (void *)*param_3;
      sVar5 = param_3[1];
      goto LAB_0071a828;
    }
    pcVar9 = (char *)*param_1;
    if (pcVar9 == (char *)0x0) {
      sVar4 = 0;
    }
    else {
      sVar4 = strlen(pcVar9);
    }
    sVar5 = param_3[1];
    pvVar11 = (void *)*param_3;
    if (sVar5 == sVar4) {
      if (sVar4 == 0) {
        return param_1;
      }
      iVar2 = memcmp(pcVar9,pvVar11,sVar4);
      if (iVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  pcVar9 = (char *)*param_1;
  if (pcVar9 == (char *)0x0) {
    if (sVar5 == 0) {
      return param_1;
    }
  }
  else {
    sVar4 = strlen(pcVar9);
    if (sVar4 == sVar5) {
      if (sVar5 == 0) {
        return param_1;
      }
      iVar2 = memcmp(pcVar9,pvVar11,sVar5);
      if (iVar2 == 0) {
        return param_1;
      }
    }
  }
  param_1 = param_1 + 1;
LAB_0071a828:
  pcVar9 = (char *)*param_1;
  if (pcVar9 == (char *)0x0) {
    sVar4 = 0;
  }
  else {
    sVar4 = strlen(pcVar9);
  }
  plVar8 = param_2;
  if ((sVar5 == sVar4) && (plVar8 = param_1, sVar5 != 0)) {
    iVar2 = memcmp(pcVar9,pvVar11,sVar5);
    plVar8 = param_2;
    if (iVar2 == 0) {
      plVar8 = param_1;
    }
  }
  return plVar8;
}

