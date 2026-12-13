// 功能：功能未能确认；函数体调用了 FUN_1002d9f0、FUN_1002d9fe。
// rea decompile_all
// name: FUN_10032898
// address: 0x10032898
// body: available
// range: 0x10032898-0x1003299f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032936 to 0x1002d9fe FUN_1002d9fe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032898(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int unaff_lr;
  
  iVar5 = DAT_100329a4;
  if (param_1 == (int *)0x0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1[-3] != DAT_100329a0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  param_1[-1] = unaff_lr;
  param_1[-3] = iVar5;
  iVar10 = param_1[-2];
  uVar3 = FUN_1002d9f0(0x20);
  iVar5 = DAT_100329ac;
  puVar2 = DAT_100329a8;
  iVar7 = 0;
  iVar6 = DAT_100329a8[2];
  puVar1 = DAT_100329a8;
  do {
    piVar8 = (int *)*puVar1;
    if (piVar8 <= param_1) {
      while (param_1 <= (int *)(iVar6 + (int)piVar8)) {
        if (piVar8 != (int *)0x0) {
          if (param_1 == piVar8) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          piVar4 = param_1 + -3;
          piVar12 = (int *)0x0;
          goto LAB_100328fe;
        }
      }
    }
    if (iVar7 != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar7 = 1;
    iVar6 = DAT_100329a8[3];
    puVar1 = DAT_100329a8 + 1;
  } while( true );
LAB_100328fe:
  piVar9 = piVar8;
  if (*piVar9 != DAT_100329ac) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar6 = piVar9[1];
  if ((int *)(iVar6 + (int)piVar9) == piVar4) {
    iVar6 = iVar6 + iVar10;
    iVar5 = piVar9[3];
    piVar9[1] = iVar6;
    if (iVar5 == (int)piVar9 + iVar6) {
      iVar11 = *(int *)(iVar5 + 4);
      piVar9[3] = *(int *)(iVar5 + 0xc);
      piVar9[1] = iVar6 + iVar11;
      if (*(int *)(iVar5 + 0xc) != 0) {
        *(int **)(*(int *)(iVar5 + 0xc) + 0x10) = piVar9;
      }
    }
LAB_10032922:
    puVar2[iVar7 + 4] = puVar2[iVar7 + 4] - iVar10;
    FUN_1002d9fe(uVar3);
    return;
  }
  if (piVar4 < piVar9) {
    if (piVar12 == (int *)0x0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    piVar12[3] = (int)piVar4;
    param_1[1] = (int)piVar12;
    param_1[-3] = iVar5;
    if (piVar9 == (int *)((int)piVar4 + iVar10)) {
      *param_1 = piVar9[3];
      if (piVar9[3] != 0) {
        *(int **)(piVar9[3] + 0x10) = piVar4;
      }
      param_1[-2] = iVar6 + iVar10;
    }
    else {
      *param_1 = (int)piVar9;
      piVar9[4] = (int)piVar4;
      param_1[-2] = iVar10;
    }
    goto LAB_10032922;
  }
  if ((int *)piVar9[3] == (int *)0x0) {
    piVar9[3] = (int)piVar4;
    *param_1 = 0;
    param_1[1] = (int)piVar9;
    param_1[-3] = iVar5;
    param_1[-2] = iVar10;
    goto LAB_10032922;
  }
  piVar8 = (int *)piVar9[3];
  piVar12 = piVar9;
  goto LAB_100328fe;
}

