// 功能：功能未能确认；可见将 2 写入 iVar3 偏移 0x52 处的操作。
// rea decompile_all
// name: FUN_10011a74
// address: 0x10011a74
// body: available
// range: 0x10011a74-0x10011c7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10011c5e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10011c6c to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10011c7a to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011a74(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 auStack_2c [12];
  
  uVar2 = DAT_10011c80;
  do {
    FUN_10013880(auStack_2c,uVar2);
LAB_10011a86:
    do {
      iVar3 = FUN_1001388c(auStack_2c);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_100138b0(auStack_2c);
      if (*(char *)(iVar3 + 4) == '\x02') {
        if (((*(char *)(iVar3 + 0x20) != '\f') || (*(int *)(iVar3 + 0x4c) == 0)) ||
           (*(short *)(iVar3 + 0x58) == 0)) goto LAB_10011a86;
        iVar4 = FUN_1000a658(*(undefined2 *)(iVar3 + 0x24));
      }
      else {
        if ((*(char *)(iVar3 + 4) != '\x03') || (*(char *)(iVar3 + 0xc) == '\0')) goto LAB_10011a86;
        iVar4 = FUN_1000a4a4();
      }
    } while (iVar4 == 0);
    FUN_1001384c(uVar2,iVar3);
    thunk_FUN_10013836(uVar2,iVar3);
    if (*(char *)(iVar3 + 4) == '\x02') {
      if (*(int *)(iVar3 + 0x4c) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10011c8c,0x140c,DAT_10011c94,DAT_10011c98);
      }
      if (*(short *)(iVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10011c8c,0x140d,DAT_10011c94,DAT_10011c90);
      }
      FUN_1000a680();
      iVar4 = FUN_1000a798();
      uVar5 = (uint)*(ushort *)(iVar3 + 0x52);
      iVar9 = iVar4 + 8;
      if (uVar5 == 0) {
        *(undefined2 *)(iVar3 + 0x52) = 2;
        FUN_1000d83c(iVar9,0,*(undefined2 *)(iVar3 + 0x50));
        uVar5 = (uint)*(ushort *)(iVar3 + 0x52);
        iVar9 = iVar4 + 10;
        iVar7 = 2;
      }
      else {
        iVar7 = 0;
      }
      uVar5 = FUN_1000d99c((*(ushort *)(iVar3 + 0x50) + 2) - uVar5,
                           (uint)*(ushort *)(iVar3 + 0x56) - iVar7);
      FUN_10028468(iVar9,*(int *)(iVar3 + 0x4c) + (*(ushort *)(iVar3 + 0x52) - 2));
      uVar8 = iVar7 + (uVar5 & 0xffff) & 0xffff;
      *(short *)(iVar3 + 0x52) = (short)uVar5 + *(short *)(iVar3 + 0x52);
      uVar1 = *(undefined2 *)(iVar3 + 0x30);
      FUN_1000d83c(iVar4,0,*(undefined2 *)(iVar3 + 0x24));
      FUN_1000d83c(iVar4,2,uVar8 + 4 & 0xffff);
      FUN_1000d83c(iVar4,4,uVar8);
      FUN_1000d83c(iVar4,6,uVar1);
      *(short *)(iVar3 + 0x58) = *(short *)(iVar3 + 0x58) + -1;
      if ((uint)*(ushort *)(iVar3 + 0x52) < *(ushort *)(iVar3 + 0x50) + 2) {
        FUN_1000a6d0(uVar8 + 8);
      }
      else {
        *(undefined4 *)(iVar3 + 0x4c) = 0;
        FUN_1000a6d0(uVar8 + 8);
        local_2f = 2;
        local_30 = 0x7a;
        FUN_1000d83c(&local_30,2,*(undefined2 *)(iVar3 + 6));
        (**(code **)(iVar3 + 8))(4,*(undefined2 *)(iVar3 + 6),&local_30);
        if ((*(char *)(iVar3 + 0xc) != '\0') && (*(int *)(iVar3 + 0x4c) == 0)) {
          *(undefined1 *)(iVar3 + 0xc) = 0;
          local_2f = 2;
          local_30 = 0x79;
          FUN_1000d83c(&local_30,2,*(undefined2 *)(iVar3 + 6));
          (**(code **)(iVar3 + 8))(4,*(undefined2 *)(iVar3 + 6),&local_30);
        }
      }
    }
    else {
      if (*(char *)(iVar3 + 4) != '\x03') {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10011c8c,0xad9,DAT_10011c88,DAT_10011c84);
      }
      uVar1 = *(undefined2 *)(iVar3 + 6);
      *(undefined1 *)(iVar3 + 0xc) = 0;
      pcVar6 = *(code **)(iVar3 + 8);
      local_30 = 0x79;
      local_2f = 2;
      FUN_1000d83c(&local_30,2,uVar1);
      (*pcVar6)(4,uVar1,&local_30);
    }
  } while( true );
}

