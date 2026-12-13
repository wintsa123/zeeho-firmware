// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0098534c
// address: 0x98534c
// body: available
// range: 0x98534c-0x9854ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098534c(long param_1,long param_2,ulong param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  long lVar10;
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar5 = param_2;
    do {
      lVar6 = lVar5 + 1;
      lVar4 = lVar6 * 2;
      plVar8 = (long *)(param_1 + lVar6 * 0x10);
      lVar7 = *(long *)(param_1 + lVar6 * 0x10);
      piVar2 = *(int **)(lVar7 + 0x60);
      piVar3 = *(int **)(plVar8[-1] + 0x60);
      piVar9 = *(int **)(plVar8[-1] + 0x68);
      lVar6 = (long)piVar9 - (long)piVar3;
      piVar1 = *(int **)(lVar7 + 0x68);
      if (lVar6 >> 2 < (long)*(int **)(lVar7 + 0x68) - (long)piVar2 >> 2) {
        piVar1 = (int *)((long)piVar2 + lVar6);
      }
      for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
        if (*piVar2 < *piVar3) goto LAB_009853d4;
        if (*piVar3 < *piVar2) goto LAB_009853e0;
        piVar3 = piVar3 + 1;
      }
      if (piVar9 != piVar3) {
LAB_009853d4:
        lVar4 = lVar4 + -1;
        plVar8 = (long *)(param_1 + lVar4 * 8);
        lVar7 = *(long *)(param_1 + lVar4 * 8);
      }
LAB_009853e0:
      *(long *)(param_1 + lVar5 * 8) = lVar7;
      if (lVar10 <= lVar4) goto LAB_009853f4;
      lVar5 = lVar4;
    } while( true );
  }
  plVar8 = (long *)(param_1 + param_2 * 8);
  lVar4 = param_2;
  if ((param_3 & 1) != 0) goto LAB_00985410;
LAB_009853f8:
  if (lVar4 == (long)(param_3 - 2) / 2) {
    lVar10 = lVar4 + 1;
    lVar4 = lVar10 * 2 + -1;
    *plVar8 = *(long *)(param_1 + lVar10 * 0x10 + -8);
    plVar8 = (long *)(param_1 + lVar4 * 8);
  }
joined_r0x00985438:
  if (param_2 < lVar4) {
    do {
      lVar10 = (lVar4 + -1) / 2;
      lVar6 = *(long *)(param_1 + lVar10 * 8);
      plVar8 = (long *)(param_1 + lVar10 * 8);
      piVar3 = *(int **)(param_4 + 0x60);
      piVar2 = *(int **)(lVar6 + 0x60);
      lVar5 = (long)*(int **)(param_4 + 0x68) - (long)piVar3;
      piVar1 = *(int **)(lVar6 + 0x68);
      if (lVar5 >> 2 < (long)*(int **)(lVar6 + 0x68) - (long)piVar2 >> 2) {
        piVar1 = (int *)((long)piVar2 + lVar5);
      }
      if (piVar2 == piVar1) {
LAB_009854c4:
        if (*(int **)(param_4 + 0x68) == piVar3) {
LAB_009854b8:
          *(long *)(param_1 + lVar4 * 8) = param_4;
          return;
        }
      }
      else if (*piVar3 <= *piVar2) {
        if (*piVar3 < *piVar2) goto LAB_009854b8;
        while( true ) {
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
          if (piVar2 == piVar1) break;
          if (*piVar2 < *piVar3) goto LAB_009854cc;
          if (*piVar3 < *piVar2) goto LAB_009854b8;
        }
        goto LAB_009854c4;
      }
LAB_009854cc:
      *(long *)(param_1 + lVar4 * 8) = lVar6;
      if (lVar10 <= param_2) break;
      lVar4 = lVar10;
    } while( true );
  }
LAB_00985410:
  *plVar8 = param_4;
  return;
LAB_009853f4:
  if ((param_3 & 1) == 0) goto LAB_009853f8;
  goto joined_r0x00985438;
}

