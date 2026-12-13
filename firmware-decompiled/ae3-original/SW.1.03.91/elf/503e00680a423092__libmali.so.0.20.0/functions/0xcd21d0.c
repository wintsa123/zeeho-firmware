// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00cd21d0
// address: 0xcd21d0
// body: available
// range: 0xcd21d0-0xcd231b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cd21d0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  
  plVar4 = *(long **)(param_1 + 8);
  if (plVar4 == (long *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if (param_2 == 0) {
      do {
        plVar5 = (long *)plVar4[1];
        cVar1 = FUN_00eb6f68(param_3,param_4,plVar4);
        if (cVar1 != '\0') {
          if (*plVar4 != 0) {
            uVar2 = plVar4[2];
            *(long *)(uVar2 & 0xfffffffffffffffc) = plVar4[1];
            lVar3 = plVar4[1];
            if (lVar3 != 0) {
              *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
            }
          }
          *plVar4 = 0;
          iVar6 = iVar6 + 1;
        }
        plVar4 = plVar5;
      } while (plVar5 != (long *)0x0);
    }
    else {
      do {
        while( true ) {
          plVar5 = (long *)plVar4[1];
          cVar1 = FUN_00eb6f68(param_3,param_4,plVar4);
          if (cVar1 == '\0') break;
          iVar6 = iVar6 + 1;
          if (*plVar4 != 0) {
            uVar2 = plVar4[2];
            *(long *)(uVar2 & 0xfffffffffffffffc) = plVar4[1];
            lVar3 = plVar4[1];
            if (lVar3 != 0) {
              *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
            }
          }
          *plVar4 = param_2;
          lVar3 = *(long *)(param_2 + 8);
          plVar4[1] = lVar3;
          if (lVar3 != 0) {
            *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar4 + 1);
          }
          plVar4[2] = param_2 + 8U | plVar4[2] & 3U;
          *(long **)(param_2 + 8) = plVar4;
          plVar4 = plVar5;
          if (plVar5 == (long *)0x0) {
            return iVar6;
          }
        }
        plVar4 = plVar5;
      } while (plVar5 != (long *)0x0);
    }
  }
  return iVar6;
}

