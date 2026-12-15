// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dcc16c
// address: 0xdcc16c
// body: available
// range: 0xdcc16c-0xdcc35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcc16c(long param_1,long param_2,undefined8 param_3,int param_4)

{
  code *pcVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  plVar2 = (long *)FUN_00dcbd60(param_1,param_3);
  if (param_4 == 0) {
    if (*(char *)(param_2 + 0x10) == '\x17') {
      plVar2 = (long *)plVar2[1];
      lVar5 = *plVar2;
      *(long *)(param_2 + 0x20) = lVar5;
      *(long **)(param_2 + 0x28) = plVar2;
      *(long *)(lVar5 + 8) = param_2 + 0x20;
      *plVar2 = param_2 + 0x20;
      lVar5 = FUN_00dcc030(param_1,param_3);
      plVar2 = *(long **)(lVar5 + 8);
      goto LAB_00dcc2b4;
    }
    for (plVar4 = (long *)plVar2[1]; plVar4 != plVar2; plVar4 = (long *)plVar4[1]) {
      if (plVar4 == (long *)0x0) goto LAB_00dcc318;
      if ((char)plVar4[-2] != '\x17') {
        plVar2 = plVar4;
        break;
      }
    }
    lVar5 = *plVar2;
    *(long *)(param_2 + 0x20) = lVar5;
    *(long **)(param_2 + 0x28) = plVar2;
    *(long *)(lVar5 + 8) = param_2 + 0x20;
    *plVar2 = param_2 + 0x20;
    if (*(char *)(param_2 + 0x10) != '\x15') {
      plVar4 = (long *)FUN_00dcc030(param_1,param_3);
      for (plVar2 = (long *)plVar4[1]; plVar2 != plVar4; plVar2 = (long *)plVar2[1]) {
        if (plVar2 == (long *)0x0) {
LAB_00dcc318:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xdcc320);
          (*pcVar1)();
        }
        if ((char)plVar2[-4] != '\x17') break;
      }
      lVar5 = *plVar2;
      plVar4 = (long *)(param_2 + 0x30);
      *(long **)(param_2 + 0x38) = plVar2;
      *plVar4 = lVar5;
      *(long **)(lVar5 + 8) = plVar4;
      *plVar2 = (long)plVar4;
    }
LAB_00dcc22c:
    puVar3 = (undefined8 *)FUN_009b6720(param_1 + 0x68,param_3);
    lVar7 = *(long *)(param_1 + 0x68);
    lVar5 = *(long *)(param_1 + 0x70);
    if (lVar7 == lVar5) {
LAB_00dcc2ec:
      puVar6 = (undefined8 *)(lVar7 + (ulong)*(uint *)(param_1 + 0x7c) * 8);
      goto LAB_00dcc254;
    }
  }
  else {
    if (param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xdcc300);
      _DAT_00000008 = plVar2;
      (*pcVar1)();
    }
    lVar5 = *plVar2;
    *(long **)(param_2 + 0x28) = plVar2;
    *(long *)(param_2 + 0x20) = lVar5;
    *(long *)(lVar5 + 8) = param_2 + 0x20;
    *plVar2 = param_2 + 0x20;
    if (*(char *)(param_2 + 0x10) == '\x15') goto LAB_00dcc22c;
    plVar2 = (long *)FUN_00dcc030(param_1,param_3);
LAB_00dcc2b4:
    lVar5 = *plVar2;
    *(long **)(param_2 + 0x38) = plVar2;
    *(long *)(param_2 + 0x30) = lVar5;
    *(long *)(lVar5 + 8) = param_2 + 0x30;
    *plVar2 = param_2 + 0x30;
    puVar3 = (undefined8 *)FUN_009b6720(param_1 + 0x68,param_3);
    lVar7 = *(long *)(param_1 + 0x68);
    lVar5 = *(long *)(param_1 + 0x70);
    if (lVar7 == lVar5) goto LAB_00dcc2ec;
  }
  puVar6 = (undefined8 *)(lVar5 + (ulong)*(uint *)(param_1 + 0x78) * 8);
LAB_00dcc254:
  if (puVar3 != puVar6) {
    *puVar3 = 0xfffffffffffffffe;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  return;
}

