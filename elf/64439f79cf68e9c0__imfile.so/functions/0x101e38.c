// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101e38
// address: 0x101e38
// body: available
// range: 0x101e38-0x101f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101e58 to 0x101b40 <EXTERNAL>::dbgprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101ed4 to 0x101b40 <EXTERNAL>::dbgprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101f70 to 0x101b40 <EXTERNAL>::dbgprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101e38(long param_1)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 >> 0xf & 1) == 0) {
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 & 1) == 0) {
        if ((uVar1 >> 2 & 1) == 0) {
          if ((uVar1 >> 3 & 1) == 0) {
            if ((uVar1 >> 4 & 1) == 0) {
              if ((uVar1 >> 8 & 1) == 0) {
                if ((uVar1 >> 9 & 1) == 0) {
                  if ((uVar1 >> 10 & 1) == 0) {
                    if ((uVar1 >> 0xb & 1) == 0) {
                      if ((uVar1 >> 6 & 1) == 0) {
                        if ((uVar1 >> 7 & 1) == 0) {
                          if ((uVar1 >> 5 & 1) == 0) {
                            if ((uVar1 >> 0x1e & 1) == 0) {
                              if (_Debug != 0) {
                                dbgprintf("INOTIFY event: unknown mask code %8.8x\n");
                                return;
                              }
                            }
                            else if (_Debug != 0) {
                              pcVar2 = "INOTIFY event: watch IN_ISDIR\n";
                              goto LAB_00101e58;
                            }
                          }
                          else if (_Debug != 0) {
                            pcVar2 = "INOTIFY event: watch IN_OPEN\n";
                            goto LAB_00101e58;
                          }
                        }
                        else if (_Debug != 0) {
                          pcVar2 = "INOTIFY event: watch IN_MOVED_TO\n";
                          goto LAB_00101e58;
                        }
                      }
                      else if (_Debug != 0) {
                        pcVar2 = "INOTIFY event: watch IN_MOVED_FROM\n";
                        goto LAB_00101e58;
                      }
                    }
                    else if (_Debug != 0) {
                      pcVar2 = "INOTIFY event: watch IN_MOVE_SELF\n";
                      goto LAB_00101e58;
                    }
                  }
                  else if (_Debug != 0) {
                    pcVar2 = "INOTIFY event: watch IN_DELETE_SELF\n";
                    goto LAB_00101e58;
                  }
                }
                else if (_Debug != 0) {
                  pcVar2 = "INOTIFY event: watch IN_DELETE\n";
                  goto LAB_00101e58;
                }
              }
              else if (_Debug != 0) {
                dbgprintf("INOTIFY event: file was CREATED: %s\n",param_1 + 0x10);
                return;
              }
            }
            else if (_Debug != 0) {
              pcVar2 = "INOTIFY event: watch IN_CLOSE_NOWRITE\n";
              goto LAB_00101e58;
            }
          }
          else if (_Debug != 0) {
            pcVar2 = "INOTIFY event: watch IN_CLOSE_WRITE\n";
            goto LAB_00101e58;
          }
        }
        else if (_Debug != 0) {
          pcVar2 = "INOTIFY event: watch IN_ATTRIB\n";
          goto LAB_00101e58;
        }
      }
      else if (_Debug != 0) {
        pcVar2 = "INOTIFY event: watch IN_ACCESS\n";
        goto LAB_00101e58;
      }
    }
    else if (_Debug != 0) {
      pcVar2 = "INOTIFY event: watch was MODIFID\n";
      goto LAB_00101e58;
    }
  }
  else if (_Debug != 0) {
    pcVar2 = "INOTIFY event: watch was REMOVED\n";
LAB_00101e58:
    dbgprintf(pcVar2);
    return;
  }
  return;
}

