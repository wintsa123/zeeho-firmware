// 功能：功能未能确认；可见对 strcmp、usleep 的调用。
// rea decompile_all
// name: acquire_one_transport
// address: 0x2cfac0
// body: available
// range: 0x2cfac0-0x2cfdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* acquire_one_transport(int, transport_type, char const*, char**) */

undefined8 * acquire_one_transport(int param_1,int param_2,char *param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  bVar1 = false;
  do {
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = "device not found";
    }
    pthread_mutex_lock((pthread_mutex_t *)transport_lock);
    if ((undefined8 **)DAT_00550aa0 == &DAT_00550aa0) {
      pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
joined_r0x002cfca0:
      if (param_1 == -1) {
        return (undefined8 *)0x0;
      }
    }
    else {
      puVar3 = (undefined8 *)0x0;
      puVar4 = DAT_00550aa0;
      do {
        if (*(int *)(puVar4 + 0xe) == 5) {
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = "insufficient permissions for device";
          }
        }
        else if (param_3 == (char *)0x0) {
          if (param_2 == 0) {
            if (*(int *)(puVar4 + 0xf) == 0) {
              if (puVar3 == (undefined8 *)0x0) goto LAB_002cfb9c;
              if (param_4 == (undefined8 *)0x0) goto LAB_002cfdb8;
              *param_4 = "more than one device";
              bVar1 = true;
              pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
              goto joined_r0x002cfca0;
            }
          }
          else if (param_2 == 1) {
            if (*(int *)(puVar4 + 0xf) == 1) {
              if (puVar3 != (undefined8 *)0x0) {
                if (param_4 == (undefined8 *)0x0) {
LAB_002cfdb8:
                  bVar1 = true;
                  pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
                }
                else {
                  *param_4 = "more than one emulator";
                  pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
                  bVar1 = true;
                }
                goto joined_r0x002cfca0;
              }
LAB_002cfb9c:
              puVar3 = puVar4;
            }
          }
          else if (param_2 == 2) {
            if (puVar3 == (undefined8 *)0x0) goto LAB_002cfb9c;
            if (param_4 == (undefined8 *)0x0) goto LAB_002cfdb8;
            *param_4 = "more than one device and emulator";
            bVar1 = true;
            pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
            goto joined_r0x002cfca0;
          }
        }
        else if (((((char *)puVar4[0x12] != (char *)0x0) &&
                  (iVar2 = strcmp(param_3,(char *)puVar4[0x12]), iVar2 == 0)) ||
                 (((char *)puVar4[0x16] != (char *)0x0 &&
                  (iVar2 = strcmp(param_3,(char *)puVar4[0x16]), iVar2 == 0)))) ||
                (((iVar2 = FUN_002ce9b0(param_3,"product:",puVar4[0x13],0), iVar2 != 0 ||
                  (iVar2 = FUN_002ce9b0(param_3,"model:",puVar4[0x14],1), iVar2 != 0)) ||
                 (iVar2 = FUN_002ce9b0(param_3,"device:",puVar4[0x15],0), iVar2 != 0)))) {
          if (puVar3 == (undefined8 *)0x0) goto LAB_002cfb9c;
          if (param_4 == (undefined8 *)0x0) {
            pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
          }
          else {
            *param_4 = "more than one device";
            pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
          }
          if (param_1 == -1) {
            return (undefined8 *)0x0;
          }
          bVar1 = true;
          goto LAB_002cfbf8;
        }
        puVar4 = (undefined8 *)*puVar4;
      } while ((undefined8 **)puVar4 != &DAT_00550aa0);
      pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
      if (puVar3 == (undefined8 *)0x0) goto joined_r0x002cfca0;
      iVar2 = *(int *)(puVar3 + 0xe);
      if (iVar2 == 7) {
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = "device unauthorized. Please check the confirmation dialog on your device.";
        }
        goto joined_r0x002cfca0;
      }
      if (iVar2 == 0) {
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = "device offline";
        }
        goto joined_r0x002cfca0;
      }
      if ((param_1 == -1) || (iVar2 == param_1)) {
        if (param_4 == (undefined8 *)0x0) {
          return puVar3;
        }
        *param_4 = 0;
        return puVar3;
      }
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = "invalid device state";
      }
    }
    if (param_3 == (char *)0x0 && bVar1) {
      return (undefined8 *)0x0;
    }
LAB_002cfbf8:
    usleep(1000000);
  } while( true );
}

