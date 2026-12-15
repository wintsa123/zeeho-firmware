// 功能：功能未能确认；可见对 strcmp、usleep 的调用。
// rea decompile_all
// name: FUN_00408250
// address: 0x408250
// body: available
// range: 0x408250-0x40850f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00408250(int param_1,int param_2,char *param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  
  bVar1 = false;
  do {
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = "device not found";
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a8e0);
    if ((undefined **)PTR_LOOP_0042a460 == &PTR_LOOP_0042a460) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
joined_r0x00408428:
      if (param_1 == -1) {
        return (undefined **)0x0;
      }
    }
    else {
      ppuVar4 = (undefined **)0x0;
      ppuVar5 = (undefined **)PTR_LOOP_0042a460;
      do {
        if (*(int *)(ppuVar5 + 0xe) == 5) {
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = "insufficient permissions for device";
          }
        }
        else if (param_3 == (char *)0x0) {
          if (param_2 == 0) {
            if (*(int *)(ppuVar5 + 0xf) == 0) {
              if (ppuVar4 != (undefined **)0x0) {
                pcVar3 = "more than one device";
                if (param_4 != (undefined8 *)0x0) {
LAB_00408410:
                  *param_4 = pcVar3;
                }
                goto LAB_00408414;
              }
              goto LAB_0040832c;
            }
          }
          else if (param_2 == 1) {
            if (*(int *)(ppuVar5 + 0xf) == 1) {
              if (ppuVar4 != (undefined **)0x0) {
                if (param_4 == (undefined8 *)0x0) {
LAB_00408414:
                  bVar1 = true;
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
                }
                else {
                  *param_4 = "more than one emulator";
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
                  bVar1 = true;
                }
                goto joined_r0x00408428;
              }
LAB_0040832c:
              ppuVar4 = ppuVar5;
            }
          }
          else if (param_2 == 2) {
            if (ppuVar4 != (undefined **)0x0) {
              if (param_4 != (undefined8 *)0x0) {
                pcVar3 = "more than one device and emulator";
                goto LAB_00408410;
              }
              goto LAB_00408414;
            }
            goto LAB_0040832c;
          }
        }
        else if ((((ppuVar5[0x12] != (char *)0x0) &&
                  (iVar2 = strcmp(param_3,ppuVar5[0x12]), iVar2 == 0)) ||
                 ((ppuVar5[0x16] != (char *)0x0 &&
                  (iVar2 = strcmp(param_3,ppuVar5[0x16]), iVar2 == 0)))) ||
                (((iVar2 = FUN_00406530(param_3,"product:",ppuVar5[0x13],0), iVar2 != 0 ||
                  (iVar2 = FUN_00406530(param_3,"model:",ppuVar5[0x14],1), iVar2 != 0)) ||
                 (iVar2 = FUN_00406530(param_3,"device:",ppuVar5[0x15],0), iVar2 != 0)))) {
          if (ppuVar4 == (undefined **)0x0) goto LAB_0040832c;
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = "more than one device";
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
          if (param_1 == -1) {
            return (undefined **)0x0;
          }
          bVar1 = true;
          goto LAB_00408380;
        }
        ppuVar5 = (undefined **)*ppuVar5;
      } while (ppuVar5 != &PTR_LOOP_0042a460);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
      if (ppuVar4 == (undefined **)0x0) goto joined_r0x00408428;
      if (*(int *)(ppuVar4 + 0xe) == 0) {
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = "device offline";
        }
        goto joined_r0x00408428;
      }
      if ((param_1 == -1) || (*(int *)(ppuVar4 + 0xe) == param_1)) {
        if (param_4 == (undefined8 *)0x0) {
          return ppuVar4;
        }
        *param_4 = 0;
        return ppuVar4;
      }
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = "invalid device state";
      }
    }
    if (param_3 == (char *)0x0 && bVar1) {
      return (undefined **)0x0;
    }
LAB_00408380:
    usleep(1000000);
  } while( true );
}

