// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// rea decompile_all
// name: FUN_1003272c
// address: 0x1003272c
// body: available
// range: 0x1003272c-0x10032879 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_1003272c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_lr;
  uint uVar9;
  
  iVar6 = DAT_1003287c;
  uVar1 = FUN_1002d9f0(0x20);
  piVar5 = *(int **)(iVar6 + param_1 * 4);
  if (piVar5 == (int *)0x0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar8 = 0;
  uVar9 = (param_2 + 3U & 0xfffffffc) + 0xc;
  if (uVar9 < 0x14) {
    uVar9 = 0x14;
  }
  piVar7 = (int *)0x0;
  do {
    if (*piVar5 != DAT_10032880) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar3 = piVar5[1];
    iVar8 = iVar8 + uVar3;
    if ((uVar9 <= uVar3) && ((uVar9 + 0x14 <= uVar3 || (piVar5[4] != 0)))) {
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar5;
      }
      else if (uVar3 < (uint)piVar7[1]) {
        piVar7 = piVar5;
      }
    }
    piVar5 = (int *)piVar5[3];
  } while (piVar5 != (int *)0x0);
  if (piVar7 == (int *)0x0) {
    *(int *)(iVar6 + (param_1 + 4) * 4) = *(int *)(iVar6 + (param_1 + 2) * 4) - iVar8;
    uVar9 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x14);
    if (*(uint *)(iVar6 + 0x20) < uVar9) {
      *(uint *)(iVar6 + 0x20) = uVar9;
    }
    disableIRQinterrupts();
    FUN_10034140();
    thunk_FUN_1002ac44(DAT_10032888,param_1,param_2);
    thunk_FUN_1002ac44(DAT_1003288c,param_1);
    thunk_FUN_10021a4c(0);
    thunk_FUN_1002ad78(DAT_10032890);
    thunk_FUN_1002ac44(DAT_10032894,param_1);
    thunk_FUN_10021a4c(1);
    FUN_10031f78();
    piVar7 = (int *)0x0;
    goto LAB_100327ee;
  }
  uVar3 = piVar7[1];
  if (uVar3 < uVar9 + 0x14) {
    uVar9 = uVar3;
  }
  uVar2 = *(uint *)(iVar6 + (param_1 + 6) * 4);
  uVar4 = (*(int *)(iVar6 + (param_1 + 2) * 4) - iVar8) + uVar9;
  *(uint *)(iVar6 + (param_1 + 4) * 4) = uVar4;
  if (uVar2 < uVar4) {
    *(uint *)(iVar6 + (param_1 + 6) * 4) = uVar4;
  }
  uVar2 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x14);
  if (*(uint *)(iVar6 + 0x20) < uVar2) {
    *(uint *)(iVar6 + 0x20) = uVar2;
    if (uVar3 == uVar9) goto LAB_1003280c;
LAB_100327da:
    piVar7[1] = uVar3 - uVar9;
    piVar7 = (int *)((int)piVar7 + (uVar3 - uVar9));
  }
  else {
    if (uVar3 != uVar9) goto LAB_100327da;
LAB_1003280c:
    iVar6 = piVar7[4];
    if (iVar6 == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(int *)(iVar6 + 0xc) = piVar7[3];
    if (piVar7[3] != 0) {
      *(int *)(piVar7[3] + 0x10) = iVar6;
    }
  }
  *piVar7 = DAT_10032884;
  piVar7[1] = uVar9;
  piVar7[2] = unaff_lr;
  piVar7 = piVar7 + 3;
LAB_100327ee:
  FUN_1002d9fe(uVar1);
  return piVar7;
}

