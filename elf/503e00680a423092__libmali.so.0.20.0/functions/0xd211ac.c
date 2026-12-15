// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d211ac
// address: 0xd211ac
// body: available
// range: 0xd211ac-0xd21307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00d211ac(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_40 = 0;
  local_38 = 0;
  cVar2 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],&local_40,
                       0,1);
  if (((cVar2 == '\0') || (local_38 != 0)) || (param_2[1] != 0)) {
    plVar3 = (long *)0x0;
  }
  else {
    uVar4 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
    uVar4 = FUN_00e9566c(uVar4,10,0);
    plVar3 = (long *)FUN_00cbde04(uVar4,param_3,*(undefined8 *)(param_1 + 0x18));
    if ((plVar3 != (long *)0x0) && (param_2[1] != 0)) {
      local_20 = 1;
      local_1f = 1;
      lVar5 = *param_2;
      if (*plVar3 != lVar5) {
        if (*(byte *)(plVar3 + 2) < 0x11) {
          plVar3 = (long *)FUN_00e9addc(plVar3,lVar5,1);
          return plVar3;
        }
        local_8 = 1;
        local_7 = 1;
        plVar3 = (long *)FUN_00ed5990(plVar3,lVar5,1,auStack_18,0);
        plVar6 = *(long **)(param_3 + 0x10);
        if (*(long *)(param_3 + 8) != 0) {
          FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar3);
          if (plVar3 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xd21308);
            _DAT_00000008 = plVar6;
            (*pcVar1)();
          }
          lVar5 = *plVar6;
          plVar3[4] = (long)plVar6;
          plVar3[3] = lVar5;
          *(long **)(lVar5 + 8) = plVar3 + 3;
          *plVar6 = (long)(plVar3 + 3);
        }
        FUN_00f115ec(plVar3,auStack_30,1);
        FUN_003b8320(param_3,plVar3);
        return plVar3;
      }
    }
  }
  return plVar3;
}

