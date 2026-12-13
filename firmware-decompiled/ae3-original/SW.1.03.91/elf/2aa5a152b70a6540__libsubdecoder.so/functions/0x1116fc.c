// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SubInternalDecode
// address: 0x1116fc
// body: available
// range: 0x1116fc-0x1119f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SubInternalDecode(void *pCodecContext,SubtitleStreamDataInfo *pStreamData)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  int64_t iVar7;
  long lVar8;
  int64_t iVar9;
  undefined8 uVar10;
  void *param7;
  long lVar11;
  
                    /* Unresolved local var: OMX_S8 ret@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: sub_internal_inf * subInternalInf@[DW_OP_reg0(x0)] */
  if ((pCodecContext == (void *)0x0) || (pStreamData == (SubtitleStreamDataInfo *)0x0)) {
    return -1;
  }
  lVar11 = *(long *)((long)pCodecContext + 0x48);
  if ((*(char *)((long)pCodecContext + 0x119) == '\x01') &&
     (param7 = *(void **)((long)pCodecContext + 0x120), param7 != (void *)0x0)) {
    iVar3 = pStreamData->nLength;
    if (0x1fff < iVar3) {
      printf("%s: %s <%s:%u>: the size is not enought!, size = %d, needSize = %d, pData = %p, flag = %d\n"
             ,"debug  ","subInternal","SubInternalDecode",0x16f,0x2000,iVar3,param7,1);
      *(SubtitleStreamDataInfo **)((long)pCodecContext + 0xe8) = pStreamData;
      goto LAB_00111738;
    }
    iVar9 = pStreamData->nPcr;
    iVar7 = pStreamData->nDuration;
    *(int64_t *)((long)pCodecContext + 0x130) = pStreamData->nPts;
    *(int64_t *)((long)pCodecContext + 0x138) = iVar9;
    *(int *)((long)pCodecContext + 0x128) = iVar3;
    *(int64_t *)((long)pCodecContext + 0x140) = iVar7;
    memset(param7,0,0x2000);
    memcpy(*(void **)((long)pCodecContext + 0x120),pStreamData->pData,(long)pStreamData->nLength);
    *(undefined1 *)(*(long *)((long)pCodecContext + 0x120) + (long)pStreamData->nLength) = 0;
    *(long *)((long)pCodecContext + 0xe8) = (long)pCodecContext + 0x120;
    pthread_mutex_lock((pthread_mutex_t *)(lVar11 + 0x4b8));
    cVar5 = *(char *)(lVar11 + 0x4b3);
  }
  else {
    *(SubtitleStreamDataInfo **)((long)pCodecContext + 0xe8) = pStreamData;
LAB_00111738:
    pthread_mutex_lock((pthread_mutex_t *)(lVar11 + 0x4b8));
    cVar5 = *(char *)(lVar11 + 0x4b3);
  }
  if (cVar5 == '\0') {
    pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x4b8));
    return 4;
  }
  iVar3 = *(int *)((long)pCodecContext + 0xf8);
  if ((iVar3 != 0) && (*(int *)((long)pCodecContext + 0x18) == 0x100)) {
    if (iVar3 + pStreamData->nLength < 0x4000) {
      memcpy((void *)(*(long *)((long)pCodecContext + 0xf0) + (long)iVar3),pStreamData->pData,
             (long)pStreamData->nLength);
      *(int *)((long)pCodecContext + 0xf8) =
           *(int *)((long)pCodecContext + 0xf8) + pStreamData->nLength;
      if (*(long *)((long)pCodecContext + 0x100) == -1) {
        *(int64_t *)((long)pCodecContext + 0x100) = pStreamData->nPts;
      }
      *(long *)((long)pCodecContext + 0xe8) = (long)pCodecContext + 0xf0;
    }
    else {
      *(undefined4 *)((long)pCodecContext + 0xf8) = 0;
      *(undefined8 *)((long)pCodecContext + 0x100) = 0xffffffffffffffff;
      *(undefined8 *)((long)pCodecContext + 0x108) = 0xffffffffffffffff;
      *(undefined8 *)((long)pCodecContext + 0x110) = 0xffffffffffffffff;
    }
  }
  cVar5 = (**(code **)((long)pCodecContext + 0x148))(pCodecContext);
  iVar3 = (int)cVar5;
  if (*(int *)((long)pCodecContext + 0x18) == 0x100) {
    if (iVar3 == 3) {
      if ((*(int *)((long)pCodecContext + 0xf8) == 0) && (pStreamData->nLength < 0x4000)) {
        memcpy(*(void **)((long)pCodecContext + 0xf0),pStreamData->pData,(long)pStreamData->nLength)
        ;
        iVar1 = pStreamData->nLength;
        iVar9 = pStreamData->nPts;
        iVar7 = pStreamData->nPcr;
        *(int64_t *)((long)pCodecContext + 0x110) = pStreamData->nDuration;
        *(int *)((long)pCodecContext + 0xf8) = iVar1;
        *(int64_t *)((long)pCodecContext + 0x100) = iVar9;
        *(int64_t *)((long)pCodecContext + 0x108) = iVar7;
      }
      goto LAB_00111784;
    }
    *(undefined4 *)((long)pCodecContext + 0xf8) = 0;
    *(undefined8 *)((long)pCodecContext + 0x100) = 0xffffffffffffffff;
    *(undefined8 *)((long)pCodecContext + 0x108) = 0xffffffffffffffff;
    *(undefined8 *)((long)pCodecContext + 0x110) = 0xffffffffffffffff;
  }
  if (iVar3 == 1) {
    uVar10 = *(undefined8 *)((long)pCodecContext + 0x20);
    iVar1 = *(int *)(lVar11 + 0x4b4) + 1;
    *(int *)(lVar11 + 0x4b4) = iVar1;
    *(ulong *)((long)pCodecContext + 0xe0) = lVar11 + (ulong)*(byte *)(lVar11 + 0x4b0) * 200;
    bVar4 = *(byte *)(lVar11 + 0x4b0);
    uVar2 = bVar4 + 1;
    lVar8 = (ulong)(uint)bVar4 * 200;
    uVar6 = (undefined1)uVar2;
    if ((uVar2 & 0xff) == 6) {
      uVar6 = 0;
    }
    *(undefined8 *)(lVar11 + lVar8 + 8) = uVar10;
    *(undefined8 *)(lVar11 + (ulong)bVar4 * 200 + 0x10) =
         *(undefined8 *)((long)pCodecContext + 0x28);
    *(int *)(lVar11 + lVar8) = iVar1;
    *(undefined1 *)(lVar11 + 0x4b0) = uVar6;
    *(char *)(lVar11 + 0x4b3) = *(char *)(lVar11 + 0x4b3) + -1;
    *(char *)(lVar11 + 0x4b2) = *(char *)(lVar11 + 0x4b2) + '\x01';
  }
LAB_00111784:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x4b8));
  return iVar3;
}

