// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_01018310
// address: 0x1018310
// body: available
// range: 0x1018310-0x101839d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01018310(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 == 0) {
    return;
  }
  piVar7 = (int *)(param_2 + -4);
  if (*piVar7 < 0) {
    piVar7 = (int *)((int)piVar7 + *piVar7);
  }
  FUN_0101aab4(param_1);
  puVar1 = DAT_010183a0;
  piVar6 = (int *)*DAT_010183a0;
  if (piVar6 != (int *)0x0) {
    if (piVar6 <= piVar7) {
      while ((piVar4 = (int *)piVar6[1], piVar4 != (int *)0x0 && (piVar4 <= piVar7))) {
        piVar6 = piVar4;
      }
      piVar3 = (int *)((int)piVar6 + *piVar6);
      if (piVar3 == piVar7) {
        iVar2 = *piVar6 + *piVar7;
        *piVar6 = iVar2;
        if (piVar4 == (int *)((int)piVar6 + iVar2)) {
          iVar5 = piVar4[1];
          *piVar6 = *piVar4 + iVar2;
          piVar6[1] = iVar5;
        }
      }
      else if (piVar7 < piVar3) {
        *param_1 = 0xc;
      }
      else {
        if (piVar4 == (int *)((int)piVar7 + *piVar7)) {
          iVar2 = *piVar4;
          piVar4 = (int *)piVar4[1];
          *piVar7 = iVar2 + *piVar7;
        }
        piVar7[1] = (int)piVar4;
        piVar6[1] = (int)piVar7;
      }
      goto LAB_01018334;
    }
    if (piVar6 == (int *)((int)piVar7 + *piVar7)) {
      iVar2 = *piVar6;
      piVar6 = (int *)piVar6[1];
      *piVar7 = iVar2 + *piVar7;
    }
  }
  piVar7[1] = (int)piVar6;
  *puVar1 = piVar7;
LAB_01018334:
  FUN_0101aac4(param_1);
  return;
}

