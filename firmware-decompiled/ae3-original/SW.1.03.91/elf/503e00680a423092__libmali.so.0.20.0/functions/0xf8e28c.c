// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f8e28c
// address: 0xf8e28c
// body: available
// range: 0xf8e28c-0xf8e523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f8e28c(long *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  size_t sVar5;
  size_t sVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  void *pvVar10;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 5) {
    pvVar10 = (void *)*param_3;
    plVar9 = param_1 + 3;
    sVar6 = param_3[1];
    plVar7 = param_1 + 2;
    plVar8 = param_1 + 1;
    plVar1 = param_1 + (lVar3 >> 5) * 4;
    do {
      if (*(size_t *)(*param_1 + -0x18) == sVar6) {
        if (sVar6 == 0) {
          return param_1;
        }
        iVar2 = memcmp((void *)*param_1,pvVar10,sVar6);
        if (iVar2 == 0) {
          return param_1;
        }
        pvVar4 = (void *)*plVar8;
        if (*(size_t *)((long)pvVar4 + -0x18) == sVar6) {
LAB_00f8e3b8:
          iVar2 = memcmp(pvVar4,pvVar10,sVar6);
          if (iVar2 == 0) {
            return plVar8;
          }
          pvVar4 = (void *)*plVar7;
          if (sVar6 != *(size_t *)((long)pvVar4 + -0x18)) {
            pvVar4 = (void *)*plVar9;
            sVar5 = *(size_t *)((long)pvVar4 + -0x18);
            goto joined_r0x00f8e3e4;
          }
        }
        else {
          pvVar4 = (void *)*plVar7;
          if (*(size_t *)((long)pvVar4 + -0x18) != sVar6) goto LAB_00f8e2fc;
        }
LAB_00f8e368:
        iVar2 = memcmp(pvVar4,pvVar10,sVar6);
        if (iVar2 == 0) {
          return plVar7;
        }
        pvVar4 = (void *)*plVar9;
        if (*(size_t *)((long)pvVar4 + -0x18) == sVar6) goto LAB_00f8e388;
      }
      else {
        pvVar4 = (void *)*plVar8;
        if (*(size_t *)((long)pvVar4 + -0x18) == sVar6) {
          if (sVar6 == 0) {
            return plVar8;
          }
          goto LAB_00f8e3b8;
        }
        pvVar4 = (void *)*plVar7;
        if (*(size_t *)((long)pvVar4 + -0x18) == sVar6) {
          if (sVar6 == 0) {
            return plVar7;
          }
          goto LAB_00f8e368;
        }
LAB_00f8e2fc:
        pvVar4 = (void *)*plVar9;
        sVar5 = *(size_t *)((long)pvVar4 + -0x18);
joined_r0x00f8e3e4:
        if (sVar5 == sVar6) {
          if (sVar6 == 0) {
            return plVar9;
          }
LAB_00f8e388:
          iVar2 = memcmp(pvVar4,pvVar10,sVar6);
          if (iVar2 == 0) {
            return plVar9;
          }
        }
      }
      param_1 = param_1 + 4;
      plVar9 = plVar9 + 4;
      plVar7 = plVar7 + 4;
      plVar8 = plVar8 + 4;
    } while (param_1 != plVar1);
    lVar3 = (long)param_2 - (long)param_1;
  }
  lVar3 = lVar3 >> 3;
  if (lVar3 == 2) {
    pvVar10 = (void *)*param_3;
    sVar6 = param_3[1];
  }
  else {
    if (lVar3 != 3) {
      if (lVar3 != 1) {
        return param_2;
      }
      pvVar10 = (void *)*param_3;
      sVar6 = param_3[1];
      goto LAB_00f8e454;
    }
    sVar6 = param_3[1];
    pvVar10 = (void *)*param_3;
    if (sVar6 == *(size_t *)(*param_1 + -0x18)) {
      if (sVar6 == 0) {
        return param_1;
      }
      iVar2 = memcmp((void *)*param_1,pvVar10,sVar6);
      if (iVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  if (*(size_t *)(*param_1 + -0x18) == sVar6) {
    if (sVar6 == 0) {
      return param_1;
    }
    iVar2 = memcmp((void *)*param_1,pvVar10,sVar6);
    if (iVar2 == 0) {
      return param_1;
    }
  }
  param_1 = param_1 + 1;
LAB_00f8e454:
  if ((sVar6 == *(size_t *)(*param_1 + -0x18)) &&
     ((sVar6 == 0 || (iVar2 = memcmp((void *)*param_1,pvVar10,sVar6), iVar2 == 0)))) {
    return param_1;
  }
  return param_2;
}

