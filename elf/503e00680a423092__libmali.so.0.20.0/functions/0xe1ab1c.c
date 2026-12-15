// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e1ab1c
// address: 0xe1ab1c
// body: available
// range: 0xe1ab1c-0xe1ad8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe1abd0 to 0xe9acd4 FUN_00e9acd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e1ab1c(undefined8 *param_1,long *param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  byte bVar6;
  
  iVar2 = FUN_00ed4b08(param_2,0,param_3,0);
  if (iVar2 == 0x30) {
    if (param_3 == *param_2) {
      return param_2;
    }
    bVar6 = *(byte *)(param_2 + 2);
    if (((byte)(bVar6 - 0x3d) < 0xd) && (param_3 == *(long *)param_2[-3])) {
      return (long *)param_2[-3];
    }
  }
  else if (iVar2 - 0x2eU < 2) {
    lVar3 = FUN_00de34b0(*param_1,param_3);
    lVar5 = FUN_00de34b0(*param_1,*param_2);
    bVar6 = *(byte *)(param_2 + 2);
    if (lVar3 == lVar5) {
      if (((bVar6 - 0x3d & 0xff) < 0xd) && (bVar6 - 0x46 < 2)) {
        lVar3 = FUN_00de34b0(*param_1,*param_2);
        lVar5 = FUN_00de34b0(*param_1,*(undefined8 *)param_2[-3]);
        if (lVar3 == lVar5) {
          return (long *)param_2[-3];
        }
        bVar6 = *(byte *)(param_2 + 2);
      }
      if (bVar6 == 5) {
        if (1 < (ushort)(*(short *)((long)param_2 + 0x12) - 0x2eU)) goto LAB_00e1abb0;
        lVar3 = FUN_00de34b0(*param_1,*param_2);
        lVar5 = FUN_00de34b0(*param_1,*(undefined8 *)
                                       param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff)
                                               * -3]);
        if (lVar3 == lVar5) {
          return (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        }
        bVar6 = *(byte *)(param_2 + 2);
      }
    }
  }
  else {
    bVar6 = *(byte *)(param_2 + 2);
  }
  if (0x10 < bVar6) {
    if (bVar6 == 0x11) {
      if (*(long *)(param_2[3] + 0x50) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xe1ad2c);
        (*pcVar1)();
      }
      lVar3 = *(long *)(*(long *)(param_2[3] + 0x50) + 0x18);
      while( true ) {
        while( true ) {
          if (lVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xe1ad04);
            (*pcVar1)();
          }
          if (*(char *)(lVar3 + -8) != 'H') break;
          if (((char)(*(long **)(lVar3 + -0x30))[2] != '\x11') ||
             (param_2 == *(long **)(lVar3 + -0x30))) goto LAB_00e1ab88;
          lVar3 = *(long *)(lVar3 + 8);
        }
        if ((((*(char *)(lVar3 + -8) != 'O') || (lVar5 = *(long *)(lVar3 + -0x30), lVar5 == 0)) ||
            (*(char *)(lVar5 + 0x10) != '\0')) ||
           (((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar5 + 0x24) - 0x22U))))
        break;
        lVar3 = *(long *)(lVar3 + 8);
      }
    }
    else {
      lVar3 = FUN_00e150cc(param_2,param_1[0x1c]);
    }
LAB_00e1ab88:
    plVar4 = (long *)FUN_00e1a948(param_1,param_2,param_3,iVar2,lVar3);
    return plVar4;
  }
LAB_00e1abb0:
  plVar4 = (long *)FUN_00e9acd4(iVar2,param_2,param_3,0);
  return plVar4;
}

