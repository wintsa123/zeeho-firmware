// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_004cf460
// address: 0x4cf460
// body: available
// range: 0x4cf460-0x4cf6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004cf460(long param_1,double *param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  
  if (param_3 != '\0') {
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
    uVar3 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
    if (1 < uVar4) {
      uVar7 = 1;
      do {
        bVar2 = true;
        switch(uVar3) {
        case 0:
          bVar2 = **(char **)(param_1 + 0x98) == (*(char **)(param_1 + 0x98))[uVar7];
          break;
        case 1:
          bVar2 = **(short **)(param_1 + 0x98) == (*(short **)(param_1 + 0x98))[uVar7];
          break;
        case 2:
          bVar2 = **(int **)(param_1 + 0x98) == (*(int **)(param_1 + 0x98))[uVar7];
          break;
        case 3:
          bVar2 = **(long **)(param_1 + 0x98) == (*(long **)(param_1 + 0x98))[uVar7];
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        if (!bVar2) {
          return 0;
        }
      } while (uVar1 < uVar4);
    }
    iVar5 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
    if (iVar5 == 2) {
      dVar10 = (double)FUN_004b6be0(**(undefined4 **)(param_1 + 0x98));
    }
    else if (iVar5 == 3) {
      dVar10 = **(double **)(param_1 + 0x98);
    }
    else if (iVar5 == 1) {
      FUN_004b69e0(**(undefined2 **)(param_1 + 0x98));
      dVar10 = (double)FUN_004b6be0();
    }
    else {
      dVar10 = 0.0;
    }
    *param_2 = dVar10;
    return 1;
  }
  if (*(int *)(param_1 + 0x48) == 0x43) {
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
    iVar5 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
    if (iVar5 == 2) {
      dVar10 = (double)FUN_004b6be0(**(undefined4 **)(param_1 + 0x98));
    }
    else if (iVar5 == 3) {
      dVar10 = **(double **)(param_1 + 0x98);
    }
    else {
      dVar10 = 0.0;
      if (iVar5 == 1) {
        FUN_004b69e0(**(undefined2 **)(param_1 + 0x98));
        dVar10 = (double)FUN_004b6be0();
      }
    }
    if (1 < uVar4) {
      lVar9 = 4;
      lVar8 = 2;
      do {
        iVar5 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
        if (iVar5 == 2) {
          dVar6 = (double)FUN_004b6be0(*(undefined4 *)(*(long *)(param_1 + 0x98) + lVar9));
        }
        else if (iVar5 == 3) {
          dVar6 = *(double *)(*(long *)(param_1 + 0x98) + lVar9 * 2);
        }
        else {
          dVar6 = 0.0;
          if (iVar5 == 1) {
            FUN_004b69e0(*(undefined2 *)(*(long *)(param_1 + 0x98) + lVar8));
            dVar6 = (double)FUN_004b6be0();
          }
        }
        if (dVar10 != dVar6) goto LAB_004cf48c;
        lVar8 = lVar8 + 2;
        lVar9 = lVar9 + 4;
      } while (lVar8 != ((ulong)(uVar4 - 2) + 2) * 2);
    }
    *param_2 = dVar10;
    uVar3 = 1;
  }
  else {
LAB_004cf48c:
    uVar3 = 0;
  }
  return uVar3;
}

