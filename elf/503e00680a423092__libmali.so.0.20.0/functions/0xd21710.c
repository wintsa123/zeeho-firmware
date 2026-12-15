// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d21710
// address: 0xd21710
// body: available
// range: 0xd21710-0xd21897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d21710(undefined8 param_1,long param_2,long param_3)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = FUN_00d2146c(param_1,param_2,3,2,0);
  if (cVar2 == '\0') {
    return 0;
  }
  plVar5 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  lVar3 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
  local_20 = 1;
  local_1f = 1;
  if (lVar3 != *plVar5) {
    if (*(byte *)(plVar5 + 2) < 0x11) {
      plVar5 = (long *)FUN_00e9addc(plVar5,lVar3,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar5 = (long *)FUN_00ed5990(plVar5,lVar3,0,auStack_18,0);
      plVar6 = *(long **)(param_3 + 0x10);
      if (*(long *)(param_3 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar5);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xd21898);
          _DAT_00000008 = plVar6;
          (*pcVar1)();
        }
        lVar3 = *plVar6;
        plVar5[4] = (long)plVar6;
        plVar5[3] = lVar3;
        *(long **)(lVar3 + 8) = plVar5 + 3;
        *plVar6 = (long)(plVar5 + 3);
      }
      FUN_00f115ec(plVar5,auStack_30,1);
      FUN_003b8320(param_3,plVar5);
    }
  }
  puVar4 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  FUN_00ec9a08(param_3,*puVar4,plVar5,puVar4[6],1,0,0,0,0);
  return *(undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
}

