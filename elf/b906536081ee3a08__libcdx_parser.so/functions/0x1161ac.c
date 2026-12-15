// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: __IteratorFindFrame
// address: 0x1161ac
// body: available
// range: 0x1161ac-0x11692f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

kerrno __IteratorFindFrame(void *hself)

{
  cdx_uint16 cVar1;
  int iVar2;
  kbool kVar3;
  cdx_uint32 cVar4;
  ulong uVar5;
  void *hself_local;
  StringCtn *id_2;
  char id_1 [5];
  size_t baseSize;
  char id [4];
  cdx_uint16 flags;
  Iterator *it;
  
  if (hself == (void *)0x0) {
    return KERR_NULL_PTR;
  }
  do {
    while( true ) {
      *(undefined8 *)((long)hself + 0x18) = 0;
      *(undefined8 *)((long)hself + 0x20) = 0;
      if (*(int *)(*(long *)hself + 0x20) != 3) break;
      if (*(ulong *)(*(long *)hself + 0x10) < *(long *)((long)hself + 0x10) + 6U) {
        return KERR_OUT_OF_RANGE;
      }
      iVar2 = memcmp((void *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10)),
                     &DAT_001d3a50,3);
      if (iVar2 == 0) {
        return KERR_RESERVED;
      }
      *(long *)((long)hself + 0x20) =
           (long)(int)((uint)*(byte *)(*(long *)(*(long *)hself + 8) +
                                      *(long *)((long)hself + 0x10) + 3) << 0x10 |
                       (uint)*(byte *)(*(long *)(*(long *)hself + 8) +
                                      *(long *)((long)hself + 0x10) + 4) << 8 |
                      (uint)*(byte *)(*(long *)(*(long *)hself + 8) +
                                     *(long *)((long)hself + 0x10) + 5));
      *(long *)((long)hself + 0x20) = *(long *)((long)hself + 0x20) + 6;
      if (*(ulong *)(*(long *)hself + 0x10) <
          (ulong)(*(long *)((long)hself + 0x10) + *(long *)((long)hself + 0x20))) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: partial frame at offset %zu (size = %zu, bytes-remaining = %zu)\n"
                 ,_pthread_join,"awplayer","__IteratorFindFrame",0x14e,
                 *(size_t *)((long)hself + 0x10),*(size_t *)((long)hself + 0x20),
                 (*(long *)(*(long *)hself + 0x10) - *(long *)((long)hself + 0x10)) - 6);
        }
        return KERR_OUT_OF_RANGE;
      }
      *(long *)((long)hself + 0x18) =
           *(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10) + 6;
      if (*(long *)((long)hself + 8) == 0) {
        return KERR_NONE;
      }
      memcpy(id,(void *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10)),3);
      id[3] = '\0';
      iVar2 = strcmp(id,*(char **)((long)hself + 8));
joined_r0x00116418:
      if (iVar2 == 0) {
        return KERR_NONE;
      }
LAB_001168e8:
      *(long *)((long)hself + 0x10) = *(long *)((long)hself + 0x10) + *(long *)((long)hself + 0x20);
    }
    if ((*(int *)(*(long *)hself + 0x20) != 4) && (*(int *)(*(long *)hself + 0x20) != 5)) {
      id_2 = (StringCtn *)0x0;
      id_2 = GenerateStringContainer();
      if (id_2 == (StringCtn *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mNo mem for StringContainer while Iterator finding frame!\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","__IteratorFindFrame",0x19e);
        }
        return KERR_NO_MEM;
      }
      if (*(ulong *)(*(long *)hself + 0x10) <= *(ulong *)((long)hself + 0x10)) {
        return KERR_OUT_OF_RANGE;
      }
      *(long *)((long)hself + 0x18) = *(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10);
      uVar5 = *(ulong *)((long)hself + 0x10);
      if (uVar5 == 0x5d) {
        *(undefined8 *)((long)hself + 0x20) = 4;
      }
      else if (uVar5 < 0x5e) {
        if (((uVar5 == 0x21) || (uVar5 == 0x3f)) || (uVar5 == 3)) {
          *(undefined8 *)((long)hself + 0x20) = 0x1e;
        }
      }
      else if (uVar5 == 0x7e) {
        *(undefined8 *)((long)hself + 0x20) = 1;
      }
      else if (uVar5 == 0x7f) {
        *(undefined8 *)((long)hself + 0x20) = 1;
      }
      else if (uVar5 == 0x61) {
        if (*(int *)(*(long *)hself + 0x20) == 1) {
          *(undefined8 *)((long)hself + 0x20) = 0x1e;
        }
        else {
          *(undefined8 *)((long)hself + 0x20) = 0x1d;
        }
      }
      if (*(long *)((long)hself + 8) == 0) {
        return KERR_NONE;
      }
      (**(code **)((long)hself + 0x38))(hself,id_2);
      iVar2 = strcmp(id_2->mString,*(char **)((long)hself + 8));
      if (iVar2 == 0) {
        return KERR_NONE;
      }
      EraseStringContainer(&id_2);
      goto LAB_001168e8;
    }
    if (*(ulong *)(*(long *)hself + 0x10) < *(long *)((long)hself + 0x10) + 10U) {
      return KERR_OUT_OF_RANGE;
    }
    iVar2 = memcmp((void *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10)),
                   &DAT_001d3ab0,4);
    if (iVar2 == 0) {
      return KERR_RESERVED;
    }
    if (*(int *)(*(long *)hself + 0x20) == 5) {
      kVar3 = CdxParseSyncsafeInteger
                        ((cdx_uint8 *)
                         (*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10) + 4),
                         &baseSize);
      if (kVar3 == kfalse) {
        return KERR_INVAILD_DATA;
      }
    }
    else {
      cVar4 = U32_AT((cdx_uint8 *)
                     (*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10) + 4));
      baseSize = (size_t)cVar4;
    }
    *(size_t *)((long)hself + 0x20) = baseSize + 10;
    if (*(ulong *)(*(long *)hself + 0x10) <
        (ulong)(*(long *)((long)hself + 0x10) + *(long *)((long)hself + 0x20))) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: partial frame at offset %zu (size = %zu, bytes-remaining = %zu)\n",
               _pthread_join,"awplayer","__IteratorFindFrame",0x179,*(size_t *)((long)hself + 0x10),
               *(size_t *)((long)hself + 0x20),
               (*(long *)(*(long *)hself + 0x10) - *(long *)((long)hself + 0x10)) - 10);
      }
      return KERR_OUT_OF_RANGE;
    }
    cVar1 = U16_AT((cdx_uint8 *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10) + 8))
    ;
    if (((*(int *)(*(long *)hself + 0x20) != 5) || ((cVar1 & 0xc) == 0)) &&
       ((*(int *)(*(long *)hself + 0x20) != 4 || ((cVar1 & 0xc0) == 0)))) {
      *(long *)((long)hself + 0x18) =
           *(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10) + 10;
      if (*(long *)((long)hself + 8) == 0) {
        return KERR_NONE;
      }
      id_1._0_4_ = *(undefined4 *)(*(long *)(*(long *)hself + 8) + *(long *)((long)hself + 0x10));
      id_1[4] = '\0';
      iVar2 = strcmp(id_1,*(char **)((long)hself + 8));
      goto joined_r0x00116418;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Skipping unsupported frame                             (compression, encryption or per-frame unsynchronization flagged\n"
             ,_pthread_join,"awplayer","__IteratorFindFrame",0x186);
    }
    *(long *)((long)hself + 0x10) = *(long *)((long)hself + 0x10) + *(long *)((long)hself + 0x20);
  } while( true );
}

