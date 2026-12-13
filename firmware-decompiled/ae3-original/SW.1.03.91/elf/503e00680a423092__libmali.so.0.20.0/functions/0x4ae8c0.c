// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_004ae8c0
// address: 0x4ae8c0
// body: available
// range: 0x4ae8c0-0x4aeab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ae8c0(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [32];
  
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar2 = FUN_003d59e0(*(undefined8 *)(*(long *)(param_1 + 8) + 0x58));
  iVar1 = FUN_003d56e0(auStack_38,0,uVar2);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 **)(param_1 + 0x18) = auStack_38;
  for (plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290); plVar3 != (long *)0x0;
      plVar3 = (long *)*plVar3) {
    FUN_004c4440(plVar3[1]);
  }
  if (*(int *)(param_2 + 8) == 1) {
    if (*(int *)(param_2 + 0x18) == 0) {
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
      plVar4 = (long *)0x0;
      if (plVar3 == (long *)0x0) goto joined_r0x004ae9c8;
LAB_004aea40:
      do {
        *(long *)(param_1 + 0x28) = plVar3[1];
        *(undefined1 *)(param_1 + 0x38) = 0;
        iVar1 = (**(code **)(param_2 + 0x10))(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_004d49e0(*(undefined8 *)(param_1 + 0x28));
        if (iVar1 == 0) {
          return 0;
        }
        if ((*(int *)(param_2 + 0x18) != 0) && (*(char *)(param_1 + 0x38) != '\0')) {
          FUN_0050bc80(auStack_20,*(undefined8 *)(param_1 + 0x28));
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
    }
    else {
      iVar1 = FUN_0050bae0(auStack_20,*(undefined8 *)(param_1 + 8));
      if (iVar1 == 0) {
        return 0;
      }
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
      if (plVar3 != (long *)0x0) goto LAB_004aea40;
    }
LAB_004ae9ac:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_004ae9b4;
  }
  else {
    if ((*(int *)(param_2 + 0x18) != 0) &&
       (iVar1 = FUN_0050bae0(auStack_20,*(undefined8 *)(param_1 + 8)), iVar1 == 0)) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    iVar1 = (**(code **)(param_2 + 0x10))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
      if (plVar3 == (long *)0x0) {
        plVar4 = (long *)0x0;
        goto joined_r0x004ae9c8;
      }
LAB_004ae964:
      do {
        iVar1 = FUN_004d49e0(plVar3[1]);
        if (iVar1 == 0) {
          return 0;
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
      goto LAB_004ae9ac;
    }
    if (*(char *)(param_1 + 0x38) != '\0') {
      FUN_0050bcc0(auStack_20);
      plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
      if (plVar3 == (long *)0x0) goto LAB_004ae9ac;
      goto LAB_004ae964;
    }
    plVar3 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
    if (plVar3 != (long *)0x0) goto LAB_004ae964;
LAB_004ae9b4:
    iVar1 = FUN_0050bce0(auStack_20);
    if (iVar1 == 0) {
      return 0;
    }
  }
  plVar4 = *(long **)(*(long *)(param_1 + 0x20) + 0x290);
joined_r0x004ae9c8:
  while( true ) {
    if (plVar4 == (long *)0x0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
      FUN_003d5780(auStack_38);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      return 1;
    }
    iVar1 = FUN_004c3e40(*(undefined8 *)(*(long *)(param_1 + 8) + 0x58),plVar4[1]);
    if (iVar1 == 0) break;
    plVar4 = (long *)*plVar4;
  }
  return 0;
}

