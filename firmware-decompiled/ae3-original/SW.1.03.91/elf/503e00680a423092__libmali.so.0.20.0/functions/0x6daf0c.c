// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_006daf0c
// address: 0x6daf0c
// body: available
// range: 0x6daf0c-0x6db007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_006daf0c(int param_1,long *param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  if (param_1 == 0) {
LAB_006db000:
    cVar3 = '\0';
  }
  else {
    lVar6 = *param_2;
    if ((*(uint *)(lVar6 + 0x14) >> 2 & 1) == 0) {
      plVar8 = (long *)(lVar6 + 0x70);
      do {
        lVar5 = *plVar8;
        if ((lVar5 != 0) && (iVar2 = *(int *)(lVar5 + 4), iVar2 != 0)) {
          lVar5 = *(long *)(lVar5 + 0x18);
          if ((*(uint *)(lVar5 + 0x14) >> 2 & 1) != 0) break;
          plVar7 = (long *)(lVar5 + 0x70);
          while( true ) {
            lVar4 = *plVar7;
            if (lVar4 != 0) {
              cVar3 = FUN_006daa5c(lVar4 + 4,lVar4 + 0x18);
              if (cVar3 != '\0') {
                return cVar3;
              }
            }
            if (plVar7 == (long *)(lVar5 + (ulong)(iVar2 - 1) * 0x78 + 0x70)) break;
            puVar1 = (uint *)((long)plVar7 + 0x1c);
            plVar7 = plVar7 + 0xf;
            if ((*puVar1 >> 2 & 1) != 0) goto LAB_006dafa0;
          }
        }
        if (plVar8 == (long *)(lVar6 + (ulong)(param_1 - 1) * 0x78 + 0x70)) goto LAB_006db000;
        puVar1 = (uint *)((long)plVar8 + 0x1c);
        plVar8 = plVar8 + 0xf;
      } while ((*puVar1 >> 2 & 1) == 0);
    }
LAB_006dafa0:
    cVar3 = '\x01';
  }
  return cVar3;
}

