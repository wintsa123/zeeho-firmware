// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0094d0e0
// address: 0x94d0e0
// body: available
// range: 0x94d0e0-0x94d33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094d0e0(int *param_1,int *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_0094d218;
      do {
        lVar11 = param_4 / 2;
        piVar8 = param_1 + lVar11 * 6;
        lVar10 = (param_3 - (long)param_2 >> 3) * -0x5555555555555555;
        piVar9 = param_2;
        while (0 < lVar10) {
          lVar7 = lVar10 >> 1;
          lVar13 = lVar7;
          if (piVar9[lVar7 * 6] < *piVar8) {
            lVar13 = lVar10;
          }
          else {
            while( true ) {
              lVar7 = lVar13 >> 1;
              if (lVar13 == 0) goto LAB_0094d1b0;
              if (piVar9[lVar7 * 6] < *piVar8) break;
              lVar13 = lVar7;
            }
          }
          piVar9 = piVar9 + lVar7 * 6 + 6;
          lVar10 = (lVar13 - lVar7) + -1;
        }
LAB_0094d1b0:
        lVar10 = (long)piVar9 - (long)param_2;
        lVar13 = (lVar10 >> 3) * -0x5555555555555555;
        piVar4 = param_2;
        piVar12 = param_1;
        param_2 = piVar9;
        while( true ) {
          param_1 = (int *)((long)piVar8 + lVar10);
          param_4 = param_4 - lVar11;
          FUN_0094cf00(piVar8,piVar4,param_2);
          FUN_0094d0e0(piVar12,piVar8,param_1,lVar11,lVar13,param_6);
          param_5 = param_5 - lVar13;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_0094d2e4;
          if (param_5 < param_4) break;
LAB_0094d218:
          lVar13 = param_5 / 2;
          lVar10 = lVar13 * 0x18;
          lVar11 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
          piVar8 = param_1;
          while (0 < lVar11) {
            lVar6 = lVar11 >> 1;
            iVar3 = param_2[lVar13 * 6];
            lVar7 = lVar6;
            if (iVar3 < piVar8[lVar6 * 6]) {
              while( true ) {
                lVar6 = lVar7 >> 1;
                if (lVar7 == 0) goto LAB_0094d298;
                if (piVar8[lVar6 * 6] <= iVar3) break;
                lVar7 = lVar6;
              }
            }
            else {
              lVar7 = lVar11;
            }
            piVar8 = piVar8 + lVar6 * 6 + 6;
            lVar11 = (lVar7 - lVar6) + -1;
          }
LAB_0094d298:
          lVar11 = ((long)piVar8 - (long)param_1 >> 3) * -0x5555555555555555;
          piVar4 = param_2;
          piVar12 = param_1;
          param_2 = param_2 + lVar13 * 6;
        }
      } while( true );
    }
LAB_0094d2e4:
    if (*param_2 < *param_1) {
      uVar5 = *(undefined8 *)(param_2 + 2);
      uVar1 = *(undefined8 *)param_1;
      uVar2 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)param_1 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 2) = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_2 + 4) = uVar5;
      *(undefined8 *)param_2 = uVar1;
      *(undefined8 *)(param_2 + 2) = uVar2;
    }
  }
  return;
}

