// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dc98bc
// address: 0xdc98bc
// body: available
// range: 0xdc98bc-0xdc9b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdc9abc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc98bc(long param_1)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    plVar9 = (long *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10);
    plVar7 = plVar9;
  }
  else {
    plVar7 = *(long **)(param_1 + 0x30);
    plVar9 = plVar7 + (ulong)*(uint *)(param_1 + 0x40) * 2;
    if ((plVar7 != plVar9) && ((*plVar7 == -8 || (*plVar7 == -0x10)))) {
      plVar2 = plVar7 + 2;
      do {
        plVar7 = plVar2;
        if (plVar9 == plVar7) break;
        plVar2 = plVar7 + 2;
      } while ((*plVar7 == -8) || (*plVar7 == -0x10));
    }
  }
joined_r0x00dc9904:
  if (plVar7 != plVar9) {
    lVar8 = plVar7[1];
    for (lVar6 = *(long *)(lVar8 + 8); lVar8 != lVar6; lVar6 = *(long *)(lVar6 + 8)) {
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xdc9ac8);
        (*pcVar1)();
      }
      if ((*(byte *)(lVar6 + -9) >> 6 & 1) == 0) {
        plVar2 = (long *)(lVar6 + -0x20 + ((ulong)*(uint *)(lVar6 + -0xc) & 0xfffffff) * -0x18);
      }
      else {
        plVar2 = *(long **)(lVar6 + -0x28);
      }
      plVar3 = plVar2 + ((ulong)*(uint *)(lVar6 + -0xc) & 0xfffffff) * 3;
      for (; plVar2 != plVar3; plVar2 = plVar2 + 3) {
        if (*plVar2 != 0) {
          uVar4 = plVar2[2];
          *(long *)(uVar4 & 0xfffffffffffffffc) = plVar2[1];
          lVar5 = plVar2[1];
          if (lVar5 != 0) {
            *(ulong *)(lVar5 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar5 + 0x10) & 3;
          }
        }
        *plVar2 = 0;
      }
    }
    plVar2 = plVar7 + 2;
    do {
      plVar3 = plVar2;
      plVar7 = plVar9;
      if (plVar3 == plVar9) break;
      plVar2 = plVar3 + 2;
    } while ((*plVar3 == -8) || (plVar7 = plVar3, *plVar3 == -0x10));
    goto joined_r0x00dc9904;
  }
  if (*(void **)(param_1 + 0x130) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x130));
  }
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x128));
  }
  if (*(long *)(param_1 + 0x120) != 0) {
    FUN_00dc780c();
  }
  operator_delete(*(void **)(param_1 + 0x108));
  if (*(void **)(param_1 + 0x68) != *(void **)(param_1 + 0x70)) {
    free(*(void **)(param_1 + 0x70));
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_00f100ec();
  }
  if (*(uint *)(param_1 + 0x58) == 0) {
LAB_00dc9a50:
    plVar7 = *(long **)(param_1 + 0x48);
  }
  else {
    plVar9 = *(long **)(param_1 + 0x48);
    plVar7 = plVar9 + (ulong)*(uint *)(param_1 + 0x58) * 2;
    if (plVar9 != plVar7) {
      do {
        if (((*plVar9 != -8) && (*plVar9 != -0x10)) && ((void *)plVar9[1] != (void *)0x0)) {
          operator_delete((void *)plVar9[1]);
        }
        plVar9 = plVar9 + 2;
      } while (plVar7 != plVar9);
      goto LAB_00dc9a50;
    }
  }
  operator_delete(plVar7);
  if (*(uint *)(param_1 + 0x40) != 0) {
    plVar9 = *(long **)(param_1 + 0x30);
    plVar7 = plVar9 + (ulong)*(uint *)(param_1 + 0x40) * 2;
    if (plVar9 == plVar7) goto LAB_00dc9aa4;
    do {
      if ((*plVar9 != -8) && (*plVar9 != -0x10)) {
        FUN_00dc984c(plVar9 + 1);
      }
      plVar9 = plVar9 + 2;
    } while (plVar7 != plVar9);
  }
  plVar7 = *(long **)(param_1 + 0x30);
LAB_00dc9aa4:
  operator_delete(plVar7);
  operator_delete(*(void **)(param_1 + 0x18));
  return;
}

