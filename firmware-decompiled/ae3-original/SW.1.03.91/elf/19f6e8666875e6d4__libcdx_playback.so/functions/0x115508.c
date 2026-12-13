// 功能：功能未能确认；可见对 FlushExpiredItems、SubtitleDecCompNextSubtitleItem 的调用。
// rea decompile_all
// name: doRender
// address: 0x115508
// body: available
// range: 0x115508-0x11588f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115858 to 0x1074f0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doRender(AwMessage *msg,void *arg)

{
  uint nId;
  int iVar1;
  uint *puVar2;
  SubtitleItem *pSVar3;
  void *arg_local;
  AwMessage *msg_local;
  int64_t callbackParam [3];
  int nWaitTimeMs;
  int ret;
  RenderThreadCtx_conflict *threadCtx;
  SubtitleItem *pCurItem;
  SubtitleRenderComp *p;
  int64_t shiftPts;
  
  if (*(int *)((long)arg + 0x118) == 1) {
    puVar2 = *(uint **)((long)arg + 0x168);
    shiftPts = -*(long *)((long)arg + 0x148);
    if (*(int *)((long)arg + 0x158) == 1) {
      shiftPts = shiftPts + *(long *)((long)arg + 0x150);
    }
    FlushExpiredItems(arg,(SubtitleItemInfo *)(puVar2 + 2),shiftPts);
    pSVar3 = SubtitleDecCompNextSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120));
    if (pSVar3 == (SubtitleItem *)0x0) {
      if (*(int *)((long)arg + 0x140) == 0) {
        iVar1 = AwMessageQueueWaitMessage(*(undefined8 *)arg,100);
        if (iVar1 < 1) {
          BaseCompContinue((BaseCompCtx *)((long)arg + 8));
        }
      }
      else {
        (**(code **)((long)arg + 0x130))(*(undefined8 *)((long)arg + 0x138),0xc3,0);
      }
    }
    else {
      callbackParam[0] = pSVar3->nPts + shiftPts;
      callbackParam[1] = pSVar3->nDuration;
      callbackParam[2] = 0;
      iVar1 = (**(code **)((long)arg + 0x130))
                        (*(undefined8 *)((long)arg + 0x138),0xc0,callbackParam);
      if (iVar1 < 1) {
        if (iVar1 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: skip one subtitle item, start time = %lld us, duration = %lld us.\n"
                   ,_ReopenVideoEngine,"awplayer","doRender",0x22f,pSVar3->nPts,pSVar3->nDuration);
          }
          pSVar3 = SubtitleDecCompRequestSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120));
          SubtitleDecCompFlushSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120),pSVar3);
        }
        else {
          pSVar3 = SubtitleDecCompRequestSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120));
          if ((pSVar3->pText == (char *)0x0) && (pSVar3->pBitmapData == (char *)0x0)) {
            FlushAllItems(arg,(SubtitleItemInfo *)(puVar2 + 2));
            SubtitleDecCompFlushSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120),pSVar3);
          }
          else {
            if (*(long *)((long)arg + 0x160) != 0) {
              CdxSubRenderShow(*(SubCtrl **)((long)arg + 0x160),pSVar3,*puVar2);
            }
            nId = *puVar2;
            *puVar2 = nId + 1;
            iVar1 = AddItemInfo((SubtitleItemInfo *)(puVar2 + 2),pSVar3,nId);
            if (iVar1 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmore than 32 items showed, should not run here.\x1b[0m\n"
                       ,_usleep,"awplayer","doRender",0x24c);
              }
                    /* WARNING: Subroutine does not return */
              abort();
            }
            SubtitleDecCompFlushSubtitleItem(*(SubtitleDecComp **)((long)arg + 0x120),pSVar3);
          }
        }
      }
      else {
        if (100 < iVar1) {
          iVar1 = 100;
        }
        iVar1 = AwMessageQueueWaitMessage(*(undefined8 *)arg,(long)iVar1);
        if (0 < iVar1) {
          return;
        }
      }
      BaseCompContinue((BaseCompCtx *)((long)arg + 8));
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: not in started status, render message ignored.\n",_ReopenVideoEngine,
           "awplayer","doRender",0x1fd);
  }
  return;
}

