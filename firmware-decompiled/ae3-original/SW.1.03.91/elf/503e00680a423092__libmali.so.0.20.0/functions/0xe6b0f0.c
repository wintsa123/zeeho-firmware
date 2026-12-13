// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e6b0f0
// address: 0xe6b0f0
// body: available
// range: 0xe6b0f0-0xe6b33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6b0f0(long *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long local_8;
  
  lVar4 = *param_1;
  lVar9 = *(long *)(lVar4 + 0x10);
  if (lVar9 != lVar4 + 8) {
    do {
      if (lVar9 == 0) goto LAB_00e6b294;
      if ((*(byte *)(lVar9 + -0x21) >> 5 & 1) == 0) {
        lVar6 = param_1[7];
        *(int *)(param_1 + 7) = (int)lVar6 + 1;
        local_8 = lVar9 + -0x38;
        lVar7 = FUN_008cb064(param_1 + 4,&local_8);
        *(int *)(lVar7 + 8) = (int)lVar6;
      }
      FUN_00e6aa20(param_1,lVar9 + -0x38);
      if (*(long *)(lVar9 + 0x10) != 0) {
        FUN_00e6ae2c(param_1);
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar4 + 8 != lVar9);
    lVar4 = *param_1;
  }
  lVar9 = *(long *)(lVar4 + 0x30);
  if (lVar9 != lVar4 + 0x28) {
    do {
      if (lVar9 == 0) goto LAB_00e6b294;
      if ((*(byte *)(lVar9 + -0x19) >> 5 & 1) == 0) {
        lVar6 = param_1[7];
        *(int *)(param_1 + 7) = (int)lVar6 + 1;
        local_8 = lVar9 + -0x30;
        lVar7 = FUN_008cb064(param_1 + 4,&local_8);
        *(int *)(lVar7 + 8) = (int)lVar6;
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar4 + 0x28 != lVar9);
    lVar4 = *param_1;
  }
  lVar9 = *(long *)(lVar4 + 0x40);
  if (lVar9 != lVar4 + 0x38) {
    do {
      if (lVar9 == 0) goto LAB_00e6b294;
      if ((*(byte *)(lVar9 + -0x19) >> 5 & 1) == 0) {
        lVar6 = param_1[7];
        *(int *)(param_1 + 7) = (int)lVar6 + 1;
        local_8 = lVar9 + -0x30;
        lVar7 = FUN_008cb064(param_1 + 4,&local_8);
        *(int *)(lVar7 + 8) = (int)lVar6;
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar4 + 0x38 != lVar9);
    lVar4 = *param_1;
  }
  lVar9 = *(long *)(lVar4 + 0x50);
  if (lVar9 != lVar4 + 0x48) {
    do {
      iVar3 = FUN_00ef12d0(lVar9);
      iVar8 = 0;
      if (iVar3 != 0) {
        do {
          iVar1 = iVar8 + 1;
          uVar5 = FUN_00ef12dc(lVar9,iVar8);
          FUN_00e6a860(param_1,uVar5);
          iVar8 = iVar1;
        } while (iVar1 != iVar3);
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar9 != lVar4 + 0x48);
    lVar4 = *param_1;
  }
  lVar9 = *(long *)(lVar4 + 0x20);
  if (lVar4 + 0x18 != lVar9) {
    do {
      if (lVar9 == 0) {
LAB_00e6b294:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xe6b29c);
        (*pcVar2)();
      }
      if ((*(byte *)(lVar9 + -0x21) >> 5 & 1) == 0) {
        lVar6 = param_1[7];
        *(int *)(param_1 + 7) = (int)lVar6 + 1;
        local_8 = lVar9 + -0x38;
        lVar7 = FUN_008cb064(param_1 + 4,&local_8);
        *(int *)(lVar7 + 8) = (int)lVar6;
      }
      if (*(char *)((long)param_1 + 0x11) != '\0') {
        FUN_00e6ac08(param_1,lVar9 + -0x38);
      }
      local_8 = *(long *)(lVar9 + 0x38);
      lVar6 = FUN_00e784ac(&local_8);
      if (lVar6 != 0) {
        FUN_00e6ae2c(param_1,lVar6);
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar4 + 0x18 != lVar9);
  }
  return;
}

