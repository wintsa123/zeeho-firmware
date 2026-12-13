// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_0050d1ac
// address: 0x50d1ac
// body: available
// range: 0x50d1ac-0x50d3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050d1ac(long *param_1)

{
  pthread_mutex_t *__mutex;
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong unaff_x21;
  undefined1 local_8 [8];
  
  __mutex = (pthread_mutex_t *)(param_1 + 4);
LAB_0050d1d4:
  do {
    if ((char)param_1[0x18] == '\0') {
      return 0;
    }
    pthread_mutex_lock(__mutex);
    if ((char)param_1[2] == '\0') {
      uVar2 = *(uint *)(param_1 + 3);
      uVar3 = *(uint *)((long)param_1 + 0x14);
      if (uVar3 != uVar2) goto LAB_0050d1fc;
LAB_0050d2f4:
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x10),__mutex);
      uVar2 = *(uint *)(param_1 + 3);
      if ((char)param_1[2] == '\x01') {
        uVar3 = *(uint *)((long)param_1 + 0xc);
        if (uVar3 <= uVar2) goto LAB_0050d348;
      }
      else {
        if ((char)param_1[2] == '\0') {
          uVar3 = *(uint *)((long)param_1 + 0x14);
          goto LAB_0050d1fc;
        }
        uVar3 = *(uint *)((long)param_1 + 0xc);
      }
LAB_0050d318:
      uVar3 = uVar3 - uVar2;
    }
    else {
      uVar3 = *(uint *)((long)param_1 + 0xc);
      uVar2 = *(uint *)(param_1 + 3);
      if (uVar2 == *(int *)((long)param_1 + 0x14) + uVar3) goto LAB_0050d2f4;
      if (((char)param_1[2] != '\x01') || (uVar2 < uVar3)) goto LAB_0050d318;
LAB_0050d348:
      *(int *)((long)param_1 + 0xc) = (int)param_1[1];
      uVar2 = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      uVar3 = *(uint *)((long)param_1 + 0x14);
LAB_0050d1fc:
      uVar3 = uVar3 - uVar2;
    }
    pthread_mutex_unlock(__mutex);
    if (uVar3 != 0) {
      uVar2 = 0x1000;
      if (0x1000 < uVar3) goto LAB_0050d220;
      while (sVar1 = CsrFileWrite(*param_1 + (unaff_x21 & 0xffffffff),uVar3,param_1[0x17],local_8),
            sVar1 == 0) {
        while( true ) {
          pthread_mutex_lock(__mutex);
          uVar2 = (int)param_1[3] + local_8._0_4_;
          *(uint *)(param_1 + 3) = uVar2;
          uVar3 = uVar3 - local_8._0_4_;
          if (uVar2 == *(uint *)((long)param_1 + 0xc)) {
            if (*(uint *)((long)param_1 + 0x14) == uVar2) {
              *(undefined4 *)((long)param_1 + 0x14) = 0;
            }
            *(int *)((long)param_1 + 0xc) = (int)param_1[1];
            *(undefined1 *)(param_1 + 2) = 0;
            *(undefined4 *)(param_1 + 3) = 0;
            pthread_mutex_unlock(__mutex);
            goto LAB_0050d1d4;
          }
          unaff_x21 = (ulong)uVar2;
          pthread_mutex_unlock(__mutex);
          if (uVar3 == 0) goto LAB_0050d1d4;
          uVar2 = 0x1000;
          if (uVar3 < 0x1001) break;
LAB_0050d220:
          do {
            uVar4 = uVar2;
            uVar2 = uVar4 * 2;
          } while (uVar2 < uVar3 && uVar2 < 0x40001);
          sVar1 = CsrFileWrite(*param_1 + (unaff_x21 & 0xffffffff),uVar4,param_1[0x17],local_8);
          if (sVar1 != 0) goto LAB_0050d2bc;
        }
      }
LAB_0050d2bc:
      if (param_1[0x17] != 0) {
        CsrFileFlush();
        CsrFileClose(param_1[0x17]);
      }
      param_1[0x17] = 0;
      *(undefined1 *)(param_1 + 0x18) = 0;
      return 0;
    }
  } while( true );
}

