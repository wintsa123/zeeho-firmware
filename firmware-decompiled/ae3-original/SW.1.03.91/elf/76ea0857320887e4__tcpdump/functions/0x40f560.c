// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_0040f560
// address: 0x40f560
// body: available
// range: 0x40f560-0x40f653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f608 to 0x402ad0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040f560(char *param_1,char *param_2,int param_3,int param_4)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  tm *__tp;
  long extraout_x0;
  char *param3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  
  pcVar3 = malloc(0x1001);
  if (pcVar3 != (char *)0x0) goto LAB_0040f59c;
  pcVar3 = "Makefilename: malloc";
  while( true ) {
    pcVar3 = (char *)FUN_0040f490(pcVar3);
LAB_0040f59c:
    if (DAT_004be938 == 0) break;
    __tp = localtime(&DAT_004be940);
    if (__tp != (tm *)0x0) {
      strftime(pcVar3,0x1000,param_2,__tp);
LAB_0040f5dc:
      if (param_3 == 0 && param_4 == 0) {
        strncpy(param_1,pcVar3,0x1001);
      }
      else {
        pcVar8 = "%s%0*d";
        iVar1 = snprintf(param_1,0x1001,"%s%0*d",pcVar3,param_4,param_3);
        if (0x1000 < iVar1) {
          auVar12 = FUN_0040f490("too many output files or filename is too long (> %d)",0x1000);
          pcVar3 = auVar12._8_8_;
          param3 = auVar12._0_8_;
          lVar4 = pcap_create(param3,pcVar8);
          lVar6 = lVar4;
          if (lVar4 != 0) goto LAB_0040f6ac;
          pcVar5 = strstr(pcVar8,"No such device");
          if (pcVar5 != (char *)0x0) {
            return 0;
          }
          pcVar5 = pcVar8;
          do {
            while( true ) {
              lVar6 = FUN_0040f490(&DAT_00494094,pcVar5);
LAB_0040f6ac:
              if (DAT_004be948 == 0) break;
              iVar1 = pcap_list_tstamp_types();
              if (-1 < iVar1) {
                if (iVar1 == 0) {
                  fprintf(stderr,"Time stamp type cannot be set for %s\n",param3);
                }
                else {
                  lVar6 = 0;
                  fprintf(stderr,"Time stamp types for %s (use option -j to set):\n",param3);
                  do {
                    piVar11 = (int *)(lVar6 * 4);
                    pcVar3 = (char *)pcap_tstamp_type_val_to_name(*piVar11);
                    param0 = stderr;
                    if (pcVar3 == (char *)0x0) {
                      fprintf(stderr,"  %d\n",*piVar11);
                    }
                    else {
                      pcVar8 = (char *)pcap_tstamp_type_val_to_description(*piVar11);
                      fprintf(param0,"  %s (%s)\n",pcVar3,pcVar8);
                    }
                    lVar6 = lVar6 + 1;
                  } while ((int)lVar6 < iVar1);
                  pcap_free_tstamp_types(0);
                }
                    /* WARNING: Subroutine does not return */
                FUN_0040f474(0);
              }
              pcVar5 = (char *)pcap_geterr(lVar4);
            }
            iVar1 = pcap_set_tstamp_precision(lVar6,*(undefined4 *)(pcVar3 + 0x44));
            if (iVar1 != 0) {
              if (*(int *)(pcVar3 + 0x44) == 0) goto LAB_0040f7d8;
              pcVar8 = "nano";
              if (*(int *)(pcVar3 + 0x44) == 1) goto LAB_0040f7bc;
              pcVar8 = "unknown";
              goto LAB_0040f7bc;
            }
            puVar9 = &DAT_004be000;
            pcVar5 = pcVar3;
            if (DAT_004be94c == 0) goto LAB_0040f814;
            iVar1 = pcap_set_immediate_mode(lVar4,1);
            if (iVar1 == 0) goto LAB_0040f814;
            uVar7 = pcap_statustostr();
            pcVar3 = "%s: Can\'t set immediate mode: %s";
            puVar10 = &DAT_004be000;
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          while( true ) {
                            FUN_0040f490(pcVar3,param3,uVar7);
                            puVar9 = puVar10;
LAB_0040f814:
                            iVar1 = pcap_can_set_rfmon(lVar4);
                            if (iVar1 == 1) {
                              *(undefined4 *)(puVar9 + 0x950) = 1;
                            }
                            else {
                              *(undefined4 *)(puVar9 + 0x950) = 0;
                            }
                            iVar1 = pcap_set_snaplen(lVar4,*(undefined4 *)(pcVar5 + 0x74));
                            puVar10 = puVar9;
                            if (iVar1 == 0) break;
                            uVar7 = pcap_statustostr();
                            pcVar3 = "%s: Can\'t set snapshot length: %s";
                          }
                          pcVar5 = puVar9 + 0x920;
                          iVar1 = pcap_set_promisc(lVar4,*(int *)(puVar9 + 0x954) == 0);
                          if (iVar1 == 0) break;
                          uVar7 = pcap_statustostr();
                          pcVar3 = "%s: Can\'t set promiscuous mode: %s";
                        }
                        if ((*(int *)(puVar9 + 0x958) == 0) ||
                           (iVar1 = pcap_set_rfmon(lVar4,1), iVar1 == 0)) break;
                        uVar7 = pcap_statustostr();
                        pcVar3 = "%s: Can\'t set monitor mode: %s";
                      }
                      iVar1 = pcap_set_timeout(lVar4,1000);
                      if (iVar1 == 0) break;
                      uVar7 = pcap_statustostr();
                      pcVar3 = "%s: pcap_set_timeout failed: %s";
                    }
                    puVar10 = puVar9 + 0x920;
                    if ((*(int *)(puVar9 + 0x95c) == 0) ||
                       (iVar1 = pcap_set_buffer_size(lVar4), iVar1 == 0)) break;
                    uVar7 = pcap_statustostr();
                    pcVar3 = "%s: Can\'t set buffer size: %s";
                  }
                  if ((DAT_004bb3b0 == -1) || (iVar1 = pcap_set_tstamp_type(lVar4), -1 < iVar1))
                  break;
                  uVar7 = pcap_statustostr();
                  pcVar3 = "%s: Can\'t set time stamp type: %s";
                }
                uVar2 = pcap_activate(lVar4);
                puVar10 = (undefined *)(ulong)uVar2;
                if ((int)uVar2 < 0) break;
                if (uVar2 != 0) {
                  pcVar5 = (char *)pcap_geterr(lVar4);
                  if (uVar2 == 1) {
                    FUN_0040f0b0(&DAT_00494094,pcVar5);
                  }
                  else if ((uVar2 == 2) && (*pcVar5 != '\0')) {
                    uVar7 = pcap_statustostr(2);
                    FUN_0040f0b0("%s: %s\n(%s)",param3,uVar7,pcVar5);
                  }
                  else {
                    uVar7 = pcap_statustostr(puVar10);
                    FUN_0040f0b0("%s: %s",param3,uVar7);
                  }
                }
                if (DAT_004bb3b4 == -1) {
                  return lVar4;
                }
                iVar1 = pcap_setdirection(lVar4);
                if (iVar1 == 0) {
                  return lVar4;
                }
                uVar7 = pcap_geterr(lVar4);
                pcVar3 = "%s: pcap_setdirection() failed: %s";
              }
              pcVar5 = (char *)pcap_geterr(lVar4);
              if (uVar2 == 0xffffffff) break;
              if (uVar2 == 0xfffffffb) {
                pcVar3 = (char *)pcap_statustostr(0xfffffffb);
                snprintf(pcVar8,0x100,"%s: %s\n(%s)",param3,pcVar3,pcVar5);
                pcap_close(lVar4);
                return 0;
              }
              if ((uVar2 == 0xfffffff8) && (*pcVar5 != '\0')) {
                pcVar8 = (char *)pcap_statustostr(0xfffffff8);
                pcVar3 = "%s: %s\n(%s)";
                do {
                  FUN_0040f490(pcVar3,param3,pcVar8,pcVar5);
LAB_0040f7d8:
                  pcVar8 = "micro";
LAB_0040f7bc:
                  pcVar5 = (char *)pcap_statustostr();
                  pcVar3 = "%s: Can\'t set %ssecond time stamp precision: %s";
                } while( true );
              }
              uVar7 = pcap_statustostr(puVar10);
              pcVar3 = "%s: %s";
            }
            pcVar3 = pcVar5;
          } while( true );
        }
      }
      free(pcVar3);
      return extraout_x0;
    }
    pcVar3 = "MakeTimedFilename: localtime";
  }
  strncpy(pcVar3,param_2,0x1000);
  goto LAB_0040f5dc;
}

