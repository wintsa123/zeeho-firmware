// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007a4150
// address: 0x7a4150
// body: available
// range: 0x7a4150-0x7a4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_007a4150(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long local_20;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = *param_2;
  if (lVar6 == param_3) {
    return param_2;
  }
  cVar1 = *(char *)(lVar6 + 8);
  cVar2 = cVar1;
  if (cVar1 == '\x10') {
    cVar2 = *(char *)(**(long **)(lVar6 + 0x10) + 8);
  }
  if (cVar2 == '\x0f') {
    cVar2 = *(char *)(param_3 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(param_3 + 0x10) + 8);
    }
    if (cVar2 == '\v') {
      if (*(byte *)(param_2 + 2) < 0x11) {
        plVar5 = (long *)FUN_00e9acd4(0x2e,param_2,param_3,0);
        return plVar5;
      }
      uVar4 = 0x2e;
      goto LAB_007a41a4;
    }
    cVar2 = cVar1;
    if (cVar1 == '\x10') {
      cVar2 = *(char *)(**(long **)(lVar6 + 0x10) + 8);
    }
  }
  if (cVar2 == '\v') {
    cVar1 = *(char *)(param_3 + 8);
    if (cVar1 == '\x10') {
      cVar1 = *(char *)(**(long **)(param_3 + 0x10) + 8);
    }
    if (cVar1 == '\x0f') {
      if (*(byte *)(param_2 + 2) < 0x11) {
        plVar5 = (long *)FUN_00e9acd4(0x2f,param_2,param_3,0);
        return plVar5;
      }
      uVar4 = 0x2f;
      goto LAB_007a41a4;
    }
  }
  if (*(byte *)(param_2 + 2) < 0x11) {
    plVar5 = (long *)FUN_00e9acd4(0x30,param_2,param_3,0);
    return plVar5;
  }
  uVar4 = 0x30;
LAB_007a41a4:
  local_8 = 1;
  local_7 = 1;
  plVar5 = (long *)FUN_00ed54bc(uVar4,param_2,param_3,auStack_18,0);
  plVar7 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar5);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x7a437c);
      _DAT_00000008 = plVar7;
      (*pcVar3)();
    }
    lVar6 = *plVar7;
    plVar5[4] = (long)plVar7;
    plVar5[3] = lVar6;
    *(long **)(lVar6 + 8) = plVar5 + 3;
    *plVar7 = (long)(plVar5 + 3);
  }
  FUN_00f115ec(plVar5,param_4,1);
  local_20 = *param_1;
  if (local_20 != 0) {
    plVar7 = plVar5 + 6;
    FUN_00ef4498(&local_20,local_20,2);
    if (plVar7 == &local_20) {
      if (local_20 != 0) {
        FUN_00ef1b74(plVar7);
      }
    }
    else {
      if (plVar5[6] != 0) {
        FUN_00ef1b74(plVar7);
      }
      plVar5[6] = local_20;
      if (local_20 != 0) {
        FUN_00ef4ba0(&local_20,local_20,plVar7);
      }
    }
  }
  return plVar5;
}

