// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00bcddcc
// address: 0xbcddcc
// body: available
// range: 0xbcddcc-0xbcdff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbcdff0 to 0xbcd758 FUN_00bcd758 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcddcc(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined1 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_00bcdef4;
      do {
        lVar8 = param_4 / 2;
        lVar7 = param_1 + lVar8 * 0x48;
        lVar5 = (param_3 - param_2 >> 3) * -0x71c71c71c71c71c7;
        lVar4 = param_2;
        while (0 < lVar5) {
          lVar2 = lVar5 >> 1;
          lVar3 = lVar4 + lVar2 * 0x48;
          lVar6 = lVar2;
          if (*(int *)(lVar7 + 0x10) < *(int *)(lVar3 + 0x10)) {
            lVar6 = lVar5;
          }
          else {
            while( true ) {
              lVar2 = lVar6 >> 1;
              if (lVar6 == 0) goto LAB_00bcde8c;
              lVar3 = lVar4 + lVar2 * 0x48;
              if (*(int *)(lVar7 + 0x10) < *(int *)(lVar3 + 0x10)) break;
              lVar6 = lVar2;
            }
          }
          lVar4 = lVar3 + 0x48;
          lVar5 = (lVar6 - lVar2) + -1;
        }
LAB_00bcde8c:
        lVar6 = lVar4 - param_2;
        lVar2 = (lVar6 >> 3) * -0x71c71c71c71c71c7;
        lVar5 = param_2;
        param_2 = lVar4;
        lVar4 = param_1;
        while( true ) {
          param_1 = lVar7 + lVar6;
          param_4 = param_4 - lVar8;
          FUN_00bcdae4(lVar7,lVar5,param_2);
          FUN_00bcddcc(lVar4,lVar7,param_1,lVar8,lVar2,param_6);
          param_5 = param_5 - lVar2;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_00bcdfa4;
          if (param_5 < param_4) break;
LAB_00bcdef4:
          lVar2 = param_5 / 2;
          lVar6 = lVar2 * 0x48;
          lVar4 = (param_2 - param_1 >> 3) * -0x71c71c71c71c71c7;
          lVar7 = param_1;
          while (0 < lVar4) {
            lVar8 = lVar4 >> 1;
            iVar1 = *(int *)(param_2 + lVar6 + 0x10);
            lVar3 = lVar7 + lVar8 * 0x48;
            lVar5 = lVar8;
            if (*(int *)(lVar3 + 0x10) < iVar1) {
              while( true ) {
                lVar8 = lVar5 >> 1;
                if (lVar5 == 0) goto LAB_00bcdf58;
                lVar3 = lVar7 + lVar8 * 0x48;
                if (iVar1 <= *(int *)(lVar3 + 0x10)) break;
                lVar5 = lVar8;
              }
            }
            else {
              lVar5 = lVar4;
            }
            lVar7 = lVar3 + 0x48;
            lVar4 = (lVar5 - lVar8) + -1;
          }
LAB_00bcdf58:
          lVar8 = (lVar7 - param_1 >> 3) * -0x71c71c71c71c71c7;
          lVar5 = param_2;
          param_2 = param_2 + lVar6;
          lVar4 = param_1;
        }
      } while( true );
    }
LAB_00bcdfa4:
    if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
      FUN_00bcd758(param_1,param_2);
      return;
    }
  }
  return;
}

