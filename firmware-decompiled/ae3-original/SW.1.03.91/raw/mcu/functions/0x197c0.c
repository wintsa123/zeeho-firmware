// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// rea decompile_all
// name: FUN_000197c0
// address: 0x197c0
// body: available
// range: 0x197c0-0x198db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_000197c0(uint param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  FUN_0001a87c();
  piVar3 = DAT_000198e8;
  if (*DAT_000198dc == 0) {
    if (((uint)DAT_000198ec & 7) == 0) {
      iVar9 = 0x8c00;
      puVar2 = DAT_000198ec;
    }
    else {
      puVar2 = (undefined4 *)((int)DAT_000198ec + 7U & 0xfffffff8);
      iVar9 = (int)DAT_000198ec + (0x8c00 - (int)puVar2);
    }
    *DAT_000198e8 = (int)puVar2;
    piVar3[1] = 0;
    puVar5 = (undefined4 *)((int)puVar2 + iVar9 + -8 & 0xfffffff8);
    *DAT_000198dc = (int)puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    uVar7 = (int)puVar5 - (int)puVar2;
    puVar2[1] = uVar7;
    *puVar2 = puVar5;
    *DAT_000198f0 = uVar7;
    *DAT_000198e4 = uVar7;
    *DAT_000198e0 = 0x80000000;
  }
  uVar7 = *DAT_000198e0;
  if (((uVar7 & param_1) == 0) && (param_1 != 0)) {
    uVar4 = param_1 + 8;
    if ((param_1 & 7) != 0) {
      uVar4 = (uVar4 & 0xfffffff8) + 8;
    }
    if ((uVar4 != 0) && (uVar8 = *DAT_000198e4, uVar4 <= uVar8)) {
      piVar3 = DAT_000198e8;
      piVar6 = (int *)*DAT_000198e8;
      while (((uint)piVar6[1] < uVar4 && ((int *)*piVar6 != (int *)0x0))) {
        piVar3 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      if ((int *)*DAT_000198dc != piVar6) {
        iVar9 = *piVar3;
        *piVar3 = *piVar6;
        if (0x10 < piVar6[1] - uVar4) {
          if (((int)piVar6 + uVar4 & 7) != 0) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          *(uint *)((int)piVar6 + uVar4 + 4) = piVar6[1] - uVar4;
          piVar6[1] = uVar4;
          FUN_00019760();
        }
        uVar4 = piVar6[1];
        uVar8 = uVar8 - uVar4;
        *DAT_000198e4 = uVar8;
        if (uVar8 < *DAT_000198f0) {
          *DAT_000198f0 = uVar8;
        }
        piVar6[1] = uVar7 | uVar4;
        *piVar6 = 0;
        *DAT_000198f4 = *DAT_000198f4 + 1;
        FUN_0001a99c();
        if ((iVar9 + 8U & 7) == 0) {
          return iVar9 + 8U;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x50);
        }
        InstructionSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xf);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
  }
  FUN_0001a99c();
  return 0;
}

