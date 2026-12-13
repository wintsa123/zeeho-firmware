// 功能：功能未能确认；可见将 param_6 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_10015110
// address: 0x10015110
// body: available
// range: 0x10015110-0x100152b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x100151b4 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10015296 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100152a2 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100152ae to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10015110(int param_1,uint param_2,int param_3,undefined4 param_4,byte param_5,
                 undefined1 param_6,uint *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  
  uVar8 = (uint)param_5;
  uVar13 = param_4;
  if (uVar8 == 0x20) {
    FUN_1000d83c(param_1,0,(param_2 | param_3 << 0xc) & 0xffff,param_4,param_4);
    FUN_1000d83c(param_1,6,param_4);
    pcVar11 = DAT_100152c4;
    bVar1 = true;
    cVar4 = '2';
    *(undefined1 *)(param_1 + 9) = param_6;
    *(undefined1 *)(param_1 + 8) = 5;
  }
  else {
    if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_100152c0,0x5c,DAT_100152bc,DAT_100152c8);
    }
    if (0x1a < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_100152c0,0x5f,DAT_100152bc,DAT_100152d0);
    }
    pcVar11 = *(char **)(DAT_100152b4 + (uVar8 - 1) * 4);
    if (pcVar11 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_100152c0,99,DAT_100152bc,DAT_100152cc);
    }
    FUN_1000d83c(param_1,0,(param_2 | param_3 << 0xc) & 0xffff,DAT_100152b4,param_4);
    FUN_1000d83c(param_1,6,param_4);
    *(byte *)(param_1 + 8) = param_5;
    *(undefined1 *)(param_1 + 9) = param_6;
    cVar4 = *pcVar11;
    if (cVar4 == '\0') {
      uVar10 = 4;
      uVar3 = 8;
      uVar7 = 0xc;
      uVar8 = 0;
      uVar6 = 0;
      goto LAB_100151f0;
    }
    bVar1 = false;
  }
  uVar7 = 0xc;
LAB_100151a0:
  do {
    if (cVar4 == 'C') {
      psVar5 = (short *)*param_7;
      puVar9 = param_7 + 1;
      if (*psVar5 != -1) {
        do {
          FUN_1000d83c(param_1,uVar7);
          psVar5 = psVar5 + 1;
          uVar7 = uVar7 + 2 & 0xffff;
        } while (*psVar5 != -1);
        pcVar11 = pcVar11 + 1;
        cVar4 = *pcVar11;
        param_7 = puVar9;
        if (cVar4 == '\0') break;
        goto LAB_100151a0;
      }
    }
    else if (cVar4 == 'D') {
      puVar9 = param_7 + 2;
      uVar8 = *param_7 & 0xffff;
      if (bVar1) {
        if (uVar8 != 0) {
          puVar2 = (undefined1 *)(param_7[1] - 1);
          puVar12 = puVar2 + uVar8;
          uVar6 = uVar7;
          do {
            puVar2 = puVar2 + 1;
            *(undefined1 *)(param_1 + uVar6) = *puVar2;
            *(undefined1 *)(param_1 + (uVar6 + 1 & 0xffff)) = 0;
            uVar6 = uVar6 + 2 & 0xffff;
          } while (puVar12 != puVar2);
          uVar7 = uVar7 + uVar8 * 2 & 0xffff;
        }
      }
      else {
        FUN_10028468(param_1 + uVar7,param_7[1],*param_7 & 0xffff);
      }
      uVar7 = uVar7 + uVar8 & 0xffff;
    }
    else {
      if (cVar4 != '2') {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_100152c0,0x91,DAT_100152bc,DAT_100152b8);
      }
      uVar8 = *param_7;
      uVar6 = uVar7 + 1;
      *(char *)(param_1 + uVar7) = (char)uVar8;
      puVar9 = param_7 + 1;
      uVar7 = uVar7 + 2 & 0xffff;
      *(char *)(param_1 + (uVar6 & 0xffff)) = (char)(uVar8 >> 8);
    }
    pcVar11 = pcVar11 + 1;
    cVar4 = *pcVar11;
    param_7 = puVar9;
  } while (cVar4 != '\0');
  uVar8 = uVar7 - 0xc;
  uVar3 = uVar7 - 4 & 0xffff;
  uVar10 = uVar7 - 8 & 0xffff;
  uVar6 = uVar8 & 0xffff;
LAB_100151f0:
  FUN_1000d83c(param_1,2,uVar3,uVar8,uVar13);
  FUN_1000d83c(param_1,4,uVar10);
  FUN_1000d83c(param_1,10,uVar6);
  return uVar7;
}

