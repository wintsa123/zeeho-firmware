// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// rea decompile_all
// name: SetMetaData
// address: 0x119c00
// body: available
// range: 0x119c00-0x11acc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "_char_enc": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetMetaData(CdxMediaInfoT *mediaInfo,META_IDX idx,char *content,char_enc encoding)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *content_local;
  char_enc encoding_local;
  META_IDX idx_local;
  CdxMediaInfoT *mediaInfo_local;
  
  iVar2 = strcmp(content,"null");
  if (iVar2 == 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: do nothing.... idx : %d\n",_pthread_join,"awplayer","SetMetaData",0x12
             ,idx);
    }
  }
  else if (idx == GENRE) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: GENRE : %s\n",_pthread_join,"awplayer","SetMetaData",0x6a,content);
    }
    pcVar1 = _pthread_join;
    if (_GLOBAL_LOG_LEVEL < 3) {
      sVar3 = strlen(content);
      printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x6b,(int)sVar3);
    }
    sVar3 = strlen(content);
    if (sVar3 < 0x41) {
      sVar3 = strlen(content);
      memcpy(mediaInfo->genre,content,sVar3);
      sVar3 = strlen(content);
      mediaInfo->genresz = (cdx_int32)sVar3;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: the GENRE content length is larger than %d,maybe error!\n",_usleep,
               "awplayer","SetMetaData",0x6f,0x40);
      }
      memcpy(mediaInfo->genre,content,0x40);
      mediaInfo->genresz = 0x40;
    }
    mediaInfo->genreCharEncode = encoding;
  }
  else {
    if (idx < YEAR) {
      if (idx == ALBUM_ARTIST) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ALBUM_ARTIST : %s\n",_pthread_join,"awplayer","SetMetaData",0x39,
                 content);
        }
        pcVar1 = _pthread_join;
        if (_GLOBAL_LOG_LEVEL < 3) {
          sVar3 = strlen(content);
          printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x3a,(int)sVar3);
        }
        sVar3 = strlen(content);
        if (sVar3 < 0x41) {
          sVar3 = strlen(content);
          memcpy(mediaInfo->albumArtist,content,sVar3);
          sVar3 = strlen(content);
          mediaInfo->albumArtistsz = (cdx_int32)sVar3;
          return;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: the ALBUM_ARTIST content length is larger than %d,maybe error!\n",
                 _usleep,"awplayer","SetMetaData",0x3e,0x40);
        }
        memcpy(mediaInfo->albumArtist,content,0x40);
        mediaInfo->albumArtistsz = 0x40;
        return;
      }
      if (idx < TITLE) {
        if (idx == ARTIST) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ARTIST : %s\n",_pthread_join,"awplayer","SetMetaData",0x18,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x19,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->artist,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->artistsz = (cdx_int32)sVar3;
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the ARTIST content length is larger than %d,maybe error!\n",
                   _usleep,"awplayer","SetMetaData",0x1d,0x40);
          }
          memcpy(mediaInfo->artist,content,0x40);
          mediaInfo->artistsz = 0x40;
          return;
        }
        if (idx == ALBUM) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ALBUM : %s\n",_pthread_join,"awplayer","SetMetaData",0x28,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x29,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->album,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->albumsz = (cdx_int32)sVar3;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the ALBUM content length is larger than %d,maybe error!\n",
                     _usleep,"awplayer","SetMetaData",0x2d,0x40);
            }
            memcpy(mediaInfo->album,content,0x40);
            mediaInfo->albumsz = 0x40;
          }
          mediaInfo->albumCharEncode = encoding;
          return;
        }
      }
      else {
        if (idx == TITLE) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: TITLE : %s\n",_pthread_join,"awplayer","SetMetaData",0x49,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x4a,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->title,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->titlesz = (cdx_int32)sVar3;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the TITLE content length is larger than %d,maybe error!\n",
                     _usleep,"awplayer","SetMetaData",0x4e,0x40);
            }
            memcpy(mediaInfo->title,content,0x40);
            mediaInfo->titlesz = 0x40;
          }
          mediaInfo->titleCharEncode = encoding;
          return;
        }
        if (idx == COMPOSER) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: COMPOSER : %s\n",_pthread_join,"awplayer","SetMetaData",0x5a,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x5b,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->composer,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->composersz = (cdx_int32)sVar3;
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the COMPOSER content length is larger than %d,maybe error!\n",
                   _usleep,"awplayer","SetMetaData",0x5f,0x40);
          }
          memcpy(mediaInfo->composer,content,0x40);
          mediaInfo->composersz = 0x40;
          return;
        }
      }
    }
    else {
      if (idx == CDTRACKNUMBER) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: CDTRACKNUMBER : %s\n",_pthread_join,"awplayer","SetMetaData",0x9d,
                 content);
        }
        pcVar1 = _pthread_join;
        if (_GLOBAL_LOG_LEVEL < 3) {
          sVar3 = strlen(content);
          printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x9e,(int)sVar3);
        }
        sVar3 = strlen(content);
        if (sVar3 < 0x41) {
          sVar3 = strlen(content);
          memcpy(mediaInfo->cdTrackNumber,content,sVar3);
          sVar3 = strlen(content);
          mediaInfo->cdTrackNumbersz = (cdx_int32)sVar3;
          return;
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: the CDTRACKNUMBER content length is larger than %d,maybe error!\n"
                 ,_usleep,"awplayer","SetMetaData",0xa2,0x40);
        }
        memcpy(mediaInfo->cdTrackNumber,content,0x40);
        mediaInfo->cdTrackNumbersz = 0x40;
        return;
      }
      if (idx < DISCNUMBER) {
        if (idx == YEAR) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: YEAR : %s\n",_pthread_join,"awplayer","SetMetaData",0x7b,content
                  );
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x7c,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->year,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->yearsz = (cdx_int32)sVar3;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the YEAR content length is larger than %d,maybe error!\n",
                     _usleep,"awplayer","SetMetaData",0x80,0x40);
            }
            memcpy(mediaInfo->year,content,0x40);
            mediaInfo->yearsz = 0x40;
          }
          mediaInfo->yearCharEncode = encoding;
          return;
        }
        if (idx == AUTHOR) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: AUTHOR : %s\n",_pthread_join,"awplayer","SetMetaData",0x8c,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0x8d,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->author,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->authorsz = (cdx_int32)sVar3;
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the AUTHOR content length is larger than %d,maybe error!\n",
                     _usleep,"awplayer","SetMetaData",0x91,0x40);
            }
            memcpy(mediaInfo->author,content,0x40);
            mediaInfo->authorsz = 0x40;
          }
          mediaInfo->authorCharEncode = encoding;
          return;
        }
      }
      else {
        if (idx == COMPILATION) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: COMPILATION : %s\n",_pthread_join,"awplayer","SetMetaData",0xb0,
                   content);
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0xb1,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->compilation,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->compilationsz = (cdx_int32)sVar3;
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the COMPILATION content length is larger than %d,maybe error!\n"
                   ,_usleep,"awplayer","SetMetaData",0xb5,0x40);
          }
          memcpy(mediaInfo->compilation,content,0x40);
          mediaInfo->compilationsz = 0x40;
          return;
        }
        if (idx < COMPILATION) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: To fixme .... DISCNUMBER\n",_pthread_join,"awplayer",
                   "SetMetaData",0xad);
            return;
          }
          return;
        }
        if (idx == DATE) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: DATE : %s\n",_pthread_join,"awplayer","SetMetaData",0xc0,content
                  );
          }
          pcVar1 = _pthread_join;
          if (_GLOBAL_LOG_LEVEL < 3) {
            sVar3 = strlen(content);
            printf("%s: %s <%s:%u>: Strlen : %d\n",pcVar1,"awplayer","SetMetaData",0xc1,(int)sVar3);
          }
          sVar3 = strlen(content);
          if (sVar3 < 0x41) {
            sVar3 = strlen(content);
            memcpy(mediaInfo->date,content,sVar3);
            sVar3 = strlen(content);
            mediaInfo->datesz = (cdx_int32)sVar3;
            return;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the DATE content length is larger than %d,maybe error!\n",
                   _usleep,"awplayer","SetMetaData",0xc5,0x40);
          }
          memcpy(mediaInfo->date,content,0x40);
          mediaInfo->datesz = 0x40;
          return;
        }
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: line : %d, content : %s\n",_pthread_join,"awplayer","SetMetaData",0xd0
             ,0xd0,content);
    }
  }
  return;
}

