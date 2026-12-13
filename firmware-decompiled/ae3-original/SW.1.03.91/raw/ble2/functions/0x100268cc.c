// 功能：功能未能确认；函数体调用了 FUN_100268cc。
// rea decompile_all
// name: FUN_100268cc
// address: 0x100268cc
// body: available
// range: 0x100268cc-0x10026ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100268cc(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)*param_1 != DAT_10026ae8)) {
    uVar4 = 0;
  }
  else {
    for (local_c = 0; local_c < *(uint *)(*param_1 + 0x18); local_c = local_c + 1) {
      iVar5 = *(int *)(*param_1 + 0x1c) + local_c * 0x2c;
      cVar1 = *(char *)(iVar5 + 9);
      cVar2 = *(char *)(iVar5 + 8);
      piVar6 = (int *)((int)param_1 + *(int *)(iVar5 + 0x10));
      if (((*(uint *)(iVar5 + 0x1c) & 4) == 0) ||
         (*(int *)(iVar5 + 4) == *(int *)((int)param_1 + *(int *)(iVar5 + 0xc)))) {
        if (cVar2 == '\x02') {
          puVar7 = (uint *)((int)param_1 + *(int *)(iVar5 + 0xc));
          if ((*puVar7 != 0) && (*piVar6 == 0)) {
            return 0;
          }
          if (cVar1 == '\x10') {
            iVar5 = *piVar6;
            for (local_10 = 0; local_10 < *puVar7; local_10 = local_10 + 1) {
              iVar3 = FUN_100268cc(*(undefined4 *)(iVar5 + local_10 * 4));
              if (iVar3 == 0) {
                return 0;
              }
            }
          }
          else if (cVar1 == '\x0e') {
            for (local_14 = 0; local_14 < *puVar7; local_14 = local_14 + 1) {
              if (*(int *)(*piVar6 + local_14 * 4) == 0) {
                return 0;
              }
            }
          }
          else if (cVar1 == '\x0f') {
            for (local_18 = 0; local_18 < *puVar7; local_18 = local_18 + 1) {
              if ((*(int *)(*piVar6 + local_18 * 8) != 0) &&
                 (*(int *)(*piVar6 + local_18 * 8 + 4) == 0)) {
                return 0;
              }
            }
          }
        }
        else if (cVar1 == '\x10') {
          if (((cVar2 == '\0') || (*piVar6 != 0)) && (iVar5 = FUN_100268cc(*piVar6), iVar5 == 0)) {
            return 0;
          }
        }
        else if (cVar1 == '\x0e') {
          if ((cVar2 == '\0') && (*piVar6 == 0)) {
            return 0;
          }
        }
        else if ((cVar1 == '\x0f') &&
                ((((cVar2 == '\0' || (*(int *)((int)param_1 + *(int *)(iVar5 + 0xc)) == 1)) &&
                  (*piVar6 != 0)) && (piVar6[1] == 0)))) {
          return 0;
        }
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

