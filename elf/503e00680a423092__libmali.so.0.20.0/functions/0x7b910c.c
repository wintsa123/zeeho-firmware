// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_007b910c
// address: 0x7b910c
// body: available
// range: 0x7b910c-0x7b9317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b910c(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_007b922c;
      do {
        lVar8 = param_4 / 2;
        plVar6 = param_1 + lVar8;
        lVar5 = param_3 - (long)param_2 >> 3;
        plVar7 = param_2;
        while (0 < lVar5) {
          lVar3 = lVar5 >> 1;
          lVar10 = lVar3;
          if (*(uint *)(plVar7[lVar3] + 0x28) < *(uint *)(*plVar6 + 0x28)) {
            lVar10 = lVar5;
          }
          else {
            while( true ) {
              lVar3 = lVar10 >> 1;
              if (lVar10 == 0) goto LAB_007b91b8;
              if (*(uint *)(plVar7[lVar3] + 0x28) < *(uint *)(*plVar6 + 0x28)) break;
              lVar10 = lVar3;
            }
          }
          plVar7 = plVar7 + lVar3 + 1;
          lVar5 = (lVar10 - lVar3) + -1;
        }
LAB_007b91b8:
        lVar5 = (long)plVar7 - (long)param_2;
        lVar10 = lVar5 >> 3;
        plVar2 = param_2;
        plVar9 = param_1;
        param_2 = plVar7;
        while( true ) {
          if ((plVar2 != param_2) && (plVar2 != plVar6)) {
            FUN_007b8d08(plVar6,plVar2,param_2);
          }
          param_1 = (long *)((long)plVar6 + lVar5);
          param_4 = param_4 - lVar8;
          FUN_007b910c(plVar9,plVar6,param_1,lVar8,lVar10,param_6);
          param_5 = param_5 - lVar10;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_007b92dc;
          if (param_5 < param_4) break;
LAB_007b922c:
          lVar10 = param_5 / 2;
          lVar5 = lVar10 * 8;
          lVar8 = (long)param_2 - (long)param_1 >> 3;
          plVar6 = param_1;
          while (0 < lVar8) {
            lVar4 = lVar8 >> 1;
            uVar1 = *(uint *)(param_2[lVar10] + 0x28);
            lVar3 = lVar4;
            if (uVar1 < *(uint *)(plVar6[lVar4] + 0x28)) {
              while( true ) {
                lVar4 = lVar3 >> 1;
                if (lVar3 == 0) goto LAB_007b9294;
                if (*(uint *)(plVar6[lVar4] + 0x28) <= uVar1) break;
                lVar3 = lVar4;
              }
            }
            else {
              lVar3 = lVar8;
            }
            plVar6 = plVar6 + lVar4 + 1;
            lVar8 = (lVar3 - lVar4) + -1;
          }
LAB_007b9294:
          lVar8 = (long)plVar6 - (long)param_1 >> 3;
          plVar2 = param_2;
          plVar9 = param_1;
          param_2 = param_2 + lVar10;
        }
      } while( true );
    }
LAB_007b92dc:
    lVar5 = *param_1;
    if (*(uint *)(*param_2 + 0x28) < *(uint *)(lVar5 + 0x28)) {
      *param_1 = *param_2;
      *param_2 = lVar5;
    }
  }
  return;
}

