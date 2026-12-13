// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00b13fdc
// address: 0xb13fdc
// body: available
// range: 0xb13fdc-0xb1419f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b13fdc(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x87 < lVar4) {
    puVar6 = param_2;
    if (param_3 != 0) {
      do {
        piVar7 = (int *)param_1[1];
        param_3 = param_3 + -1;
        iVar1 = *piVar7;
        iVar2 = *(int *)puVar6[-1];
        iVar3 = *(int *)param_1[lVar4 >> 4];
        if (iVar1 < iVar3) {
          if (iVar2 <= iVar3) {
            if (iVar1 < iVar2) goto LAB_00b14044;
            goto LAB_00b14120;
          }
LAB_00b14104:
          uVar9 = *param_1;
          *param_1 = (int *)param_1[lVar4 >> 4];
          param_1[lVar4 >> 4] = uVar9;
          piVar7 = (int *)*param_1;
          piVar10 = (int *)puVar6[-1];
          piVar8 = (int *)param_1[1];
        }
        else if (iVar1 < iVar2) {
LAB_00b14120:
          piVar8 = (int *)*param_1;
          param_1[1] = piVar8;
          *param_1 = piVar7;
          piVar10 = (int *)puVar6[-1];
        }
        else {
          if (iVar2 <= iVar3) goto LAB_00b14104;
LAB_00b14044:
          piVar10 = (int *)*param_1;
          *param_1 = (int *)puVar6[-1];
          puVar6[-1] = piVar10;
          piVar7 = (int *)*param_1;
          piVar8 = (int *)param_1[1];
        }
        puVar5 = puVar6;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          iVar1 = *piVar8;
          while (iVar1 < *piVar7) {
            param_2 = param_2 + 1;
            piVar8 = (int *)*param_2;
            iVar1 = *piVar8;
          }
          puVar5 = puVar5 + -1;
          iVar1 = *piVar10;
          while (*piVar7 < iVar1) {
            puVar5 = puVar5 + -1;
            piVar10 = (int *)*puVar5;
            iVar1 = *piVar10;
          }
          if (puVar5 <= param_2) break;
          *param_2 = piVar10;
          *puVar5 = piVar8;
          piVar10 = (int *)puVar5[-1];
          piVar7 = (int *)*param_1;
          piVar8 = (int *)param_2[1];
        }
        FUN_00b13fdc(param_2,puVar6,param_3,param_4);
        lVar4 = (long)param_2 - (long)param_1;
        if (lVar4 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        puVar6 = param_2;
      } while( true );
    }
    for (lVar11 = (lVar4 >> 3) + -2 >> 1; FUN_00b13edc(param_1,lVar11,lVar4 >> 3,param_1[lVar11]),
        lVar11 != 0; lVar11 = lVar11 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar9 = *param_2;
      *param_2 = *param_1;
      FUN_00b13edc(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar9);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

