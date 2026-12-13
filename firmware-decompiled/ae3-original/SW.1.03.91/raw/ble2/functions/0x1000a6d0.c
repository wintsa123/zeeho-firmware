// 功能：功能未能确认；可见将 param_1 写入 iVar4 偏移 0x254 处的操作。
// rea decompile_all
// name: FUN_1000a6d0
// address: 0x1000a6d0
// body: available
// range: 0x1000a524-0x1000a653 inclusive
// range: 0x1000a6d0-0x1000a785 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1000a650 to 0x1000a0e4 FUN_1000a0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000a774 to 0x1000a0e4 FUN_1000a0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000a782 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1000a6d0(undefined2 param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;
  undefined2 local_2c [4];
  undefined2 local_24 [8];
  
  piVar5 = DAT_1000a788;
  if (*(char *)(*DAT_1000a788 + 0x251) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_10028378(DAT_1000a794,0x3e6,DAT_1000a790,DAT_1000a78c);
  }
  uVar1 = FUN_1000d814(*(undefined4 *)(*DAT_1000a788 + 0x44),0);
  FUN_10013880(local_24,*piVar5 + 0x14);
  do {
    iVar3 = FUN_1001388c(local_24);
    if (iVar3 == 0) {
      if (*(char *)(*piVar5 + 0x251) != '\0') {
        *(undefined1 *)(*piVar5 + 0x251) = 0;
        local_24[0] = 0x6e;
        FUN_1000a100(local_24,2);
        return 2;
      }
      goto LAB_1000a774;
    }
    iVar3 = FUN_100138b0(local_24);
  } while (*(ushort *)(iVar3 + 10) != (uVar1 & 0xfff));
  iVar4 = FUN_1000a4d4(uVar1 & 0xfff);
  if (iVar4 == 0) {
    if (*(char *)(*piVar5 + 0x251) != '\0') {
      *(undefined1 *)(*piVar5 + 0x251) = 0;
      local_24[0] = 0x6e;
      FUN_1000a100(local_24,2);
      return 0x57;
    }
LAB_1000a774:
                    /* WARNING: Subroutine does not return */
    FUN_1000a0e4();
  }
  iVar4 = *piVar5;
  *(undefined2 *)(iVar4 + 0x254) = param_1;
  *(undefined2 *)(iVar4 + 0x252) = 4;
  piVar5 = DAT_1000a654;
  iVar4 = *DAT_1000a654;
  uVar10 = (uint)*(ushort *)(iVar4 + 0x25a);
  if ((*(byte *)(iVar3 + 0xc) < 4) && (*(ushort *)(iVar4 + 0x260) != 0)) {
    uVar10 = (uint)*(ushort *)(iVar4 + 0x260);
  }
  while( true ) {
    uVar12 = (uint)*(ushort *)(iVar4 + 0x252);
    uVar8 = *(ushort *)(iVar4 + 0x254) - uVar12;
    uVar14 = uVar12 - 4 & 0xffff;
    if ((int)uVar10 < (int)uVar8) {
      uVar9 = uVar10;
      uVar11 = uVar10;
    }
    else {
      uVar11 = uVar8 & 0xffff;
      uVar9 = uVar8;
    }
    if (uVar14 != 0) {
      uVar2 = FUN_1000d814(*(undefined4 *)(iVar4 + 0x44),0);
      FUN_1000d83c(*(undefined4 *)(*piVar5 + 0x44),uVar14,uVar2 & 0xcfff | 0x1000);
      iVar4 = *piVar5;
    }
    FUN_1000d83c(*(undefined4 *)(iVar4 + 0x44),uVar12 - 2 & 0xffff,uVar11);
    *(char *)(iVar3 + 0x262) = *(char *)(iVar3 + 0x262) + '\x01';
    if ((int)uVar10 >= (int)uVar8) break;
    piVar6 = (int *)*piVar5;
    *(undefined1 *)((int)piVar6 + 0x256) = 1;
    pcVar13 = *(code **)(*piVar6 + 0x18);
    *(short *)((int)piVar6 + 0x252) = (short)uVar11 + *(short *)((int)piVar6 + 0x252);
    iVar4 = (*pcVar13)(2,piVar6[0x11] + uVar14,uVar9 + 4);
    if (iVar4 != 0) goto LAB_1000a616;
    iVar4 = FUN_1000a4d4(*(undefined2 *)(iVar3 + 10));
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *piVar5;
  }
  piVar6 = (int *)*piVar5;
  *(undefined1 *)((int)piVar6 + 0x256) = 1;
  uVar1 = (ushort)((int)uVar10 < (int)uVar8);
  *(ushort *)((int)piVar6 + 0x252) = uVar1;
  *(ushort *)(piVar6 + 0x95) = uVar1;
  iVar3 = (**(code **)(*piVar6 + 0x18))(2,piVar6[0x11] + uVar14,uVar9 + 4);
  if (iVar3 == 0) {
    piVar5 = (int *)*piVar5;
    iVar3 = *(int *)(*piVar5 + 0x14);
    uVar7 = 0;
    goto joined_r0x1000a5e2;
  }
LAB_1000a616:
  piVar5 = (int *)*piVar5;
  uVar7 = 3;
  iVar3 = *(int *)(*piVar5 + 0x14);
joined_r0x1000a5e2:
  if (iVar3 != 0) {
    return uVar7;
  }
  *(undefined1 *)((int)piVar5 + 0x256) = 0;
  if (*(char *)((int)piVar5 + 0x251) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_1000a0e4();
  }
  *(undefined1 *)((int)piVar5 + 0x251) = 0;
  local_2c[0] = 0x6e;
  FUN_1000a100(local_2c,2);
  return uVar7;
}

