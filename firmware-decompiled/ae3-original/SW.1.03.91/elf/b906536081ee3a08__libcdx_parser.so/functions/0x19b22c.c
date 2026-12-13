// 功能：功能未能确认；可见对 OggParserForceStop、CdxStreamClose 的调用。
// rea decompile_all
// name: OggParserClose
// address: 0x19b22c
// body: available
// range: 0x19b22c-0x19b8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 OggParserClose(CdxParserT *parser)

{
  long *plVar1;
  cdx_int32 cVar2;
  long lVar3;
  void *__ptr;
  CdxParserT *parser_local;
  AVStream_conflict *stream;
  oggvorbis_private *priv;
  ogg_stream *os;
  int ret;
  CdxOggParser *oggParser;
  int k;
  int j;
  int i;
  
  cVar2 = OggParserForceStop(parser);
  if ((cVar2 < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: PmpParserForceStop fail\n",_usleep,"awplayer","OggParserClose",0x825);
  }
  CdxStreamClose(*(CdxStreamT **)(parser + 8));
  for (i = 0; i < *(int *)&parser[0x3a6].ops; i = i + 1) {
    plVar1 = (long *)(*(long *)(parser + 0x3a7) + (long)i * 0x1b8);
    if (*plVar1 != 0) {
      free((void *)*plVar1);
    }
    if ((plVar1[0xc] != 0) && (*(long *)(plVar1[0xc] + 0x38) != 0)) {
      (**(code **)(plVar1[0xc] + 0x38))(parser,i);
    }
    if (plVar1[0x31] != 0) {
      if ((ogg_codec *)plVar1[0xc] == &cdx_ff_vorbis_codec) {
        lVar3 = plVar1[0x31];
        for (k = 0; k < 3; k = k + 1) {
          if (*(long *)(lVar3 + ((long)k + 2) * 8) != 0) {
            free(*(void **)(lVar3 + ((long)k + 2) * 8));
          }
        }
      }
      free((void *)plVar1[0x31]);
    }
    if (plVar1[0x33] != 0) {
      free((void *)plVar1[0x33]);
    }
    __ptr = (void *)plVar1[0x35];
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 8) != 0) {
        if (*(long *)(*(long *)((long)__ptr + 8) + 8) != 0) {
          free(*(void **)(*(long *)((long)__ptr + 8) + 8));
        }
        free(*(void **)((long)__ptr + 8));
      }
      if (*(long *)((long)__ptr + 0x78) != 0) {
        for (j = 0; j < **(int **)((long)__ptr + 0x78); j = j + 1) {
          if (*(long *)(*(long *)((long)__ptr + 0x78) + 8) + (long)j * 0x10 != 0) {
            if (*(long *)(*(long *)(*(long *)((long)__ptr + 0x78) + 8) + (long)j * 0x10 + 8) != 0) {
              free(*(void **)(*(long *)(*(long *)((long)__ptr + 0x78) + 8) + (long)j * 0x10 + 8));
            }
            if (*(long *)(*(long *)(*(long *)((long)__ptr + 0x78) + 8) + (long)j * 0x10) != 0) {
              free(*(void **)(*(long *)(*(long *)((long)__ptr + 0x78) + 8) + (long)j * 0x10));
            }
          }
        }
        if (*(long *)(*(long *)((long)__ptr + 0x78) + 8) != 0) {
          free(*(void **)(*(long *)((long)__ptr + 0x78) + 8));
        }
        free(*(void **)((long)__ptr + 0x78));
      }
      free(__ptr);
    }
  }
  if (*(long *)(parser + 0x3a7) != 0) {
    free(*(void **)(parser + 0x3a7));
  }
  for (i = 0; i < (int)parser[0x3a5].ops; i = i + 1) {
    if (*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) != 0) {
      if (*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) + 0x20) != 0) {
        if (*(long *)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) + 0x20) + 8) != 0
           ) {
          for (j = 0; j < **(int **)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) + 0x20);
              j = j + 1) {
            if (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) +
                                             0x20) + 8) + (long)j * 0x10 + 8) != 0) {
              free(*(void **)(*(long *)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8)
                                                 + 0x20) + 8) + (long)j * 0x10 + 8));
            }
            if (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) +
                                             0x20) + 8) + (long)j * 0x10) != 0) {
              free(*(void **)(*(long *)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8)
                                                 + 0x20) + 8) + (long)j * 0x10));
            }
          }
          free(*(void **)(*(long *)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) + 0x20) + 8))
          ;
        }
        free(*(void **)(*(long *)(*(long *)(parser + 0x3a6) + (long)i * 8) + 0x20));
      }
      free(*(void **)(*(long *)(parser + 0x3a6) + (long)i * 8));
    }
  }
  if (*(long *)(parser + 0x3a6) != 0) {
    free(*(void **)(parser + 0x3a6));
  }
  for (i = 0; i < parser[0x5ab].type; i = i + 1) {
    if (*(long *)(&parser[0x3ab].type + (long)i * 2) != 0) {
      if (**(long **)(&parser[0x3ab].type + (long)i * 2) != 0) {
        free((void *)**(undefined8 **)(&parser[0x3ab].type + (long)i * 2));
      }
      free(*(void **)(&parser[0x3ab].type + (long)i * 2));
    }
  }
  if (parser[0x5ab].ops != (CdxParserOpsS *)0x0) {
    free(parser[0x5ab].ops);
  }
  if (parser[0x5ae].ops != (CdxParserOpsS *)0x0) {
    free(parser[0x5ae].ops);
  }
  free(parser[9].ops);
  pthread_mutex_destroy((pthread_mutex_t *)&parser[1].ops);
  pthread_cond_destroy((pthread_cond_t *)&parser[4].ops);
  free(parser);
  return 0;
}

