// 功能：功能未能确认；可见对 pcap_create、strstr 的调用。
// rea decompile_all
// name: FUN_0040f654
// address: 0x40f654
// body: available
// range: 0x40f654-0x40fad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40f704 to 0x40f474 FUN_0040f474 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040f654(undefined8 param_1,char *param_2,char *param_3)

{
  FILE *__stream;
  int iVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint *puVar11;
  
  lVar3 = pcap_create(param_1,param_3);
  lVar5 = lVar3;
  if (lVar3 != 0) goto LAB_0040f6ac;
  pcVar4 = strstr(param_3,"No such device");
  if (pcVar4 != (char *)0x0) {
    return 0;
  }
  pcVar4 = param_3;
  do {
    while( true ) {
      lVar5 = FUN_0040f490(&DAT_00494094,pcVar4);
LAB_0040f6ac:
      if (DAT_004be948 == 0) break;
      iVar1 = pcap_list_tstamp_types();
      if (-1 < iVar1) {
        if (iVar1 == 0) {
          fprintf(stderr,"Time stamp type cannot be set for %s\n",param_1);
        }
        else {
          lVar5 = 0;
          fprintf(stderr,"Time stamp types for %s (use option -j to set):\n",param_1);
          do {
            puVar11 = (uint *)(lVar5 * 4);
            lVar3 = pcap_tstamp_type_val_to_name(*puVar11);
            __stream = stderr;
            if (lVar3 == 0) {
              fprintf(stderr,"  %d\n",(ulong)*puVar11);
            }
            else {
              uVar6 = pcap_tstamp_type_val_to_description(*puVar11);
              fprintf(__stream,"  %s (%s)\n",lVar3,uVar6);
            }
            lVar5 = lVar5 + 1;
          } while ((int)lVar5 < iVar1);
          pcap_free_tstamp_types(0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0040f474(0);
      }
      pcVar4 = (char *)pcap_geterr(lVar3);
    }
    iVar1 = pcap_set_tstamp_precision(lVar5,*(undefined4 *)(param_2 + 0x44));
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 0x44) == 0) goto LAB_0040f7d8;
      pcVar8 = "nano";
      if (*(int *)(param_2 + 0x44) == 1) goto LAB_0040f7bc;
      pcVar8 = "unknown";
      goto LAB_0040f7bc;
    }
    puVar9 = &DAT_004be000;
    pcVar4 = param_2;
    if (DAT_004be94c == 0) goto LAB_0040f814;
    iVar1 = pcap_set_immediate_mode(lVar3,1);
    if (iVar1 == 0) goto LAB_0040f814;
    uVar6 = pcap_statustostr();
    pcVar8 = "%s: Can\'t set immediate mode: %s";
    puVar10 = &DAT_004be000;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    FUN_0040f490(pcVar8,param_1,uVar6);
                    puVar9 = puVar10;
LAB_0040f814:
                    iVar1 = pcap_can_set_rfmon(lVar3);
                    if (iVar1 == 1) {
                      *(undefined4 *)(puVar9 + 0x950) = 1;
                    }
                    else {
                      *(undefined4 *)(puVar9 + 0x950) = 0;
                    }
                    iVar1 = pcap_set_snaplen(lVar3,*(undefined4 *)(pcVar4 + 0x74));
                    puVar10 = puVar9;
                    if (iVar1 == 0) break;
                    uVar6 = pcap_statustostr();
                    pcVar8 = "%s: Can\'t set snapshot length: %s";
                  }
                  pcVar4 = puVar9 + 0x920;
                  iVar1 = pcap_set_promisc(lVar3,*(int *)(puVar9 + 0x954) == 0);
                  if (iVar1 == 0) break;
                  uVar6 = pcap_statustostr();
                  pcVar8 = "%s: Can\'t set promiscuous mode: %s";
                }
                if ((*(int *)(puVar9 + 0x958) == 0) || (iVar1 = pcap_set_rfmon(lVar3,1), iVar1 == 0)
                   ) break;
                uVar6 = pcap_statustostr();
                pcVar8 = "%s: Can\'t set monitor mode: %s";
              }
              iVar1 = pcap_set_timeout(lVar3,1000);
              if (iVar1 == 0) break;
              uVar6 = pcap_statustostr();
              pcVar8 = "%s: pcap_set_timeout failed: %s";
            }
            puVar10 = puVar9 + 0x920;
            if ((*(int *)(puVar9 + 0x95c) == 0) || (iVar1 = pcap_set_buffer_size(lVar3), iVar1 == 0)
               ) break;
            uVar6 = pcap_statustostr();
            pcVar8 = "%s: Can\'t set buffer size: %s";
          }
          if ((DAT_004bb3b0 == -1) || (iVar1 = pcap_set_tstamp_type(lVar3), -1 < iVar1)) break;
          uVar6 = pcap_statustostr();
          pcVar8 = "%s: Can\'t set time stamp type: %s";
        }
        uVar2 = pcap_activate(lVar3);
        puVar10 = (undefined *)(ulong)uVar2;
        if ((int)uVar2 < 0) break;
        if (uVar2 != 0) {
          pcVar4 = (char *)pcap_geterr(lVar3);
          if (uVar2 == 1) {
            FUN_0040f0b0(&DAT_00494094,pcVar4);
          }
          else if ((uVar2 == 2) && (*pcVar4 != '\0')) {
            uVar6 = pcap_statustostr(2);
            FUN_0040f0b0("%s: %s\n(%s)",param_1,uVar6,pcVar4);
          }
          else {
            uVar6 = pcap_statustostr(puVar10);
            FUN_0040f0b0("%s: %s",param_1,uVar6);
          }
        }
        if (DAT_004bb3b4 == -1) {
          return lVar3;
        }
        iVar1 = pcap_setdirection(lVar3);
        if (iVar1 == 0) {
          return lVar3;
        }
        uVar6 = pcap_geterr(lVar3);
        pcVar8 = "%s: pcap_setdirection() failed: %s";
      }
      pcVar4 = (char *)pcap_geterr(lVar3);
      if (uVar2 == 0xffffffff) break;
      if (uVar2 == 0xfffffffb) {
        uVar6 = pcap_statustostr(0xfffffffb);
        snprintf(param_3,0x100,"%s: %s\n(%s)",param_1,uVar6,pcVar4);
        pcap_close(lVar3);
        return 0;
      }
      if ((uVar2 == 0xfffffff8) && (*pcVar4 != '\0')) {
        pcVar8 = (char *)pcap_statustostr(0xfffffff8);
        pcVar7 = "%s: %s\n(%s)";
        do {
          FUN_0040f490(pcVar7,param_1,pcVar8,pcVar4);
LAB_0040f7d8:
          pcVar8 = "micro";
LAB_0040f7bc:
          pcVar4 = (char *)pcap_statustostr();
          pcVar7 = "%s: Can\'t set %ssecond time stamp precision: %s";
        } while( true );
      }
      uVar6 = pcap_statustostr(puVar10);
      pcVar8 = "%s: %s";
    }
    param_2 = pcVar4;
  } while( true );
}

