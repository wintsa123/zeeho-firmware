// 功能：功能未能确认；可见对 cdx_uint8、memcmp 的调用。
// rea decompile_all
// name: AsfPrintGuid
// address: 0x11b444
// body: available
// range: 0x11b444-0x11bd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AsfPrintGuid(cdx_uint8 (*guid) [16])

{
  int iVar1;
  cdx_uint8 (*guid_local) [16];
  
  iVar1 = memcmp(guid,asf_header,0x10);
  if (iVar1 == 0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x36,
             "asf_header");
    }
  }
  else {
    iVar1 = memcmp(guid,file_header,0x10);
    if (iVar1 == 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x37,
               "file_header");
      }
    }
    else {
      iVar1 = memcmp(guid,stream_header,0x10);
      if (iVar1 == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x38,
                 "stream_header");
        }
      }
      else {
        iVar1 = memcmp(guid,audio_stream,0x10);
        if (iVar1 == 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x39,
                   "audio_stream");
          }
        }
        else {
          iVar1 = memcmp(guid,"",0x10);
          if (iVar1 == 0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x3a,
                     "audio_conceal_none");
            }
          }
          else {
            iVar1 = memcmp(guid,video_stream,0x10);
            if (iVar1 == 0) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",0x3b,
                       "video_stream");
              }
            }
            else {
              iVar1 = memcmp(guid,"",0x10);
              if (iVar1 == 0) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",
                         0x3c,"video_conceal_none");
                }
              }
              else {
                iVar1 = memcmp(guid,command_stream,0x10);
                if (iVar1 == 0) {
                  if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid",
                           0x3d,"command_stream");
                  }
                }
                else {
                  iVar1 = memcmp(guid,comment_header,0x10);
                  if (iVar1 == 0) {
                    if (_GLOBAL_LOG_LEVEL < 4) {
                      printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer","AsfPrintGuid"
                             ,0x3e,"comment_header");
                    }
                  }
                  else {
                    iVar1 = memcmp(guid,codec_comment_header,0x10);
                    if (iVar1 == 0) {
                      if (_GLOBAL_LOG_LEVEL < 4) {
                        printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                               "AsfPrintGuid",0x3f,"codec_comment_header");
                      }
                    }
                    else {
                      iVar1 = memcmp(guid,data_header,0x10);
                      if (iVar1 == 0) {
                        if (_GLOBAL_LOG_LEVEL < 4) {
                          printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                 "AsfPrintGuid",0x40,"data_header");
                        }
                      }
                      else {
                        iVar1 = memcmp(guid,index_guid,0x10);
                        if (iVar1 == 0) {
                          if (_GLOBAL_LOG_LEVEL < 4) {
                            printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                   "AsfPrintGuid",0x41,"index_guid");
                          }
                        }
                        else {
                          iVar1 = memcmp(guid,head1_guid,0x10);
                          if (iVar1 == 0) {
                            if (_GLOBAL_LOG_LEVEL < 4) {
                              printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                     "AsfPrintGuid",0x42,"head1_guid");
                            }
                          }
                          else {
                            iVar1 = memcmp(guid,ext_stream_header,0x10);
                            if (iVar1 == 0) {
                              if (_GLOBAL_LOG_LEVEL < 4) {
                                printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                       "AsfPrintGuid",0x43,"ext_stream_header");
                              }
                            }
                            else {
                              iVar1 = memcmp(guid,extended_content_header,0x10);
                              if (iVar1 == 0) {
                                if (_GLOBAL_LOG_LEVEL < 4) {
                                  printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                         "AsfPrintGuid",0x44,"extended_content_header");
                                }
                              }
                              else {
                                iVar1 = memcmp(guid,ext_stream_embed_stream_header,0x10);
                                if (iVar1 == 0) {
                                  if (_GLOBAL_LOG_LEVEL < 4) {
                                    printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,"awplayer",
                                           "AsfPrintGuid",0x45,"ext_stream_embed_stream_header");
                                  }
                                }
                                else {
                                  iVar1 = memcmp(guid,ext_stream_audio_stream,0x10);
                                  if (iVar1 == 0) {
                                    if (_GLOBAL_LOG_LEVEL < 4) {
                                      printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,
                                             "awplayer","AsfPrintGuid",0x46,
                                             "ext_stream_audio_stream");
                                    }
                                  }
                                  else {
                                    iVar1 = memcmp(guid,metadata_header,0x10);
                                    if (iVar1 == 0) {
                                      if (_GLOBAL_LOG_LEVEL < 4) {
                                        printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,
                                               "awplayer","AsfPrintGuid",0x47,"metadata_header");
                                      }
                                    }
                                    else {
                                      iVar1 = memcmp(guid,stream_bitrate_guid,0x10);
                                      if (iVar1 == 0) {
                                        if (_GLOBAL_LOG_LEVEL < 4) {
                                          printf("%s: %s <%s:%u>: (AsfGuid: %s) \n",_MD5_Final,
                                                 "awplayer","AsfPrintGuid",0x48,
                                                 "stream_bitrate_guid");
                                        }
                                      }
                                      else if (_GLOBAL_LOG_LEVEL < 4) {
                                        printf("%s: %s <%s:%u>: (AsfGuid: unknown) \n",_MD5_Final,
                                               "awplayer","AsfPrintGuid",0x4a);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: }\n\n",_MD5_Final,"awplayer","AsfPrintGuid",0x4d);
  }
  return;
}

