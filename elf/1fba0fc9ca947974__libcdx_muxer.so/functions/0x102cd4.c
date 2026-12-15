// 功能：功能未能确认；可见对 CdxSemDown、FileWriter 的调用。
// rea decompile_all
// name: FsCacheWriteThread
// address: 0x102cd4
// body: available
// range: 0x102cd4-0x1039e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CDX_PTR FsCacheWriteThread(CDX_PTR p_thread_data)

{
  int iVar1;
  cdx_int32 cVar2;
  int iVar3;
  cdx_uint8 *buffer;
  cdx_uint8 *pcVar4;
  undefined8 in_stack_ffffffffffffff98;
  CDX_PTR p_thread_data_local;
  int ret_1;
  cdx_int32 n_write_block_num;
  cdx_int32 n_valid_size_section2;
  cdx_int32 n_valid_size_section1;
  cdx_uint8 *p_wr_ptr;
  FsCacheThreadContext *p_ctx;
  cdx_int32 ret;
  cdx_int32 n_valid_size;
  cdx_uint8 *p_rd_ptr;
  
  do {
    CdxSemDown((CdxSemT *)((long)p_thread_data + 0x38));
    iVar3 = (int)*(ulong *)((long)p_thread_data + 0x28);
    iVar1 = (int)*(ulong *)((long)p_thread_data + 0x30);
    if (*(ulong *)((long)p_thread_data + 0x28) < *(ulong *)((long)p_thread_data + 0x30)) {
      n_valid_size = (iVar3 - (int)*(undefined8 *)((long)p_thread_data + 8)) +
                     (((int)*(undefined8 *)((long)p_thread_data + 8) +
                      *(int *)((long)p_thread_data + 0x10)) - iVar1);
    }
    else {
      n_valid_size = iVar3 - iVar1;
    }
    iVar3 = n_valid_size + 0x1ffff;
    if (-1 < n_valid_size) {
      iVar3 = n_valid_size;
    }
    iVar3 = iVar3 >> 0x11;
    if (iVar3 < 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        iVar3 = n_valid_size + 0x3ff;
        if (-1 < n_valid_size) {
          iVar3 = n_valid_size;
        }
        printf("%s: %s <%s:%u>: (f:%s, l:%d) n_valid_size[%d]kB is not enough!\n",
               _pthread_mutex_destroy,"awplayer","FsCacheWriteThread",0xfe,"FsCacheWriteThread",0xfe
               ,iVar3 >> 10);
      }
    }
    else if ((1 < iVar3) && (_GLOBAL_LOG_LEVEL < 3)) {
      iVar1 = n_valid_size + 0x3ff;
      if (-1 < n_valid_size) {
        iVar1 = n_valid_size;
      }
      printf("%s: %s <%s:%u>: (f:%s, l:%d) n_valid_size[%d]kB, n_write_block_num[%d], maybe write slow?\n"
             ,_pthread_mutex_destroy,"awplayer","FsCacheWriteThread",0xf8,"FsCacheWriteThread",0xf8,
             iVar1 >> 10,iVar3);
    }
    while( true ) {
      while( true ) {
        buffer = *(cdx_uint8 **)((long)p_thread_data + 0x30);
        pcVar4 = *(cdx_uint8 **)((long)p_thread_data + 0x28);
        if (buffer <= pcVar4) break;
        iVar1 = ((int)*(undefined8 *)((long)p_thread_data + 8) +
                *(int *)((long)p_thread_data + 0x10)) - (int)buffer;
        iVar3 = iVar1 + 0x1ffff;
        if (-1 < iVar1) {
          iVar3 = iVar1;
        }
        iVar3 = iVar3 >> 0x11;
        if (iVar3 < 1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            in_stack_ffffffffffffff98 = *(undefined8 *)((long)p_thread_data + 8);
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Cache status has something wrong,                         need check[%p][%p][%p][%d][%d]\x1b[0m\n"
                   ,_pthread_cond_wait,"awplayer","FsCacheWriteThread",0x13f,"FsCacheWriteThread",
                   0x13f,buffer,pcVar4,in_stack_ffffffffffffff98,
                   *(undefined4 *)((long)p_thread_data + 0x10),iVar1);
          }
          cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,buffer,iVar1);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsCacheWriteThread",0x143);
            }
            goto LAB_0010395c;
          }
          *(undefined8 *)((long)p_thread_data + 0x30) = *(undefined8 *)((long)p_thread_data + 8);
        }
        else {
          cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,buffer,iVar3 << 0x11);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsCacheWriteThread",0x12a);
            }
            goto LAB_0010395c;
          }
          p_rd_ptr = buffer + (iVar3 << 0x11);
          if (p_rd_ptr ==
              (cdx_uint8 *)
              (*(long *)((long)p_thread_data + 8) + (long)*(int *)((long)p_thread_data + 0x10))) {
            p_rd_ptr = *(cdx_uint8 **)((long)p_thread_data + 8);
          }
          else if (((cdx_uint8 *)
                    (*(long *)((long)p_thread_data + 8) + (long)*(int *)((long)p_thread_data + 0x10)
                    ) < p_rd_ptr) && (_GLOBAL_LOG_LEVEL < 7)) {
            in_stack_ffffffffffffff98 =
                 CONCAT44((int)((ulong)in_stack_ffffffffffffff98 >> 0x20),
                          *(undefined4 *)((long)p_thread_data + 0x10));
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! cache overflow![%p][%p][%d]\x1b[0m\n"
                   ,_pthread_cond_wait,"awplayer","FsCacheWriteThread",0x136,"FsCacheWriteThread",
                   0x136,p_rd_ptr,*(undefined8 *)((long)p_thread_data + 8),in_stack_ffffffffffffff98
                  );
          }
          *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr;
        }
        CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
      }
      iVar1 = (int)pcVar4 - (int)buffer;
      iVar3 = iVar1 + 0x1ffff;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      iVar3 = iVar3 >> 0x11;
      if (iVar3 < 1) break;
      cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,buffer,iVar3 << 0x11);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter error\x1b[0m\n",_pthread_cond_wait,
                 "awplayer","FsCacheWriteThread",0x111);
        }
        goto LAB_0010395c;
      }
      *(cdx_uint8 **)((long)p_thread_data + 0x30) = buffer + (iVar3 << 0x11);
      CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
    }
    pthread_mutex_lock((pthread_mutex_t *)((long)p_thread_data + 0xa8));
    if (*(int *)((long)p_thread_data + 0xa0) != 0) {
      p_rd_ptr = *(cdx_uint8 **)((long)p_thread_data + 0x30);
      iVar3 = (int)*(cdx_uint8 **)((long)p_thread_data + 0x28);
      if (*(cdx_uint8 **)((long)p_thread_data + 0x28) < p_rd_ptr) {
        iVar3 = iVar3 - (int)*(undefined8 *)((long)p_thread_data + 8);
        iVar1 = ((int)*(undefined8 *)((long)p_thread_data + 8) +
                *(int *)((long)p_thread_data + 0x10)) - (int)p_rd_ptr;
        if (iVar1 < 1) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! n_valid_size_section2==0!\x1b[0m\n"
                   ,_pthread_cond_wait,"awplayer","FsCacheWriteThread",0x177,"FsCacheWriteThread",
                   0x177);
          }
        }
        else {
          cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar1);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsCacheWriteThread",0x16d);
            }
            goto LAB_0010395c;
          }
          p_rd_ptr = *(cdx_uint8 **)((long)p_thread_data + 8);
          *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr;
          CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
        }
        if (0 < iVar3) {
          cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar3);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsCacheWriteThread",0x17e);
            }
            goto LAB_0010395c;
          }
          *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr + iVar3;
          CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
        }
      }
      else {
        iVar3 = iVar3 - (int)p_rd_ptr;
        if (0 < iVar3) {
          cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar3);
          if (cVar2 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,
                     "awplayer","FsCacheWriteThread",0x15b);
            }
            goto LAB_0010395c;
          }
          *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr + iVar3;
          CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
        }
      }
      if (*(long *)((long)p_thread_data + 0x30) == *(long *)((long)p_thread_data + 0x28)) {
        *(undefined8 *)((long)p_thread_data + 0x28) = *(undefined8 *)((long)p_thread_data + 8);
        *(undefined8 *)((long)p_thread_data + 0x30) = *(undefined8 *)((long)p_thread_data + 0x28);
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! rdPtr[%p]!=wtPtr[%p]!\x1b[0m\n"
               ,_pthread_cond_wait,"awplayer","FsCacheWriteThread",0x18d,"FsCacheWriteThread",0x18d,
               *(undefined8 *)((long)p_thread_data + 0x30),
               *(undefined8 *)((long)p_thread_data + 0x28));
      }
      CdxSemUp((CdxSemT *)((long)p_thread_data + 0xd8));
      *(undefined4 *)((long)p_thread_data + 0xa0) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)p_thread_data + 0xa8));
  } while (*(int *)((long)p_thread_data + 0x20) == 0);
  p_rd_ptr = *(cdx_uint8 **)((long)p_thread_data + 0x30);
  iVar3 = (int)*(cdx_uint8 **)((long)p_thread_data + 0x28);
  if (*(cdx_uint8 **)((long)p_thread_data + 0x28) < p_rd_ptr) {
    iVar3 = iVar3 - (int)*(undefined8 *)((long)p_thread_data + 8);
    iVar1 = ((int)*(undefined8 *)((long)p_thread_data + 8) + *(int *)((long)p_thread_data + 0x10)) -
            (int)p_rd_ptr;
    if (iVar1 < 1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! n_valid_size_section2==0!\x1b[0m\n"
               ,_pthread_cond_wait,"awplayer","FsCacheWriteThread",0x1be,"FsCacheWriteThread",0x1be)
        ;
      }
    }
    else {
      cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar1);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,"awplayer"
                 ,"FsCacheWriteThread",0x1b4);
        }
        goto LAB_0010395c;
      }
      p_rd_ptr = *(cdx_uint8 **)((long)p_thread_data + 8);
      *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr;
      CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
    }
    if (0 < iVar3) {
      cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar3);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,"awplayer"
                 ,"FsCacheWriteThread",0x1c5);
        }
      }
      else {
        *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr + iVar3;
        CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
      }
    }
  }
  else {
    iVar3 = iVar3 - (int)p_rd_ptr;
    if (0 < iVar3) {
      cVar2 = FileWriter(*(CdxWriterT **)p_thread_data,p_rd_ptr,iVar3);
      if (cVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFileWriter fail\x1b[0m\n",_pthread_cond_wait,"awplayer"
                 ,"FsCacheWriteThread",0x1a2);
        }
      }
      else {
        *(cdx_uint8 **)((long)p_thread_data + 0x30) = p_rd_ptr + iVar3;
        CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
      }
    }
  }
LAB_0010395c:
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: (f:%s, l:%d) FsCacheWriteThread[%d] will quit now.\n",
           _pthread_mutex_destroy,"awplayer","FsCacheWriteThread",0x1d3,"FsCacheWriteThread",0x1d3,
           (int)*(undefined8 *)((long)p_thread_data + 0x18));
  }
  *(undefined4 *)((long)p_thread_data + 0x1ac) = 1;
  CdxSemSignal((CdxSemT *)((long)p_thread_data + 0x140));
  return (CDX_PTR)0x0;
}

