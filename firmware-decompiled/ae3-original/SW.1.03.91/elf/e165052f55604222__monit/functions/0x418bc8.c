// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: Event_queue_process
// address: 0x418bc8
// body: available
// range: 0x418bc8-0x4192c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419158 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void Event_queue_process(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  DIR *__dirp;
  int *piVar4;
  char *pcVar5;
  dirent64 *pdVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  FILE *__stream;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  int *piVar15;
  FILE *__stream_00;
  size_t sVar16;
  undefined1 local_100d;
  undefined4 local_100c;
  long local_1008;
  char acStack_1000 [4096];
  
  if ((DAT_004a5da8 != (char *)0x0) &&
     ((((DAT_004a5c92 >> 6 & 1) != 0 || (DAT_004a5d90._4_4_ != 0)) || (DAT_004a5d98 != 0)))) {
    __dirp = opendir(DAT_004a5da8);
    if (__dirp == (DIR *)0x0) {
      piVar4 = __errno_location();
      pcVar9 = DAT_004a5da8;
      if (*piVar4 != 2) {
        pcVar5 = strerror(*piVar4);
        LogError("Cannot open the directory %s -- %s\n",pcVar9,pcVar5);
      }
    }
    else {
      pdVar6 = readdir64(__dirp);
      if (pdVar6 != (dirent64 *)0x0) {
        LogDebug("Processing postponed events queue\n");
      }
      puVar7 = (undefined1 *)Mem_calloc(1,0x10,"Event_queue_process","src/event.c",0x233);
      puVar8 = (undefined8 *)Mem_calloc(1,0x10,"Event_queue_process","src/event.c",0x236);
      while (pdVar6 != (dirent64 *)0x0) {
        if (((DAT_004a5e58 != 0) && ((DAT_004a5c94 & 3) == 3)) || ((DAT_004a5c94 & 1) != 0)) break;
        snprintf(acStack_1000,0x1000,"%s/%s",DAT_004a5da8,pdVar6->d_name);
        iVar3 = File_isFile(acStack_1000);
        if (iVar3 != 0) {
          LogDebug("Processing queued event \'%s\'\n",acStack_1000);
          __stream = fopen64(acStack_1000,"r");
          if (__stream == (FILE *)0x0) {
            piVar4 = __errno_location();
            pcVar9 = strerror(*piVar4);
            LogError("Queued event processing failed - cannot open the file \'%s\' -- %s\n",
                     acStack_1000,pcVar9);
          }
          else {
            piVar4 = (int *)file_readQueue(__stream,&local_1008);
            if (piVar4 == (int *)0x0) {
              LogDebug("Skipping file \'%s\' - not event queue data formatted\n",acStack_1000);
            }
            else {
              if (local_1008 == 4) {
                if (*piVar4 == 4) {
                  lVar10 = file_readQueue(__stream,&local_1008);
                  if (lVar10 != 0) {
                    if ((local_1008 == 0x50) &&
                       (lVar11 = file_readQueue(__stream,&local_1008), lVar11 != 0)) {
                      lVar12 = Util_getService();
                      *(long *)(lVar10 + 0x18) = lVar12;
                      if (lVar12 == 0) {
                        LogError("Aborting queued event \'%s\' - service %s not found in monit configuration\n"
                                 ,acStack_1000,lVar11);
                        Mem_free(lVar11,"Event_queue_process","src/event.c",0x269);
                      }
                      else {
                        Mem_free(lVar11,"Event_queue_process","src/event.c",0x26c);
                        lVar11 = file_readQueue(__stream,&local_1008);
                        *(long *)(lVar10 + 0x38) = lVar11;
                        if (lVar11 != 0) {
                          puVar13 = (undefined1 *)file_readQueue(__stream,&local_1008);
                          if (puVar13 != (undefined1 *)0x0) {
                            if (local_1008 == 1) {
                              bVar1 = *(byte *)(lVar10 + 0x22);
                              *puVar7 = *puVar13;
                              if (bVar1 < 9) {
                                uVar14 = 1L << ((ulong)bVar1 & 0x3f);
                                if ((uVar14 & 0x106) == 0) {
                                  if ((uVar14 & 0x11) == 0) goto LAB_00418f8c;
                                  puVar8[1] = puVar7;
                                }
                                else {
                                  *puVar8 = puVar7;
                                }
                                *(undefined8 **)(lVar10 + 0x40) = puVar8;
                                if ((*(byte *)(lVar10 + 0x24) & 1) == 0) {
LAB_00418f7c:
                                  iVar3 = 0;
                                }
                                else {
                                  if ((DAT_004a5c92 >> 6 & 1) != 0) {
                                    DAT_004a5d90._4_4_ = DAT_004a5d90._4_4_ + 1;
                                  }
                                  if ((DAT_004a5c94 & 1) != 0) goto LAB_00418f7c;
                                  cVar2 = handle_alert(lVar10);
                                  if (cVar2 == '\x01') {
                                    LogError(
                                            "Alert handler failed, retry scheduled for next cycle\n"
                                            );
                                    DAT_004a5c94 = DAT_004a5c94 | 1;
                                    goto LAB_00418f7c;
                                  }
                                  *(byte *)(lVar10 + 0x24) = *(byte *)(lVar10 + 0x24) & 0xfe;
                                  DAT_004a5d90._4_4_ = DAT_004a5d90._4_4_ + -1;
                                  iVar3 = 1;
                                }
                                if ((*(byte *)(lVar10 + 0x24) >> 1 & 1) != 0) {
                                  if ((DAT_004a5c92 >> 6 & 1) != 0) {
                                    DAT_004a5d98 = DAT_004a5d98 + 1;
                                  }
                                  if ((DAT_004a5c94 >> 1 & 1) == 0) {
                                    cVar2 = MMonit_send(lVar10);
                                    if (cVar2 == '\x02') {
                                      LogError(
                                              "M/Monit handler failed, retry scheduled for next cycle\n"
                                              );
                                      DAT_004a5c94 = DAT_004a5c94 | 2;
                                    }
                                    else {
                                      iVar3 = iVar3 + 1;
                                      *(byte *)(lVar10 + 0x24) = *(byte *)(lVar10 + 0x24) & 0xfd;
                                      DAT_004a5d98 = DAT_004a5d98 + -1;
                                    }
                                  }
                                }
                                if (*(char *)(lVar10 + 0x24) == '\0') {
                                  LogDebug("Removing queued event %s\n",acStack_1000);
                                  iVar3 = unlink(acStack_1000);
                                  if (-1 < iVar3) goto LAB_00418f9c;
                                  piVar15 = __errno_location();
                                  pcVar9 = strerror(*piVar15);
                                  pcVar5 = "Failed to remove queued event file \'%s\' -- %s\n";
LAB_004190cc:
                                  LogError(pcVar5,acStack_1000,pcVar9);
                                }
                                else if (iVar3 != 0) {
                                  LogDebug("Updating queued event %s (some handlers passed)\n",
                                           acStack_1000);
                                  local_100c = 4;
                                  local_100d = Event_get_action(lVar10);
                                  if (*(char *)(lVar10 + 0x24) == '\0') {
                                    LogCritical("AssertException: E->flag != Handler_Succeeded at %s:%d\naborting..\n"
                                                ,"src/event.c",0xfb);
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                  cVar2 = file_checkQueueDirectory(DAT_004a5da8);
                                  if (cVar2 == '\0') {
                                    LogError("Aborting event - cannot access the event queue directory %s\n"
                                             ,DAT_004a5da8);
                                  }
                                  else {
                                    LogDebug("Updating event in the queue file %s for later delivery\n"
                                             ,acStack_1000);
                                    __stream_00 = fopen64(acStack_1000,"w");
                                    if (__stream_00 == (FILE *)0x0) {
                                      piVar15 = __errno_location();
                                      pcVar9 = strerror(*piVar15);
                                      pcVar5 = 
                                      "Aborting event - cannot open the event file %s -- %s\n";
                                      goto LAB_004190cc;
                                    }
                                    cVar2 = file_writeQueue(__stream_00,&local_100c,4);
                                    if ((cVar2 == '\0') ||
                                       (cVar2 = file_writeQueue(__stream_00,lVar10,0x50),
                                       cVar2 == '\0')) {
LAB_004191e0:
                                      cVar2 = '\0';
                                    }
                                    else {
                                      pcVar9 = (char *)**(undefined8 **)(lVar10 + 0x18);
                                      sVar16 = strlen(pcVar9);
                                      cVar2 = file_writeQueue(__stream_00,pcVar9,sVar16 + 1);
                                      if (cVar2 == '\0') goto LAB_004191e0;
                                      pcVar9 = *(char **)(lVar10 + 0x38);
                                      if (pcVar9 == (char *)0x0) {
                                        lVar11 = 0;
                                      }
                                      else {
                                        sVar16 = strlen(pcVar9);
                                        lVar11 = sVar16 + 1;
                                      }
                                      cVar2 = file_writeQueue(__stream_00,pcVar9,lVar11);
                                      if (cVar2 == '\0') goto LAB_004191e0;
                                      cVar2 = file_writeQueue(__stream_00,&local_100d,1);
                                    }
                                    fclose(__stream_00);
                                    if (cVar2 == '\0') {
                                      LogError("Aborting event - unable to update event information in \'%s\'\n"
                                               ,acStack_1000);
                                      iVar3 = unlink(acStack_1000);
                                      if (iVar3 < 0) {
                                        piVar15 = __errno_location();
                                        pcVar9 = strerror(*piVar15);
                                        pcVar5 = "Failed to remove event file \'%s\' -- %s\n";
                                        goto LAB_004190cc;
                                      }
                                    }
                                  }
                                }
                              }
                              else {
LAB_00418f8c:
                                LogError("Aborting queue event %s -- invalid state: %d\n",
                                         acStack_1000);
                              }
                            }
LAB_00418f9c:
                            Mem_free(puVar13,"Event_queue_process","src/event.c",0x2b6);
                          }
                          Mem_free(*(undefined8 *)(lVar10 + 0x38),"Event_queue_process",
                                   "src/event.c",0x2b8);
                          *(undefined8 *)(lVar10 + 0x38) = 0;
                        }
                      }
                    }
                    Mem_free(lVar10,"Event_queue_process","src/event.c",0x2ba);
                  }
                }
                else {
                  LogError("Aborting queued event %s - incompatible data format version %d\n",
                           acStack_1000);
                }
              }
              else {
                LogError("Aborting queued event %s - invalid size %lu\n",acStack_1000);
              }
              Mem_free(piVar4,"Event_queue_process","src/event.c",700);
            }
            fclose(__stream);
          }
        }
        pdVar6 = readdir64(__dirp);
      }
      DAT_004a5c92 = DAT_004a5c92 & 0xffbf;
      closedir(__dirp);
      Mem_free(puVar7,"Event_queue_process","src/event.c",0x2c5);
      Mem_free(puVar8,"Event_queue_process","src/event.c",0x2c6);
    }
  }
  return;
}

