// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00437a80
// address: 0x437a80
// body: available
// range: 0x437a80-0x437deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00437a80(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  
  if (*(char *)(param_1 + 0x22) != '\0') {
    lVar4 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
    iVar2 = 0;
    if (*(int *)(lVar4 + 0x28) == 0) goto LAB_00437c24;
    if ((*(byte *)(lVar4 + 0x18) & 7) != 4) {
      do {
        iVar2 = FUN_00437554(param_1,param_2);
        if (iVar2 == 0) {
          lVar4 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
          if (*(long *)(*(long *)(param_1 + 0x50) + 200) == 0) {
            if (Debug != 0) {
              dbgprintf("doTransaction: action %d, currIParam %d\n",*(int *)(param_1 + 0x18),
                        *(undefined4 *)(lVar4 + 0x28));
            }
            iVar2 = 0;
            for (iVar8 = 0; iVar8 < *(int *)(lVar4 + 0x28); iVar8 = iVar8 + 1) {
              iVar2 = FUN_00437974(param_1,*(long *)(lVar4 + 0x20) +
                                           (long)(iVar8 * *(int *)(param_1 + 0x7c)) * 0x10,param_2);
            }
          }
          else {
            if (Debug != 0) {
              dbgprintf("doTransaction: have commitTransaction IF, using that, pWrkrInfo %p\n",lVar4
                       );
            }
            if (Debug != 0) {
              uVar7 = (ulong)*(uint *)(param_1 + 0x18);
              uVar5 = FUN_00436f44(uVar7,*(undefined8 *)(param_2 + 0x60));
              dbgprintf("entering actionCallCommitTransaction(), state: %s, actionNbr %d, nMsgs %u\n"
                        ,uVar5,uVar7 & 0xffffffff,*(undefined4 *)(lVar4 + 0x28));
            }
            uVar3 = (**(code **)(*(long *)(param_1 + 0x50) + 200))
                              (*(undefined8 *)
                                (*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 +
                                8),*(undefined8 *)(lVar4 + 0x20),*(undefined4 *)(lVar4 + 0x28));
            iVar2 = FUN_004378ec(param_1,param_2,uVar3);
          }
          if ((iVar2 + 0x84aU < 2) || (iVar2 == 0)) {
            lVar4 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
            if ((*(byte *)(lVar4 + 0x18) & 7) == 1) {
              iVar2 = (**(code **)(*(long *)(param_1 + 0x50) + 0xd8))(*(undefined8 *)(lVar4 + 8));
              if (iVar2 == -0x7d7) {
                FUN_004370ac(param_1,param_2);
              }
              else if (iVar2 < -0x7d6) {
                if (iVar2 == -0x84a) {
                  if (Debug != 0) {
                    pcVar6 = 
                    "output plugin error: endTransaction() returns RS_RET_PREVIOUS_COMMITTED - ignored\n"
                    ;
LAB_00437d08:
                    dbgprintf(pcVar6);
                  }
                }
                else {
                  if (iVar2 != -0x849) goto LAB_00437bf8;
                  if (Debug != 0) {
                    pcVar6 = 
                    "output plugin error: endTransaction() returns RS_RET_DEFER_COMMIT - ignored\n";
                    goto LAB_00437d08;
                  }
                }
LAB_00437cb8:
                FUN_0043704c(param_1 + 0x18,param_2,0);
              }
              else {
                if (iVar2 != -0x7d6) {
                  if (iVar2 == 0) goto LAB_00437cb8;
                  goto LAB_00437bf8;
                }
                *(undefined1 *)(param_1 + 0x21) = 1;
              }
            }
            iVar2 = FUN_004374b4(param_1,*(undefined8 *)(param_2 + 0x60));
          }
        }
LAB_00437bf8:
        if (Debug != 0) {
          dbgprintf("actionCommit, action %d, in retry loop, iRet %d\n",
                    *(undefined4 *)(param_1 + 0x18),iVar2);
        }
        if (iVar2 == -0x869) {
LAB_00437c20:
          iVar2 = -0x869;
          goto LAB_00437c24;
        }
        if (iVar2 == -0x7d7) {
          iVar2 = FUN_004370f4(param_1,param_2);
          if (iVar2 == -0x869) goto LAB_00437c20;
          if (iVar2 != 0) {
            lVar4 = *(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70;
            uVar1 = *(uint *)(lVar4 + 0x28);
            if (Debug != 0) {
              dbgprintf("action %d commit failed, writing %u messages to error file\n",
                        *(int *)(param_1 + 0x18),uVar1);
            }
            for (uVar7 = 0; (uint)uVar7 < uVar1; uVar7 = uVar7 + 1) {
              dbgprintf("msg %d: \'%s\'\n",uVar7 & 0xffffffff,
                        *(undefined8 *)(*(long *)(lVar4 + 0x20) + uVar7 * 0x10));
            }
            goto LAB_00437c24;
          }
        }
        else if (((*(byte *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 +
                            0x18) & 3) == 0) || (iVar2 == 0 || iVar2 == -0x84b)) goto LAB_00437c24;
      } while( true );
    }
  }
  iVar2 = 0;
LAB_00437c24:
  *(undefined4 *)(*(long *)(param_2 + 0x60) + (long)*(int *)(param_1 + 0x18) * 0x70 + 0x28) = 0;
  return iVar2;
}

