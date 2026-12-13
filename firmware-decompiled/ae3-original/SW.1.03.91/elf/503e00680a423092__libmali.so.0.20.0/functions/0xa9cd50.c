// 功能：功能未能确认；函数体调用了 FUN_008c2624、FUN_008c11a4。
// rea decompile_all
// name: FUN_00a9cd50
// address: 0xa9cd50
// body: available
// range: 0xa9cd50-0xa9cea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a9cd50(long *param_1,undefined8 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *local_8;
  
  piVar12 = (int *)*param_2;
  piVar1 = piVar12 + *(uint *)(param_2 + 1);
  if (piVar12 == piVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 2);
      lVar6 = *param_1;
      if (uVar2 == 0) {
LAB_00a9cdbc:
        uVar2 = uVar2 * 2;
LAB_00a9cdc0:
        FUN_008c2624(param_1,uVar2);
        FUN_008c11a4(param_1,piVar12,&local_8);
        iVar4 = (int)param_1[1] + 1;
        piVar7 = local_8;
LAB_00a9ce34:
        *(int *)(param_1 + 1) = iVar4;
        if (*piVar7 != -1) {
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
        }
        uVar3 = 1;
        *piVar7 = *piVar12;
      }
      else {
        iVar4 = *piVar12;
        uVar5 = (ulong)(iVar4 * 0x25 & uVar2 - 1);
        piVar7 = (int *)(lVar6 + uVar5 * 4);
        iVar9 = *(int *)(lVar6 + uVar5 * 4);
        if (iVar4 != iVar9) {
          if (iVar9 != -1) {
            iVar10 = 1;
            piVar11 = (int *)0x0;
            piVar8 = piVar7;
            do {
              uVar5 = (ulong)((int)uVar5 + iVar10 & uVar2 - 1);
              if ((piVar11 == (int *)0x0) && (iVar9 == -2)) {
                piVar11 = piVar8;
              }
              iVar9 = *(int *)(lVar6 + uVar5 * 4);
              iVar10 = iVar10 + 1;
              piVar8 = (int *)(lVar6 + uVar5 * 4);
              if (iVar4 == iVar9) goto LAB_00a9cda4;
            } while (iVar9 != -1);
            piVar7 = piVar11;
            if (piVar11 == (int *)0x0) {
              piVar7 = piVar8;
            }
          }
          iVar4 = (int)param_1[1] + 1;
          if (uVar2 * 3 <= (uint)(iVar4 * 4)) goto LAB_00a9cdbc;
          if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar4 <= uVar2 >> 3) goto LAB_00a9cdc0;
          goto LAB_00a9ce34;
        }
      }
LAB_00a9cda4:
      piVar12 = piVar12 + 1;
    } while (piVar12 != piVar1);
  }
  return uVar3;
}

