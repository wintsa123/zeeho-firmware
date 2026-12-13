// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ddf1b8
// address: 0xddf1b8
// body: available
// range: 0xddf1b8-0xddf47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ddf1b8(undefined8 *param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  undefined1 auVar10 [12];
  ulong local_10;
  char local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1[1] == 0) {
    lVar7 = FUN_00eff3c0(*param_1);
    if (lVar7 == 0) {
      return 0;
    }
    uVar5 = FUN_00f03bbc();
    pvVar9 = (void *)param_1[1];
    param_1[1] = uVar5;
    if (pvVar9 != (void *)0x0) {
      if (*(void **)((long)pvVar9 + 8) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar9 + 8));
      }
      operator_delete(pvVar9);
    }
  }
  auVar10 = FUN_00ec7cfc(param_2);
  if (auVar10._8_4_ != 0) {
    if ((*(char *)(param_1 + 5) == '\0') && (FUN_00ddecb4(param_1), *(char *)(param_1 + 5) == '\0'))
    {
      return 0;
    }
    if ((ulong)param_1[4] < auVar10._0_8_) {
      return 0;
    }
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 == (int *)0x0) {
    lVar7 = FUN_00eff3c0(*param_1);
    if (lVar7 != 0) {
      piVar3 = (int *)FUN_00f03bbc();
      pvVar9 = (void *)param_1[1];
      param_1[1] = piVar3;
      if (pvVar9 != (void *)0x0) {
        if (*(void **)((long)pvVar9 + 8) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar9 + 8));
        }
        operator_delete(pvVar9);
        piVar3 = (int *)param_1[1];
      }
      goto LAB_00ddf200;
    }
  }
  else {
LAB_00ddf200:
    if (*piVar3 == 1) {
      lVar7 = *(long *)(param_2 + 0x50);
      if (param_2 + 0x48 == lVar7) {
        if (*(char *)(param_1 + 5) != '\0') goto LAB_00ddf214;
        FUN_00ddecb4(param_1);
        if (*(char *)(param_1 + 5) == '\0') {
          return 0;
        }
      }
      else {
        uVar8 = 0;
        do {
          if (lVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xddf3ac);
            (*pcVar1)();
          }
          for (lVar6 = *(long *)(lVar7 + 0x18); lVar7 + 0x10 != lVar6; lVar6 = *(long *)(lVar6 + 8))
          {
            if (lVar6 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0xddf370);
              (*pcVar1)();
            }
            if ((*(char *)(lVar6 + -8) == 'O') || (*(char *)(lVar6 + -8) == '\x1d')) {
              piVar3 = (int *)param_1[1];
              if (piVar3 == (int *)0x0) {
                lVar4 = FUN_00eff3c0(*param_1);
                if (lVar4 == 0) goto LAB_00ddf334;
                piVar3 = (int *)FUN_00f03bbc();
                pvVar9 = (void *)param_1[1];
                param_1[1] = piVar3;
                if (pvVar9 != (void *)0x0) {
                  if (*(void **)((long)pvVar9 + 8) != (void *)0x0) {
                    operator_delete(*(void **)((long)pvVar9 + 8));
                  }
                  operator_delete(pvVar9);
                  piVar3 = (int *)param_1[1];
                }
              }
              if ((*piVar3 == 1) && (cVar2 = FUN_00efc2ec(lVar6 + -0x18,&local_10), cVar2 != '\0'))
              {
                uVar8 = uVar8 + local_10;
              }
            }
LAB_00ddf334:
          }
          lVar7 = *(long *)(lVar7 + 8);
        } while (param_2 + 0x48 != lVar7);
        if ((*(char *)(param_1 + 5) == '\0') &&
           (FUN_00ddecb4(param_1), *(char *)(param_1 + 5) == '\0')) {
          return 0;
        }
        if ((ulong)param_1[4] < uVar8) {
          return 0;
        }
      }
      lVar7 = *(long *)(param_2 + 0x50);
      goto LAB_00ddf214;
    }
  }
  lVar7 = *(long *)(param_2 + 0x50);
LAB_00ddf214:
  while( true ) {
    if (lVar7 == param_2 + 0x48) {
      return 1;
    }
    if (lVar7 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = lVar7 + -0x18;
    }
    FUN_00d4c094(&local_10,param_3,lVar6);
    uVar8 = local_10;
    if ((local_8 == '\0') ||
       (((*(char *)(param_1 + 5) == '\0' && (FUN_00ddecb4(param_1), *(char *)(param_1 + 5) == '\0'))
        || ((ulong)param_1[4] < uVar8)))) break;
    lVar7 = *(long *)(lVar7 + 8);
  }
  return 0;
}

