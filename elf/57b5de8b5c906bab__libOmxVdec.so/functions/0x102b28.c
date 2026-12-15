// 功能：功能未能确认；可见对 strncmp、strncpy 的调用。
// rea decompile_all
// name: omxSetRole
// address: 0x102b28
// body: available
// range: 0x102b28-0x1040ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE omxSetRole(AwOmxVdec *impl,OMX_U8 *srcRole)

{
  int iVar1;
  OMX_U8 *srcRole_local;
  AwOmxVdec *impl_local;
  OMX_ERRORTYPE err;
  
  err = OMX_ErrorNone;
  iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.mjpeg",0x80);
  if (iVar1 == 0) {
    if ((srcRole != (OMX_U8 *)0x0) &&
       (iVar1 = strncmp((char *)srcRole,"video_decoder.mjpeg",0x80), iVar1 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",_pthread_join,
               "omx_vdec","omxSetRole",0x27,srcRole);
      }
      return OMX_ErrorUnsupportedSetting;
    }
    strncpy((char *)impl->m_cRole,"video_decoder.mjpeg",0x80);
    impl->m_eCompressionFormat = OMX_VIDEO_CodingMJPEG;
  }
  else {
    iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.mpeg1",0x80);
    if (iVar1 == 0) {
      if ((srcRole != (OMX_U8 *)0x0) &&
         (iVar1 = strncmp((char *)srcRole,"video_decoder.mpeg1",0x80), iVar1 != 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                 _pthread_join,"omx_vdec","omxSetRole",0x33,srcRole);
        }
        return OMX_ErrorUnsupportedSetting;
      }
      strncpy((char *)impl->m_cRole,"video_decoder.mpeg1",0x80);
      impl->m_eCompressionFormat = OMX_VIDEO_CodingMPEG1;
    }
    else {
      iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.mpeg2",0x80);
      if (iVar1 == 0) {
        if ((srcRole != (OMX_U8 *)0x0) &&
           (iVar1 = strncmp((char *)srcRole,"video_decoder.mpeg2",0x80), iVar1 != 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                   _pthread_join,"omx_vdec","omxSetRole",0x40,srcRole);
          }
          return OMX_ErrorUnsupportedSetting;
        }
        strncpy((char *)impl->m_cRole,"video_decoder.mpeg2",0x80);
        impl->m_eCompressionFormat = OMX_VIDEO_CodingMPEG2;
      }
      else {
        iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.mpeg4",0x80);
        if (iVar1 == 0) {
          if ((srcRole != (OMX_U8 *)0x0) &&
             (iVar1 = strncmp((char *)srcRole,"video_decoder.mpeg4",0x80), iVar1 != 0)) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                     _pthread_join,"omx_vdec","omxSetRole",0x4d,srcRole);
            }
            return OMX_ErrorUnsupportedSetting;
          }
          strncpy((char *)impl->m_cRole,"video_decoder.mpeg4",0x80);
          impl->m_eCompressionFormat = OMX_VIDEO_CodingMPEG4;
        }
        else {
          iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.msmpeg4v1",0x80);
          if (iVar1 == 0) {
            if ((srcRole != (OMX_U8 *)0x0) &&
               (iVar1 = strncmp((char *)srcRole,"video_decoder.msmpeg4v1",0x80), iVar1 != 0)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                       _pthread_join,"omx_vdec","omxSetRole",0x5a,srcRole);
              }
              return OMX_ErrorUnsupportedSetting;
            }
            strncpy((char *)impl->m_cRole,"video_decoder.msmpeg4v1",0x80);
            impl->m_eCompressionFormat = OMX_VIDEO_CodingMSMPEG4V1;
          }
          else {
            iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.msmpeg4v2",0x80);
            if (iVar1 == 0) {
              if ((srcRole != (OMX_U8 *)0x0) &&
                 (iVar1 = strncmp((char *)srcRole,"video_decoder.msmpeg4v2",0x80), iVar1 != 0)) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                         _pthread_join,"omx_vdec","omxSetRole",0x67,srcRole);
                }
                return OMX_ErrorUnsupportedSetting;
              }
              strncpy((char *)impl->m_cRole,"video_decoder.msmpeg4v2",0x80);
              impl->m_eCompressionFormat = OMX_VIDEO_CodingMSMPEG4V2;
            }
            else {
              iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.msmpeg4v3",0x80);
              if (iVar1 == 0) {
                if ((srcRole != (OMX_U8 *)0x0) &&
                   (iVar1 = strncmp((char *)srcRole,"video_decoder.msmpeg4v3",0x80), iVar1 != 0)) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                           _pthread_join,"omx_vdec","omxSetRole",0x75,srcRole);
                  }
                  return OMX_ErrorUnsupportedSetting;
                }
                strncpy((char *)impl->m_cRole,"video_decoder.msmpeg4v3",0x80);
                impl->m_eCompressionFormat = OMX_VIDEO_CodingMSMPEG4V2;
              }
              else {
                iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.divx4",0x80);
                if (iVar1 == 0) {
                  if ((srcRole != (OMX_U8 *)0x0) &&
                     (iVar1 = strncmp((char *)srcRole,"video_decoder.divx4",0x80), iVar1 != 0)) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n",
                             _pthread_join,"omx_vdec","omxSetRole",0x82,srcRole);
                    }
                    return OMX_ErrorUnsupportedSetting;
                  }
                  strncpy((char *)impl->m_cRole,"video_decoder.divx4",0x80);
                  impl->m_eCompressionFormat = OMX_VIDEO_CodingDIVX4;
                }
                else {
                  iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.rx",0x80);
                  if (iVar1 == 0) {
                    if ((srcRole != (OMX_U8 *)0x0) &&
                       (iVar1 = strncmp((char *)srcRole,"video_decoder.rx",0x80), iVar1 != 0)) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                               ,_pthread_join,"omx_vdec","omxSetRole",0x8f,srcRole);
                      }
                      return OMX_ErrorUnsupportedSetting;
                    }
                    strncpy((char *)impl->m_cRole,"video_decoder.rx",0x80);
                    impl->m_eCompressionFormat = OMX_VIDEO_CodingRX;
                  }
                  else {
                    iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.avs",0x80);
                    if (iVar1 == 0) {
                      if ((srcRole != (OMX_U8 *)0x0) &&
                         (iVar1 = strncmp((char *)srcRole,"video_decoder.avs",0x80), iVar1 != 0)) {
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                 ,_pthread_join,"omx_vdec","omxSetRole",0x9c,srcRole);
                        }
                        return OMX_ErrorUnsupportedSetting;
                      }
                      strncpy((char *)impl->m_cRole,"video_decoder.avs",0x80);
                      impl->m_eCompressionFormat = OMX_VIDEO_CodingAVS;
                    }
                    else {
                      iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.divx",0x80)
                      ;
                      if (iVar1 == 0) {
                        if ((srcRole != (OMX_U8 *)0x0) &&
                           (iVar1 = strncmp((char *)srcRole,"video_decoder.divx",0x80), iVar1 != 0))
                        {
                          if (_GLOBAL_LOG_LEVEL < 7) {
                            printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                   ,_pthread_join,"omx_vdec","omxSetRole",0xaa,srcRole);
                          }
                          return OMX_ErrorUnsupportedSetting;
                        }
                        strncpy((char *)impl->m_cRole,"video_decoder.divx",0x80);
                        impl->m_eCompressionFormat = OMX_VIDEO_CodingDIVX;
                      }
                      else {
                        iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.xvid",
                                        0x80);
                        if (iVar1 == 0) {
                          if ((srcRole != (OMX_U8 *)0x0) &&
                             (iVar1 = strncmp((char *)srcRole,"video_decoder.xvid",0x80), iVar1 != 0
                             )) {
                            if (_GLOBAL_LOG_LEVEL < 7) {
                              printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                     ,_pthread_join,"omx_vdec","omxSetRole",0xb7,srcRole);
                            }
                            return OMX_ErrorUnsupportedSetting;
                          }
                          strncpy((char *)impl->m_cRole,"video_decoder.xvid",0x80);
                          impl->m_eCompressionFormat = OMX_VIDEO_CodingXVID;
                        }
                        else {
                          iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.h263",
                                          0x80);
                          if (iVar1 == 0) {
                            if ((srcRole != (OMX_U8 *)0x0) &&
                               (iVar1 = strncmp((char *)srcRole,"video_decoder.h263",0x80),
                               iVar1 != 0)) {
                              if (_GLOBAL_LOG_LEVEL < 7) {
                                printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                       ,_pthread_join,"omx_vdec","omxSetRole",0xc4,srcRole);
                              }
                              return OMX_ErrorUnsupportedSetting;
                            }
                            strncpy((char *)impl->m_cRole,"video_decoder.h263",0x80);
                            impl->m_eCompressionFormat = OMX_VIDEO_CodingH263;
                          }
                          else {
                            iVar1 = strncmp((char *)impl->m_cName,"OMX.allwinner.video.decoder.s263"
                                            ,0x80);
                            if (iVar1 == 0) {
                              if ((srcRole != (OMX_U8 *)0x0) &&
                                 (iVar1 = strncmp((char *)srcRole,"video_decoder.s263",0x80),
                                 iVar1 != 0)) {
                                if (_GLOBAL_LOG_LEVEL < 7) {
                                  printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                         ,_pthread_join,"omx_vdec","omxSetRole",0xd1,srcRole);
                                }
                                return OMX_ErrorUnsupportedSetting;
                              }
                              strncpy((char *)impl->m_cRole,"video_decoder.s263",0x80);
                              impl->m_eCompressionFormat = OMX_VIDEO_CodingS263;
                            }
                            else {
                              iVar1 = strncmp((char *)impl->m_cName,
                                              "OMX.allwinner.video.decoder.rxg2",0x80);
                              if (iVar1 == 0) {
                                if ((srcRole != (OMX_U8 *)0x0) &&
                                   (iVar1 = strncmp((char *)srcRole,"video_decoder.rxg2",0x80),
                                   iVar1 != 0)) {
                                  if (_GLOBAL_LOG_LEVEL < 7) {
                                    printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                           ,_pthread_join,"omx_vdec","omxSetRole",0xde,srcRole);
                                  }
                                  return OMX_ErrorUnsupportedSetting;
                                }
                                strncpy((char *)impl->m_cRole,"video_decoder.rxg2",0x80);
                                impl->m_eCompressionFormat = OMX_VIDEO_CodingRXG2;
                              }
                              else {
                                iVar1 = strncmp((char *)impl->m_cName,
                                                "OMX.allwinner.video.decoder.wmv1",0x80);
                                if (iVar1 == 0) {
                                  if ((srcRole != (OMX_U8 *)0x0) &&
                                     (iVar1 = strncmp((char *)srcRole,"video_decoder.wmv1",0x80),
                                     iVar1 != 0)) {
                                    if (_GLOBAL_LOG_LEVEL < 7) {
                                      printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                             ,_pthread_join,"omx_vdec","omxSetRole",0xeb,srcRole);
                                    }
                                    return OMX_ErrorUnsupportedSetting;
                                  }
                                  strncpy((char *)impl->m_cRole,"video_decoder.wmv1",0x80);
                                  impl->m_eCompressionFormat = OMX_VIDEO_CodingWMV1;
                                }
                                else {
                                  iVar1 = strncmp((char *)impl->m_cName,
                                                  "OMX.allwinner.video.decoder.wmv2",0x80);
                                  if (iVar1 == 0) {
                                    if ((srcRole != (OMX_U8 *)0x0) &&
                                       (iVar1 = strncmp((char *)srcRole,"video_decoder.wmv2",0x80),
                                       iVar1 != 0)) {
                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                        printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                               ,_pthread_join,"omx_vdec","omxSetRole",0xf8,srcRole);
                                      }
                                      return OMX_ErrorUnsupportedSetting;
                                    }
                                    strncpy((char *)impl->m_cRole,"video_decoder.wmv2",0x80);
                                    impl->m_eCompressionFormat = OMX_VIDEO_CodingWMV2;
                                  }
                                  else {
                                    iVar1 = strncmp((char *)impl->m_cName,
                                                    "OMX.allwinner.video.decoder.vc1",0x80);
                                    if (iVar1 == 0) {
                                      if ((srcRole != (OMX_U8 *)0x0) &&
                                         (iVar1 = strncmp((char *)srcRole,"video_decoder.vc1",0x80),
                                         iVar1 != 0)) {
                                        if (_GLOBAL_LOG_LEVEL < 7) {
                                          printf("%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                 ,_pthread_join,"omx_vdec","omxSetRole",0x105,
                                                 srcRole);
                                        }
                                        return OMX_ErrorUnsupportedSetting;
                                      }
                                      strncpy((char *)impl->m_cRole,"video_decoder.vc1",0x80);
                                      impl->m_eCompressionFormat = OMX_VIDEO_CodingWMV;
                                    }
                                    else {
                                      iVar1 = strncmp((char *)impl->m_cName,
                                                      "OMX.allwinner.video.decoder.vp6",0x80);
                                      if (iVar1 == 0) {
                                        if ((srcRole != (OMX_U8 *)0x0) &&
                                           (iVar1 = strncmp((char *)srcRole,"video_decoder.vp6",0x80
                                                           ), iVar1 != 0)) {
                                          if (_GLOBAL_LOG_LEVEL < 7) {
                                            printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x112,
                                                  srcRole);
                                          }
                                          return OMX_ErrorUnsupportedSetting;
                                        }
                                        strncpy((char *)impl->m_cRole,"video_decoder.vp6",0x80);
                                        impl->m_eCompressionFormat = OMX_VIDEO_CodingVP6;
                                      }
                                      else {
                                        iVar1 = strncmp((char *)impl->m_cName,
                                                        "OMX.allwinner.video.decoder.vp8",0x80);
                                        if (iVar1 == 0) {
                                          if ((srcRole != (OMX_U8 *)0x0) &&
                                             (iVar1 = strncmp((char *)srcRole,"video_decoder.vp8",
                                                              0x80), iVar1 != 0)) {
                                            if (_GLOBAL_LOG_LEVEL < 7) {
                                              printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x11f,
                                                  srcRole);
                                            }
                                            return OMX_ErrorUnsupportedSetting;
                                          }
                                          strncpy((char *)impl->m_cRole,"video_decoder.vp8",0x80);
                                          impl->m_eCompressionFormat = OMX_VIDEO_CodingVP8;
                                        }
                                        else {
                                          iVar1 = strncmp((char *)impl->m_cName,
                                                          "OMX.allwinner.video.decoder.vp9",0x80);
                                          if (iVar1 == 0) {
                                            if ((srcRole != (OMX_U8 *)0x0) &&
                                               (iVar1 = strncmp((char *)srcRole,"video_decoder.vp9",
                                                                0x80), iVar1 != 0)) {
                                              if (_GLOBAL_LOG_LEVEL < 7) {
                                                printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",300,srcRole
                                                  );
                                              }
                                              return OMX_ErrorUnsupportedSetting;
                                            }
                                            strncpy((char *)impl->m_cRole,"video_decoder.vp9",0x80);
                                            impl->m_eCompressionFormat = OMX_VIDEO_CodingVP9;
                                          }
                                          else {
                                            iVar1 = strncmp((char *)impl->m_cName,
                                                            "OMX.allwinner.video.decoder.avc.secure"
                                                            ,0x80);
                                            if (iVar1 == 0) {
                                              if ((srcRole != (OMX_U8 *)0x0) &&
                                                 (iVar1 = strncmp((char *)srcRole,
                                                                  "video_decoder.avc",0x80),
                                                 iVar1 != 0)) {
                                                if (_GLOBAL_LOG_LEVEL < 7) {
                                                  printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x139,
                                                  srcRole);
                                                }
                                                return OMX_ErrorUnsupportedSetting;
                                              }
                                              strncpy((char *)impl->m_cRole,"video_decoder.avc",0x80
                                                     );
                                              impl->m_eCompressionFormat = OMX_VIDEO_CodingAVC;
                                              if (_GLOBAL_LOG_LEVEL < 7) {
                                                printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mThis platform does not support secure video playback\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x142);
                                              }
                                            }
                                            else {
                                              iVar1 = strncmp((char *)impl->m_cName,
                                                              "OMX.allwinner.video.decoder.avc",0x80
                                                             );
                                              if (iVar1 == 0) {
                                                if ((srcRole != (OMX_U8 *)0x0) &&
                                                   (iVar1 = strncmp((char *)srcRole,
                                                                    "video_decoder.avc",0x80),
                                                   iVar1 != 0)) {
                                                  if (_GLOBAL_LOG_LEVEL < 7) {
                                                    printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x14b,
                                                  srcRole);
                                                  }
                                                  return OMX_ErrorUnsupportedSetting;
                                                }
                                                strncpy((char *)impl->m_cRole,"video_decoder.avc",
                                                        0x80);
                                                impl->m_eCompressionFormat = OMX_VIDEO_CodingAVC;
                                              }
                                              else {
                                                iVar1 = strncmp((char *)impl->m_cName,
                                                                                                                                
                                                  "OMX.allwinner.video.decoder.hevc.secure",0x80);
                                                if (iVar1 == 0) {
                                                  if ((srcRole != (OMX_U8 *)0x0) &&
                                                     (iVar1 = strncmp((char *)srcRole,
                                                                      "video_decoder.hevc",0x80),
                                                     iVar1 != 0)) {
                                                    if (_GLOBAL_LOG_LEVEL < 7) {
                                                      printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x158,
                                                  srcRole);
                                                  }
                                                  return OMX_ErrorUnsupportedSetting;
                                                  }
                                                  strncpy((char *)impl->m_cRole,"video_decoder.hevc"
                                                          ,0x80);
                                                  impl->m_eCompressionFormat = OMX_VIDEO_CodingHEVC;
                                                  if (_GLOBAL_LOG_LEVEL < 7) {
                                                    printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mThis platform does not support secure video playback\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x161);
                                                  }
                                                }
                                                else {
                                                  iVar1 = strncmp((char *)impl->m_cName,
                                                                  "OMX.allwinner.video.decoder.hevc"
                                                                  ,0x80);
                                                  if (iVar1 == 0) {
                                                    if ((srcRole != (OMX_U8 *)0x0) &&
                                                       (iVar1 = strncmp((char *)srcRole,
                                                                        "video_decoder.hevc",0x80),
                                                       iVar1 != 0)) {
                                                      if (_GLOBAL_LOG_LEVEL < 7) {
                                                        printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31mSetparameter: unknown Index %s\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x16a,
                                                  srcRole);
                                                  }
                                                  return OMX_ErrorUnsupportedSetting;
                                                  }
                                                  strncpy((char *)impl->m_cRole,"video_decoder.hevc"
                                                          ,0x80);
                                                  impl->m_eCompressionFormat = OMX_VIDEO_CodingHEVC;
                                                  }
                                                  else {
                                                    if (_GLOBAL_LOG_LEVEL < 7) {
                                                      printf(
                                                  "%s: %s <%s:%u>: \x1b[40;31m\nERROR:Unknown Component\n\x1b[0m\n"
                                                  ,_pthread_join,"omx_vdec","omxSetRole",0x173);
                                                  }
                                                  err = OMX_ErrorInvalidComponentName;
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
            }
          }
        }
      }
    }
  }
  return err;
}

