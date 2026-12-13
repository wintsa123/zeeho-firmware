// 功能：功能未能确认；函数体调用了 FUN_00fd9598、FUN_00bb6974。
// rea decompile_all
// name: FUN_00bb6cb8
// address: 0xbb6cb8
// body: available
// range: 0xbb6cb8-0xbb6ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb6fe0 to 0xbb6974 FUN_00bb6974 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb6cb8(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      lVar10 = **(long **)(param_2 + 0x90);
      lVar6 = **(long **)(param_1 + 0x90);
      if (lVar10 == lVar6) {
        uVar3 = FUN_00fd9598(*(long **)(param_2 + 0x90) + 3,*(long **)(param_1 + 0x90) + 3);
        if ((uVar3 >> 0x1f & 1) != 0) goto LAB_00bb6fc0;
      }
      else if (*(uint *)(lVar10 + 8) >> 8 < *(uint *)(lVar6 + 8) >> 8) {
LAB_00bb6fc0:
        FUN_00bb6974(param_1,param_2);
        return;
      }
    }
    else {
      if (param_5 < param_4) {
        lVar11 = param_4 / 2;
        lVar9 = (param_3 - param_2 >> 3) * -0x30c30c30c30c30c3;
        lVar10 = param_1 + lVar11 * 0xa8;
        lVar6 = param_2;
joined_r0x00bb6d44:
        if (0 < lVar9) {
          lVar13 = lVar9 >> 1;
          plVar8 = *(long **)(lVar10 + 0x90);
          lVar5 = lVar6 + lVar13 * 0xa8;
          lVar7 = *plVar8;
          plVar2 = *(long **)(lVar5 + 0x90);
          lVar4 = *plVar2;
          if (lVar4 == lVar7) goto LAB_00bb6e48;
          do {
            uVar1 = (uint)(*(uint *)(lVar4 + 8) >> 8 < *(uint *)(lVar7 + 8) >> 8);
            lVar4 = lVar9;
            lVar9 = lVar13;
            while( true ) {
              if (uVar1 != 0) {
                lVar6 = lVar5 + 0xa8;
                lVar9 = (lVar4 - lVar9) + -1;
                goto joined_r0x00bb6d44;
              }
              if (lVar9 == 0) goto LAB_00bb6d9c;
              lVar13 = lVar9 >> 1;
              lVar5 = lVar6 + lVar13 * 0xa8;
              plVar2 = *(long **)(lVar5 + 0x90);
              lVar4 = *plVar2;
              if (lVar4 != lVar7) break;
LAB_00bb6e48:
              uVar1 = FUN_00fd9598(plVar2 + 3,plVar8 + 3);
              uVar1 = uVar1 >> 0x1f;
              lVar4 = lVar9;
              lVar9 = lVar13;
            }
          } while( true );
        }
LAB_00bb6d9c:
        lVar9 = lVar6 - param_2;
        lVar4 = (lVar9 >> 3) * -0x30c30c30c30c30c3;
      }
      else {
        lVar4 = param_5 / 2;
        lVar9 = lVar4 * 0xa8;
        lVar11 = (param_2 - param_1 >> 3) * -0x30c30c30c30c30c3;
        lVar6 = param_2 + lVar9;
        lVar10 = param_1;
joined_r0x00bb6eb8:
        if (0 < lVar11) {
          lVar12 = lVar11 >> 1;
          plVar8 = *(long **)(lVar6 + 0x90);
          lVar7 = lVar10 + lVar12 * 0xa8;
          lVar13 = *plVar8;
          plVar2 = *(long **)(lVar7 + 0x90);
          lVar5 = *plVar2;
          if (lVar5 == lVar13) goto LAB_00bb6f58;
          do {
            uVar1 = (uint)(*(uint *)(lVar13 + 8) >> 8 < *(uint *)(lVar5 + 8) >> 8);
            lVar5 = lVar11;
            lVar11 = lVar12;
            while( true ) {
              if (uVar1 == 0) {
                lVar10 = lVar7 + 0xa8;
                lVar11 = (lVar5 - lVar11) + -1;
                goto joined_r0x00bb6eb8;
              }
              if (lVar11 == 0) goto LAB_00bb6f10;
              lVar12 = lVar11 >> 1;
              lVar7 = lVar10 + lVar12 * 0xa8;
              plVar2 = *(long **)(lVar7 + 0x90);
              lVar5 = *plVar2;
              if (lVar5 != lVar13) break;
LAB_00bb6f58:
              uVar1 = FUN_00fd9598(plVar8 + 3,plVar2 + 3);
              uVar1 = uVar1 >> 0x1f;
              lVar5 = lVar11;
              lVar11 = lVar12;
            }
          } while( true );
        }
LAB_00bb6f10:
        lVar11 = (lVar10 - param_1 >> 3) * -0x30c30c30c30c30c3;
      }
      FUN_00bb6a28(lVar10,param_2,lVar6,0);
      FUN_00bb6cb8(param_1,lVar10,lVar10 + lVar9,lVar11,lVar4,param_6);
      FUN_00bb6cb8(lVar10 + lVar9,lVar6,param_3,param_4 - lVar11,param_5 - lVar4,param_6);
    }
  }
  return;
}

