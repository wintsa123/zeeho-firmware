// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00da2ee0
// address: 0xda2ee0
// body: available
// range: 0xda2ee0-0xda305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da2ee0(undefined4 param_1,long param_2,long param_3,long param_4,int param_5)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  if (param_5 != 0) {
    if (*(char *)(param_2 + 0x10) == 'N') {
      cVar4 = FUN_00d95cc4(param_3,param_2,*(undefined8 *)(param_4 + 0x10));
      lVar3 = param_2;
    }
    else {
      cVar4 = FUN_00d95cc4(param_2,param_3,*(undefined8 *)(param_4 + 0x10));
      lVar3 = param_3;
    }
    if (cVar4 != '\0') {
      if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
        uVar2 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
        plVar6 = (long *)(lVar3 + uVar2 * -0x18);
      }
      else {
        plVar6 = *(long **)(lVar3 + -8);
        uVar2 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
      }
      plVar1 = plVar6 + uVar2 * 3;
      lVar7 = 0;
      if (plVar6 != plVar1) {
        lVar8 = lVar7;
        if (lVar3 == param_2) {
          do {
            lVar5 = *plVar6;
            plVar6 = plVar6 + 3;
            lVar7 = lVar8;
            if (lVar3 != lVar5) {
              lVar7 = FUN_00da1b28(param_1,lVar5,param_3,param_4,param_5 + -1);
              if (lVar7 == 0) {
                return 0;
              }
              if ((lVar7 != lVar8) && (lVar8 != 0)) {
                return 0;
              }
            }
            lVar8 = lVar7;
          } while (plVar1 != plVar6);
        }
        else {
          do {
            lVar7 = lVar8;
            if (lVar3 != *plVar6) {
              lVar7 = FUN_00da1b28(param_1,param_2,*plVar6,param_4,param_5 + -1);
              if (lVar7 == 0) {
                return 0;
              }
              if ((lVar7 != lVar8) && (lVar8 != 0)) {
                return 0;
              }
            }
            plVar6 = plVar6 + 3;
            lVar8 = lVar7;
          } while (plVar1 != plVar6);
        }
      }
      return lVar7;
    }
  }
  return 0;
}

