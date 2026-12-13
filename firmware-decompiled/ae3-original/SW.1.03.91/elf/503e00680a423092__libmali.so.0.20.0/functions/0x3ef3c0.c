// 功能：功能未能确认；函数体调用了 FUN_003ef2e0、FUN_004c3220。
// rea decompile_all
// name: FUN_003ef3c0
// address: 0x3ef3c0
// body: available
// range: 0x3ef3c0-0x3ef597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ef3c0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  if ((param_1[2] == 0) && (param_1[4] == 0)) {
    if (*(char *)(param_1 + 6) != '\0') {
      return 1;
    }
LAB_003ef46c:
    lVar2 = param_1[3];
    if (lVar2 == 0) {
      lVar2 = param_1[1];
    }
  }
  else {
    for (plVar4 = *(long **)(*(long *)(param_1[1] + 0x88) + 0x290); plVar4 != (long *)0x0;
        plVar4 = (long *)*plVar4) {
      iVar1 = FUN_003ef2e0(plVar4[1],*param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    lVar2 = param_1[3];
    if (lVar2 == 0) {
LAB_003ef528:
      if (*(char *)(param_1 + 6) != '\0') {
        return 1;
      }
      lVar3 = param_1[4];
      if (lVar3 != 0) {
LAB_003ef538:
        plVar4 = *(long **)(*(long *)(lVar3 + 0x88) + 0x290);
        goto LAB_003ef480;
      }
      goto LAB_003ef46c;
    }
    lVar3 = param_1[4];
    if (lVar3 != 0) {
      plVar4 = *(long **)(*(long *)(lVar2 + 0x88) + 0x290);
      if (plVar4 != (long *)0x0) {
        do {
          iVar1 = FUN_003ef2e0(plVar4[1],*param_1);
          if (iVar1 == 0) {
            return 0;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
        goto LAB_003ef528;
      }
      if (*(char *)(param_1 + 6) != '\0') {
        return 1;
      }
      goto LAB_003ef538;
    }
    if (*(char *)(param_1 + 6) != '\0') {
      return 1;
    }
  }
  plVar4 = *(long **)(*(long *)(lVar2 + 0x88) + 0x290);
LAB_003ef480:
  if (plVar4 != (long *)0x0) {
    do {
      uVar5 = *param_1;
      FUN_004c3220(plVar4[1],auStack_40);
      while (lVar2 = FUN_004c3260(auStack_40), lVar2 != 0) {
        iVar1 = FUN_004d0a80(uVar5,lVar2,auStack_20);
        if (iVar1 == 0) {
          return 0;
        }
        while (lVar2 = FUN_004d0ba0(auStack_20), lVar2 != 0) {
          if (*(int *)(lVar2 + 0x48) - 0xf7U < 2) {
            lVar3 = FUN_004c8ea0(lVar2,0);
            iVar1 = *(int *)(lVar3 + 0x48);
            if (iVar1 == 0x146) {
              lVar3 = FUN_004c8ea0(lVar3,0);
              iVar1 = *(int *)(lVar3 + 0x48);
            }
            if ((iVar1 == 0x40) && (*(int *)(*(long *)(lVar3 + 0x98) + 0x30) - 0x46U < 2)) {
              iVar1 = FUN_004cf900(lVar2);
              if (iVar1 == 0) {
                return 0;
              }
              FUN_004d3fa0(lVar2);
            }
          }
        }
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return 1;
}

