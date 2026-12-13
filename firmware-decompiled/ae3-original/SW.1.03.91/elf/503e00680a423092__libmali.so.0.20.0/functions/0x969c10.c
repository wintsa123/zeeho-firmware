// 功能：功能未能确认；通过 *plVar4 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00969c10
// address: 0x969c10
// body: available
// range: 0x969c10-0x969eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969c10(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  long *plVar8;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = *(long *)(param_1 + 0x238);
  lVar5 = *(long *)(param_1 + 0x240);
  if (lVar2 == lVar5) {
    return;
  }
  lVar1 = lVar5 - lVar2;
  if (0 < lVar1 >> 6) {
    if (*(int *)(*(long *)(*(long *)(lVar2 + 8) + 0x50) + 0x24) == 3) {
      if (*(int *)(*(long *)(*(long *)(lVar2 + 0x18) + 0x50) + 0x24) == 3) {
        lVar1 = lVar2 + (lVar1 >> 6) * 0x40;
        lVar3 = lVar2;
        if (*(int *)(*(long *)(*(long *)(lVar2 + 0x28) + 0x50) + 0x24) == 3) {
          while (lVar2 = lVar3 + 0x40,
                *(int *)(*(long *)(*(long *)(lVar3 + 0x38) + 0x50) + 0x24) == 3) {
            if (lVar1 == lVar2) {
              lVar1 = lVar5 - lVar2;
              goto LAB_00969e0c;
            }
            if (*(int *)(*(long *)(*(long *)(lVar3 + 0x48) + 0x50) + 0x24) != 3) goto LAB_00969ce8;
            if (*(int *)(*(long *)(*(long *)(lVar3 + 0x58) + 0x50) + 0x24) != 3) {
              lVar2 = lVar3 + 0x50;
              goto LAB_00969ce8;
            }
            if (*(int *)(*(long *)(*(long *)(lVar3 + 0x68) + 0x50) + 0x24) != 3) {
              lVar2 = lVar3 + 0x60;
              goto LAB_00969ce8;
            }
            lVar3 = lVar2;
          }
          lVar2 = lVar3 + 0x30;
        }
        else {
          lVar2 = lVar2 + 0x20;
        }
      }
      else {
        lVar2 = lVar2 + 0x10;
      }
    }
    goto LAB_00969ce8;
  }
LAB_00969e0c:
  lVar1 = lVar1 >> 4;
  if (lVar1 == 2) {
LAB_00969e80:
    if (*(int *)(*(long *)(*(long *)(lVar2 + 8) + 0x50) + 0x24) != 3) goto LAB_00969ce8;
    lVar2 = lVar2 + 0x10;
  }
  else {
    if (lVar1 == 3) {
      if (*(int *)(*(long *)(*(long *)(lVar2 + 8) + 0x50) + 0x24) != 3) goto LAB_00969ce8;
      lVar2 = lVar2 + 0x10;
      goto LAB_00969e80;
    }
    if (lVar1 != 1) {
      return;
    }
  }
  if (*(int *)(*(long *)(*(long *)(lVar2 + 8) + 0x50) + 0x24) == 3) {
    return;
  }
LAB_00969ce8:
  if (lVar5 != lVar2) {
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    pcVar7 = *(code **)(*plVar6 + 0xa0);
    lVar2 = FUN_0095077c(*(long *)(param_1 + 8));
    (*pcVar7)(plVar6,*(undefined8 *)(lVar2 + 0xa0),0);
    plVar8 = *(long **)(param_1 + 0x240);
    for (plVar6 = *(long **)(param_1 + 0x238); plVar6 != plVar8; plVar6 = plVar6 + 2) {
      lVar2 = plVar6[1];
      if (*(int *)(*(long *)(lVar2 + 0x50) + 0x24) != 3) {
        lVar5 = *(long *)(lVar2 + 0x158);
        if (*(long *)(lVar2 + 0x158) == 0) {
          lVar5 = lVar2;
        }
        lVar2 = *(long *)(*plVar6 + (ulong)*(uint *)(*plVar6 + 8) * -8 + 0x40);
        if ((lVar2 != 0) && (*(int *)(lVar2 + 8) != 0)) {
          plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x88);
          (**(code **)(*plVar4 + 0xb0))(plVar4,*(undefined8 *)(lVar5 + 0x168),0);
          FUN_00969b8c(param_1,lVar2,lVar5);
        }
      }
    }
    lVar2 = *(long *)(param_1 + 8);
    local_18[0] = "End Of Macro List Mark";
    local_7 = 1;
    pcVar7 = *(code **)(**(long **)(lVar2 + 0x88) + 0x68);
    local_8 = 3;
    if (pcVar7 != (code *)&LAB_006d8d24) {
      (*pcVar7)(*(long **)(lVar2 + 0x88),local_18);
      lVar2 = *(long *)(param_1 + 8);
    }
    FUN_0095144c(lVar2,0);
  }
  return;
}

