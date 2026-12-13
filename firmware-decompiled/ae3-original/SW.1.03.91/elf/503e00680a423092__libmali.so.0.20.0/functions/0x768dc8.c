// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00768dc8
// address: 0x768dc8
// body: available
// range: 0x768dc8-0x768f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00768dc8(long *param_1,undefined8 param_2)

{
  code *pcVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar2 = (long *)FUN_00e9527c(param_2);
  uVar3 = FUN_00e7ced4(param_2);
  lVar4 = FUN_00f09ae0(uVar3,8);
  local_20 = 1;
  local_1f = 1;
  if (lVar4 != *plVar2) {
    if (*(byte *)(plVar2 + 2) < 0x11) {
      plVar2 = (long *)FUN_00e9acd4(0x31,plVar2,lVar4,0);
      return plVar2;
    }
    local_8 = 1;
    local_7 = 1;
    plVar2 = (long *)FUN_00ed54bc(0x31,plVar2,lVar4,auStack_18,0);
    plVar5 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,plVar2);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x768f0c);
        _DAT_00000008 = plVar5;
        (*pcVar1)();
      }
      lVar4 = *plVar5;
      plVar2[4] = (long)plVar5;
      plVar2[3] = lVar4;
      *(long **)(lVar4 + 8) = plVar2 + 3;
      *plVar5 = (long)(plVar2 + 3);
    }
    FUN_00f115ec(plVar2,auStack_30,1);
    local_38 = *param_1;
    if (local_38 != 0) {
      plVar5 = plVar2 + 6;
      FUN_00ef4498(&local_38,local_38,2);
      if (plVar5 == &local_38) {
        if (local_38 != 0) {
          FUN_00ef1b74(plVar5);
          return plVar2;
        }
      }
      else {
        if (plVar2[6] != 0) {
          FUN_00ef1b74(plVar5);
        }
        plVar2[6] = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,plVar5);
        }
      }
    }
  }
  return plVar2;
}

