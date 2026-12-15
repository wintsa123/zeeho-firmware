// 功能：功能未能确认；可见对 time、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040fba8
// address: 0x40fba8
// body: available
// range: 0x40fba8-0x40fe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40fc98 to 0x40f474 FUN_0040f474 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40fe18 to 0x40f184 FUN_0040f184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fba8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  
  iVar2 = DAT_004be938;
  puVar9 = &DAT_004be000;
  puVar11 = &DAT_004be920;
  DAT_004be924 = DAT_004be924 + 1;
  DAT_004be920 = DAT_004be920 + 1;
  if (DAT_004be938 == 0) goto LAB_0040fd14;
  lVar3 = time((time_t *)0x0);
  if (lVar3 != -1) goto LAB_0040fc1c;
  piVar4 = __errno_location();
  uVar5 = pcap_strerror(*piVar4);
  pcVar6 = "dump_and_trunc_packet: can\'t get current_time: %s";
  while( true ) {
    lVar3 = FUN_0040f490(pcVar6,uVar5);
LAB_0040fc1c:
    if (lVar3 - *(long *)(puVar11 + 8) < (long)iVar2) goto LAB_0040fd14;
    *(long *)(puVar11 + 8) = lVar3;
    puVar11[0x12] = puVar11[0x12] + 1;
    pcap_dump_close(param_1[3]);
    if (*(long *)(puVar11 + 0x10) != 0) {
      FUN_0040fad8(param_1[1]);
    }
    puVar11 = *(undefined4 **)(puVar9 + 0x970);
    if (((puVar11 == (undefined4 *)0x0) && (iVar1 = *(int *)(puVar9 + 0x978), 0 < iVar1)) &&
       (iVar1 <= *(int *)(puVar9 + 0x968))) {
      fprintf(stderr,"Maximum file limit reached: %d\n",iVar1);
      FUN_0040f184(1);
                    /* WARNING: Subroutine does not return */
      FUN_0040f474(0);
    }
    if ((void *)param_1[1] != (void *)0x0) {
      free((void *)param_1[1]);
    }
    pvVar7 = malloc(0x1001);
    param_1[1] = pvVar7;
    puVar10 = puVar9;
    if (pvVar7 != (void *)0x0) goto LAB_0040fcc4;
    do {
      pcVar6 = "dump_packet_and_trunc: malloc";
      puVar10 = puVar9;
      while( true ) {
        pvVar7 = (void *)FUN_0040f490(pcVar6);
LAB_0040fcc4:
        uVar5 = *param_1;
        *(undefined4 *)(puVar10 + 0x97c) = 0;
        if (puVar11 == (undefined4 *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(puVar10 + 0x980);
        }
        FUN_0040f560(pvVar7,uVar5,0,uVar8);
        lVar3 = pcap_dump_open(param_1[2],param_1[1]);
        param_1[3] = lVar3;
        puVar9 = puVar10;
        if (lVar3 == 0) {
          puVar9 = puVar10 + 0x920;
          uVar5 = *(undefined8 *)(puVar10 + 0x928);
          goto LAB_0040fcf8;
        }
LAB_0040fd14:
        puVar11 = (undefined4 *)(puVar9 + 0x920);
        if (*(long *)(puVar9 + 0x970) == 0) goto LAB_0040fdc8;
        lVar3 = pcap_dump_ftell(param_1[3]);
        if (lVar3 != -1) break;
        pcVar6 = "ftell fails on output file";
        puVar10 = puVar9;
      }
      if (lVar3 <= *(long *)(puVar9 + 0x970)) goto LAB_0040fdc8;
      pcap_dump_close(param_1[3]);
      if (*(long *)(puVar9 + 0x960) != 0) {
        FUN_0040fad8(param_1[1]);
      }
      iVar1 = *(int *)(puVar9 + 0x97c);
      *(int *)(puVar9 + 0x97c) = iVar1 + 1;
      if ((0 < *(int *)(puVar9 + 0x978)) && (*(int *)(puVar9 + 0x978) <= iVar1 + 1)) {
        *(undefined4 *)(puVar9 + 0x97c) = 0;
      }
      if ((void *)param_1[1] != (void *)0x0) {
        free((void *)param_1[1]);
      }
      pvVar7 = malloc(0x1001);
      param_1[1] = pvVar7;
    } while (pvVar7 == (void *)0x0);
    puVar11 = (undefined4 *)(puVar9 + 0x920);
    FUN_0040f560(pvVar7,*param_1,*(undefined4 *)(puVar9 + 0x97c),*(undefined4 *)(puVar9 + 0x980));
    lVar3 = pcap_dump_open(param_1[2],param_1[1]);
    param_1[3] = lVar3;
    if (lVar3 != 0) break;
    uVar5 = *(undefined8 *)(puVar9 + 0x928);
LAB_0040fcf8:
    uVar5 = pcap_geterr(uVar5);
    pcVar6 = "%s";
  }
LAB_0040fdc8:
  pcap_dump(param_1[3],param_2,param_3);
  if (*(int *)(puVar9 + 0x934) != 0) {
    pcap_dump_flush(param_1[3]);
  }
  *(int *)(puVar9 + 0x920) = *(int *)(puVar9 + 0x920) + -1;
  if (*(int *)(puVar9 + 0x930) == 0) {
    return;
  }
  FUN_0040f184(0);
  return;
}

