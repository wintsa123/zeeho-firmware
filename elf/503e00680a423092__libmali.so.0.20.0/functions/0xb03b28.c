// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00b03b28
// address: 0xb03b28
// body: available
// range: 0xb03b28-0xb03de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b03b28(int *param_1,int *param_2,long param_3,long param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 != 2) {
      if (param_4 <= param_5) goto LAB_00b03c6c;
      do {
        lVar14 = param_4 / 2;
        piVar10 = param_1 + lVar14;
        piVar6 = param_2;
        for (lVar4 = param_3 - (long)param_2 >> 2; 0 < lVar4; lVar4 = (lVar4 - lVar8) + -1) {
          if (*piVar10 == -1) {
            while (lVar8 = lVar4 >> 1, piVar6[lVar8] == -1) {
              lVar4 = lVar8;
              if (lVar8 == 0) goto LAB_00b03bf0;
            }
          }
          else {
            while( true ) {
              lVar8 = lVar4 >> 1;
              if ((piVar6[lVar8] != -1) &&
                 (iVar3 = *(int *)(*(long *)(param_6 + 0x70) + 0x20),
                 lVar12 = *(long *)(*(long *)(param_6 + 0x70) + 8),
                 *(long *)(lVar12 + (ulong)(uint)(*piVar10 + iVar3) * 0x28 + 8) <
                 *(long *)(lVar12 + (ulong)(uint)(piVar6[lVar8] + iVar3) * 0x28 + 8))) break;
              lVar4 = lVar8;
              if (lVar8 == 0) goto LAB_00b03bf0;
            }
          }
          piVar6 = piVar6 + lVar8 + 1;
        }
LAB_00b03bf0:
        lVar4 = (long)piVar6 - (long)param_2;
        lVar8 = lVar4 >> 2;
        piVar5 = param_2;
        piVar13 = param_1;
        param_2 = piVar6;
LAB_00b03bfc:
        if ((piVar5 != param_2) && (piVar5 != piVar10)) {
          FUN_00b03540(piVar10,piVar5,param_2);
        }
        param_1 = (int *)((long)piVar10 + lVar4);
        param_4 = param_4 - lVar14;
        FUN_00b03b28(piVar13,piVar10,param_1,lVar14,lVar8,param_6);
        param_5 = param_5 - lVar8;
        if (param_5 == 0) {
          return;
        }
        if (param_4 == 0) {
          return;
        }
        if (param_4 + param_5 == 2) goto LAB_00b03d70;
      } while (param_5 < param_4);
LAB_00b03c6c:
      lVar8 = param_5 / 2;
      lVar4 = lVar8 * 4;
      piVar6 = param_2 + lVar8;
      lVar14 = (long)param_2 - (long)param_1 >> 2;
      piVar10 = param_1;
      while( true ) {
        piVar5 = param_2;
        piVar13 = param_1;
        if (lVar14 < 1) break;
        lVar7 = lVar14 >> 1;
        piVar11 = piVar10 + lVar7;
        iVar3 = piVar10[lVar7];
        lVar12 = lVar7;
        if (*piVar6 != -1) {
          do {
            lVar7 = lVar12;
            lVar12 = lVar7 >> 1;
            if (iVar3 == -1) {
              if (lVar7 == 0) {
                lVar14 = (long)piVar10 - (long)param_1 >> 2;
                param_2 = piVar6;
                goto LAB_00b03bfc;
              }
            }
            else {
              iVar1 = *(int *)(*(long *)(param_6 + 0x70) + 0x20);
              lVar9 = *(long *)(*(long *)(param_6 + 0x70) + 8);
              if (*(long *)(lVar9 + (ulong)(uint)(*piVar6 + iVar1) * 0x28 + 8) <=
                  *(long *)(lVar9 + (ulong)(uint)(iVar3 + iVar1) * 0x28 + 8)) break;
              if (lVar7 == 0) goto LAB_00b03d40;
            }
            piVar11 = piVar10 + lVar12;
            iVar3 = piVar10[lVar12];
            lVar14 = lVar7;
          } while( true );
        }
        piVar10 = piVar11 + 1;
        lVar14 = (lVar14 - lVar7) + -1;
      }
LAB_00b03d40:
      lVar14 = (long)piVar10 - (long)param_1 >> 2;
      param_2 = piVar6;
      goto LAB_00b03bfc;
    }
LAB_00b03d70:
    iVar3 = *param_2;
    iVar1 = *param_1;
    if ((iVar3 != -1) &&
       ((iVar1 == -1 ||
        (iVar2 = *(int *)(*(long *)(param_6 + 0x70) + 0x20),
        lVar4 = *(long *)(*(long *)(param_6 + 0x70) + 8),
        *(long *)(lVar4 + (ulong)(uint)(iVar1 + iVar2) * 0x28 + 8) <
        *(long *)(lVar4 + (ulong)(uint)(iVar3 + iVar2) * 0x28 + 8))))) {
      *param_1 = iVar3;
      *param_2 = iVar1;
    }
  }
  return;
}

