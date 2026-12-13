// 功能：功能未能确认；可见对 pthread_setcancelstate、dbgoprint 的调用。
// rea decompile_all
// name: FUN_001380d4
// address: 0x1380d4
// body: available
// range: 0x1380d4-0x13831b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001380d4(long param_1,long param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  int local_8;
  int local_4;
  
  local_4 = 0;
  iVar3 = FUN_00137da4();
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x34) == 0) {
      iVar3 = 4;
      bVar1 = false;
    }
    else {
      pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x110));
      pcVar2 = DAT_0016c530;
      if (0 < local_4) {
        uVar4 = (*DAT_0016c5b8)(param_1);
        (*pcVar2)(0,0,
                  "problem on disk queue \'%s\': queue files contain %d messages fewer than specified in .qi file -- we lost those messages. That\'s all we know."
                  ,uVar4,local_4);
      }
      pthread_setcancelstate(0,&local_8);
      *(long *)(param_2 + 0x20) = param_1 + 0x18;
      iVar3 = (**(code **)(param_1 + 0xa8))(*(undefined8 *)(param_1 + 0x48),param_2 + 0x30,param_2);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x98) != 0) {
          if (Debug != 0) {
            dbgoprint(param_1,"sleeping %d microseconds as requested by config params\n");
          }
          srSleep(*(int *)(param_1 + 0x98) / 1000000,*(int *)(param_1 + 0x98) % 1000000);
        }
        pthread_setcancelstate(local_8,(int *)0x0);
      }
      bVar1 = true;
    }
  }
  else {
    if (iVar3 == -0x7f8) {
      pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x110));
      if (Debug != 0) {
        dbgoprint(param_1,"got \'file not found\' error %d, queue defunct\n",0xfffff808);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_001359a8(param_1);
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0x10) = 3;
      *(code **)(param_1 + 0xb0) = FUN_00137a18;
      *(undefined1 **)(param_1 + 0xb8) = &LAB_00135838;
      *(code **)(param_1 + 0xc0) = FUN_0013642c;
      *(code **)(param_1 + 0xd8) = FUN_001363c0;
      if (*(long *)(param_1 + 0x218) != 0) {
        if (Debug != 0) {
          dbgoprint(param_1,"DA queue is in emergency mode, disabling DA in parent\n");
        }
        *(undefined4 *)(*(long *)(param_1 + 0x218) + 0x208) = 0;
        *(undefined8 *)(*(long *)(param_1 + 0x218) + 0x210) = 0;
      }
      pcVar2 = DAT_0016c530;
      uVar4 = (*DAT_0016c5b8)(param_1);
      (*pcVar2)(0,0xfffff808,"fatal error on disk queue \'%s\', emergency switch to direct mode",
                uVar4);
      iVar3 = -0x887;
      pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x110));
    }
    bVar1 = false;
  }
  if (Debug != 0) {
    dbgprintf("regular consumer finished, iret=%d, szlog %d sz phys %d\n",iVar3,
              *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x14));
  }
  if (bVar1) {
    pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x110));
  }
  return iVar3;
}

