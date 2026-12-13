// 功能：功能未能确认；函数体调用了 FUN_10022456、FUN_10028468。
// rea decompile_all
// name: FUN_1002582a
// address: 0x1002582a
// body: available
// range: 0x1002582a-0x10025955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1002594a to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1002582a(undefined4 *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar3 + 1;
    puVar4 = (undefined4 *)(*(int *)(param_2 + 8) + iVar3 * 0x10);
    *puVar4 = *param_1;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 1);
    puVar4[2] = param_1[3];
    uVar2 = FUN_10022456(param_3,param_1[3]);
    puVar4[3] = uVar2;
    if (puVar4[3] == 0) {
      return 0;
    }
    FUN_10028468(puVar4[3],param_1[4],puVar4[2]);
    return 1;
  }
  iVar5 = param_2 + *(int *)(iVar3 + 0x10);
  bVar1 = *(byte *)(iVar3 + 8);
  if (bVar1 == 1) {
LAB_100258d8:
    if ((*(uint *)(iVar3 + 0x1c) & 4) == 0) {
      uVar2 = FUN_10025432(param_1,iVar5,param_2,param_3);
    }
    else {
      uVar2 = FUN_100252f0(param_1,iVar5,param_2,param_3);
    }
    return uVar2;
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar2 = FUN_10024f9a(param_1,iVar5,param_3,1);
      return uVar2;
    }
  }
  else {
    if (bVar1 == 2) {
      if ((*(char *)(param_1 + 1) == '\x02') &&
         (((*(uint *)(iVar3 + 0x1c) & 1) != 0 ||
          (iVar3 = FUN_100257f8(*(undefined1 *)(iVar3 + 9)), iVar3 != 0)))) {
        uVar2 = FUN_1002552c(param_1,iVar5,param_2);
        return uVar2;
      }
      uVar2 = FUN_10025476(param_1,iVar5,param_2,param_3);
      return uVar2;
    }
    if (bVar1 == 3) goto LAB_100258d8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10028378(DAT_10025964,DAT_10025960,DAT_1002595c,DAT_10025958);
}

