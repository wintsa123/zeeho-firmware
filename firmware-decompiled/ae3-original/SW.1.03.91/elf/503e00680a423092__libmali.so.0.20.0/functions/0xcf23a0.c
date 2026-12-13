// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00cf23a0
// address: 0xcf23a0
// body: available
// range: 0xcf23a0-0xcf2657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcf262c to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf23a0(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  
  if (*(uint *)(param_1 + 0x1b0) == 0) {
LAB_00cf2434:
    plVar7 = *(long **)(param_1 + 0x1a0);
  }
  else {
    plVar4 = *(long **)(param_1 + 0x1a0);
    plVar7 = plVar4 + (ulong)*(uint *)(param_1 + 0x1b0) * 4;
    if (plVar4 != plVar7) {
      do {
        if ((*plVar4 != -8) && (*plVar4 != -0x10)) {
          plVar6 = (long *)plVar4[1];
          plVar2 = plVar6 + *(uint *)(plVar4 + 2);
          if (plVar6 != plVar2) {
            do {
              plVar2 = plVar2 + -1;
              if (*plVar2 != 0) {
                FUN_00ef1b74(plVar2,*plVar2);
              }
            } while (plVar6 != plVar2);
            plVar6 = (long *)plVar4[1];
          }
          if (plVar6 != plVar4 + 3) {
            free(plVar6);
          }
        }
        plVar4 = plVar4 + 4;
      } while (plVar7 != plVar4);
      goto LAB_00cf2434;
    }
  }
  operator_delete(plVar7);
  if (*(uint *)(param_1 + 0x198) != 0) {
    plVar4 = *(long **)(param_1 + 0x188);
    plVar7 = plVar4 + (ulong)*(uint *)(param_1 + 0x198) * 4;
    if (plVar4 == plVar7) goto LAB_00cf24c8;
    do {
      if ((*plVar4 != -8) && (*plVar4 != -0x10)) {
        plVar6 = (long *)plVar4[1];
        plVar2 = plVar6 + *(uint *)(plVar4 + 2);
        if (plVar6 != plVar2) {
          do {
            plVar2 = plVar2 + -1;
            if (*plVar2 != 0) {
              FUN_00ef1b74(plVar2,*plVar2);
            }
          } while (plVar6 != plVar2);
          plVar6 = (long *)plVar4[1];
        }
        if (plVar6 != plVar4 + 3) {
          free(plVar6);
        }
      }
      plVar4 = plVar4 + 4;
    } while (plVar7 != plVar4);
  }
  plVar7 = *(long **)(param_1 + 0x188);
LAB_00cf24c8:
  operator_delete(plVar7);
  plVar7 = *(long **)(param_1 + 0x150);
  plVar4 = plVar7 + *(uint *)(param_1 + 0x158);
  if (plVar7 != plVar4) {
    do {
      plVar4 = plVar4 + -1;
      if (*plVar4 != 0) {
        FUN_00ef1b74(plVar4,*plVar4);
      }
    } while (plVar7 != plVar4);
    plVar7 = *(long **)(param_1 + 0x150);
  }
  if (plVar7 != (long *)(param_1 + 0x160)) {
    free(plVar7);
  }
  pvVar3 = *(void **)(param_1 + 0x138);
  pvVar5 = *(void **)(param_1 + 0x140);
  if (pvVar3 != pvVar5) {
    do {
      if (*(void **)((long)pvVar3 + 0x20) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar3 + 0x20));
      }
      puVar1 = (undefined8 *)((long)pvVar3 + 8);
      pvVar3 = (void *)((long)pvVar3 + 0x38);
      operator_delete((void *)*puVar1);
    } while (pvVar5 != pvVar3);
    pvVar5 = *(void **)(param_1 + 0x138);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  operator_delete(*(void **)(param_1 + 0x120));
  plVar7 = *(long **)(param_1 + 0xf0);
  plVar4 = plVar7 + *(uint *)(param_1 + 0xf8);
  if (plVar7 != plVar4) {
    do {
      plVar4 = plVar4 + -1;
      if (*plVar4 != 0) {
        FUN_00ef1b74(plVar4,*plVar4);
      }
    } while (plVar7 != plVar4);
    plVar7 = *(long **)(param_1 + 0xf0);
  }
  if (plVar7 != (long *)(param_1 + 0x100)) {
    free(plVar7);
  }
  if (*(void **)(param_1 + 0xc0) != (void *)(param_1 + 0xd0)) {
    free(*(void **)(param_1 + 0xc0));
  }
  if (*(void **)(param_1 + 0x90) != (void *)(param_1 + 0xa0)) {
    free(*(void **)(param_1 + 0x90));
  }
  plVar7 = *(long **)(param_1 + 0x60);
  plVar4 = plVar7 + *(uint *)(param_1 + 0x68);
  if (plVar7 != plVar4) {
    do {
      plVar4 = plVar4 + -1;
      if (*plVar4 != 0) {
        FUN_00ef1b74(plVar4,*plVar4);
      }
    } while (plVar7 != plVar4);
    plVar7 = *(long **)(param_1 + 0x60);
  }
  if (plVar7 != (long *)(param_1 + 0x70)) {
    free(plVar7);
  }
  if (*(void **)(param_1 + 0x30) == (void *)(param_1 + 0x40)) {
    return;
  }
  free(*(void **)(param_1 + 0x30));
  return;
}

