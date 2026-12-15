// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SubInternalReqeustSubItem
// address: 0x1119f4
// body: available
// range: 0x1119f4-0x111ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem * SubInternalReqeustSubItem(void *pCodecContext)

{
  byte bVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  long lVar3;
  char cVar4;
  byte bVar5;
  SubtitleItem *pSVar6;
  long lVar7;
  
                    /* Unresolved local var: sub_internal_inf * subInternalInf@[DW_OP_reg0(x0)]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???] */
  lVar7 = *(long *)((long)pCodecContext + 0x48);
  if (lVar7 == 0) {
    pSVar6 = (SubtitleItem *)0x0;
  }
  else {
    __mutex = (pthread_mutex_t *)(lVar7 + 0x4b8);
    pthread_mutex_lock(__mutex);
    cVar4 = *(char *)(lVar7 + 0x4b2);
    if (cVar4 == '\0') {
      pthread_mutex_unlock(__mutex);
      pSVar6 = (SubtitleItem *)0x0;
    }
    else {
                    /* Unresolved local var: SubtitleItem * pSubItem@[???] */
      bVar5 = *(byte *)(lVar7 + 0x4b1);
      *(char *)(lVar7 + 0x4b2) = cVar4 + -1;
      *(byte *)(lVar7 + 0x4b1) = bVar5 + 1;
      pSVar6 = (SubtitleItem *)(lVar7 + (ulong)bVar5 * 200);
      if (5 < (byte)(bVar5 + 1)) {
        *(undefined1 *)(lVar7 + 0x4b1) = 0;
      }
      if ((cVar4 != '\x01') && (lVar2 = lVar7 + (ulong)bVar5 * 200, *(int *)(lVar2 + 0x98) == 1)) {
                    /* Unresolved local var: SubtitleItem * pSecondSubItem@[???] */
        bVar5 = *(byte *)(lVar7 + 0x4b1);
        lVar3 = lVar7 + (ulong)bVar5 * 200;
        if ((*(long *)(lVar2 + 8) == *(long *)(lVar3 + 8)) &&
           (((*(long *)(lVar2 + 0x10) == *(long *)(lVar3 + 0x10) &&
             (*(int *)(lVar2 + 0x20) == *(int *)(lVar3 + 0x20))) &&
            (*(int *)(lVar3 + 0xa8) + *(int *)(lVar2 + 0xa8) < 0x100)))) {
          *(undefined1 *)(*(long *)(lVar3 + 0xa0) + (long)*(int *)(lVar3 + 0xa8)) = 10;
          memcpy((void *)(*(long *)(lVar3 + 0xa0) + (long)*(int *)(lVar3 + 0xa8) + 1),
                 *(void **)(lVar2 + 0xa0),(long)*(int *)(lVar2 + 0xa8));
          *(int *)(lVar3 + 0xa8) = *(int *)(lVar3 + 0xa8) + *(int *)(lVar2 + 0xa8) + 1;
          bVar1 = *(char *)(lVar7 + 0x4b1) + 1;
          *(char *)(lVar7 + 0x4b2) = *(char *)(lVar7 + 0x4b2) + -1;
          *(byte *)(lVar7 + 0x4b1) = bVar1;
          if (5 < bVar1) {
            *(undefined1 *)(lVar7 + 0x4b1) = 0;
          }
          *(char *)(lVar7 + 0x4b3) = *(char *)(lVar7 + 0x4b3) + '\x01';
          pthread_mutex_unlock(__mutex);
          return (SubtitleItem *)(lVar7 + (ulong)bVar5 * 200);
        }
      }
      pthread_mutex_unlock(__mutex);
    }
  }
  return pSVar6;
}

