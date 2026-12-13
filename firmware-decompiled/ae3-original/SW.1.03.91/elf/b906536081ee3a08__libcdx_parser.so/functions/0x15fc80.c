// 功能：解析 Descriptor。
// rea decompile_all
// name: parseDescriptor
// address: 0x15fc80
// body: available
// range: 0x15fc80-0x16113b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 parseDescriptor(CdxBitReaderT *br,void *father)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  cdx_int32 *pcVar8;
  void *pvVar9;
  undefined4 *puVar10;
  int *piVar11;
  void *father_local;
  CdxBitReaderT *br_local;
  VideoMetaData *metadata1;
  uint bit_per_sample;
  uint sampling_frequency;
  uint audio_presentation_type;
  uint stream_coding_type;
  uint format_identifier;
  uint MPEG_carriage_flags;
  uint metadata_locator_record_flag;
  uint DSM_CC_flag;
  uint decoder_config_flags;
  uint num_channels;
  uint index;
  uint bit_rate_code;
  uint sample_rate_code;
  uint text_length;
  uint language_present_flag;
  uint text_present_flag;
  uint dra_version_flag;
  uint num_lfe_channels;
  uint num_normal_channels;
  uint sample_rate_index;
  uint reserved;
  uint metadata_service_id;
  uint metadata_format;
  uint metadata_application_format;
  AudioMetaData *metadata;
  Program *program;
  Stream *stream;
  uint descriptor_tag;
  uint metadata_format_identifier;
  uint metadata_application_format_identifier;
  uint descriptor_length;
  
  uVar2 = CdxBitReaderGetBits(br,8);
  descriptor_length = CdxBitReaderGetBits(br,8);
  metadata_application_format_identifier = 0;
  metadata_format_identifier = 0;
  if (uVar2 == 0x59) {
    if ((descriptor_length == 0) || ((descriptor_length != 0 && ((descriptor_length & 7) != 0)))) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: tag 0x%02x would be ignored since invalid descriptor length %u,\n",
               _usleep,"awplayer","parseDescriptor",0x7ad,0x59,descriptor_length);
      }
    }
    else {
      *(undefined4 *)((long)father + 0x1c) = 0x104;
      *(undefined4 *)((long)father + 0xc4) = 2;
      uVar1 = CdxBitReaderGetBits(br,8);
      *(undefined1 *)((long)father + 0xc0) = uVar1;
      uVar1 = CdxBitReaderGetBits(br,8);
      *(undefined1 *)((long)father + 0xc1) = uVar1;
      uVar1 = CdxBitReaderGetBits(br,8);
      *(undefined1 *)((long)father + 0xc2) = uVar1;
      *(undefined1 *)((long)father + 0xc3) = 0;
      CdxBitReaderGetBits(br,8);
      CdxBitReaderGetBits(br,0x10);
      CdxBitReaderGetBits(br,0x10);
      descriptor_length = descriptor_length - 8;
    }
    goto LAB_0016111c;
  }
  if (uVar2 < 0x5a) {
    if (uVar2 == 0x25) {
      if (descriptor_length < 5) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: tag %x would be ignored since invalid descriptor length %u,\n",
                 _usleep,"awplayer","parseDescriptor",0x89a,0x25,descriptor_length);
        }
      }
      else {
        iVar4 = CdxBitReaderGetBits(br,0x10);
        uVar2 = descriptor_length - 2;
        if (iVar4 == 0xffff) {
          metadata_application_format_identifier = CdxBitReaderGetBits(br,0x20);
          uVar2 = descriptor_length - 6;
        }
        descriptor_length = uVar2;
        iVar4 = CdxBitReaderGetBits(br,8);
        uVar2 = descriptor_length - 1;
        if (iVar4 == 0xff) {
          metadata_format_identifier = CdxBitReaderGetBits(br,0x20);
          uVar2 = descriptor_length - 5;
        }
        descriptor_length = uVar2;
        CdxBitReaderGetBits(br,8);
        uVar2 = CdxBitReaderGetBits(br,1);
        uVar3 = CdxBitReaderGetBits(br,2);
        uVar6 = CdxBitReaderGetBits(br,5);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: metadata_locator_record_flag: %u\n",_pthread_join,"awplayer",
                 "parseDescriptor",0x8b0,uVar2);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: MPEG_carriage_flags: %u\n",_pthread_join,"awplayer",
                 "parseDescriptor",0x8b1,uVar3);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: reserved: %x\n",_pthread_join,"awplayer","parseDescriptor",0x8b2,
                 uVar6);
        }
        uVar2 = descriptor_length - 2;
        if (uVar3 == 3) {
          CdxBitReaderGetBits(br,0x10);
          uVar2 = descriptor_length - 4;
        }
        descriptor_length = uVar2;
        if (((metadata_application_format_identifier == 0x49443320) &&
            (metadata_format_identifier == 0x49443320)) && (*(int *)((long)father + 0x1c) == 0x15))
        {
          *(undefined4 *)((long)father + 0x1c) = 0x15;
          *(undefined4 *)((long)father + 0xc4) = 3;
        }
      }
      goto LAB_0016111c;
    }
    if (uVar2 < 0x26) {
      if (uVar2 == 5) {
        if (descriptor_length < 4) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: tag %x would be ignored since invalid descriptor length %u,\n",
                   _usleep,"awplayer","parseDescriptor",0x807,5,descriptor_length);
          }
          goto LAB_0016111c;
        }
        uVar3 = CdxBitReaderGetBits(br,0x20);
        uVar2 = descriptor_length - 4;
        if (uVar3 != 0x48444d56) {
          if (uVar3 == 0x41432d33) {
            *(undefined4 *)((long)father + 0x1c) = 0x81;
            *(undefined4 *)((long)father + 0xc4) = 1;
            descriptor_length = uVar2;
          }
          else if (uVar3 == 0x56432d31) {
            *(undefined4 *)((long)father + 0x1c) = 0xea;
            *(undefined4 *)((long)father + 0xc4) = 0;
            descriptor_length = uVar2;
          }
          else if ((uVar3 >> 8 == 0x445453) || (uVar3 >> 8 == 0x647473)) {
            *(undefined4 *)((long)father + 0x1c) = 0x8a;
            *(undefined4 *)((long)father + 0xc4) = 1;
            descriptor_length = uVar2;
          }
          else if ((uVar3 == 0x48455643) || (uVar3 == 0x68657663)) {
            *(undefined4 *)((long)father + 0x1c) = 0x24;
            *(undefined4 *)((long)father + 0xc4) = 0;
            descriptor_length = uVar2;
          }
          else if (uVar3 == 0x44524131) {
            *(undefined4 *)((long)father + 0x1c) = 0xb1;
            *(undefined4 *)((long)father + 0xc4) = 1;
            descriptor_length = uVar2;
          }
          else {
            descriptor_length = uVar2;
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mtag: 0x05 format_identifier=%u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseDescriptor",0x892,(ulong)uVar3);
            }
          }
          goto LAB_0016111c;
        }
        if (uVar2 == 0) {
          *(undefined4 *)((long)father + 0x58) = 1;
          descriptor_length = uVar2;
          goto LAB_0016111c;
        }
        CdxBitReaderGetBits(br,8);
        uVar3 = CdxBitReaderGetBits(br,8);
        uVar2 = descriptor_length - 6;
        if (uVar3 == 0x1b) {
LAB_00160628:
          *(uint *)((long)father + 0x1c) = uVar3;
          *(undefined4 *)((long)father + 0xc4) = 0;
          if (*(long *)((long)father + 0xd8) != 0) {
            free(*(void **)((long)father + 0xd8));
          }
          pvVar9 = malloc(0x1c);
          *(void **)((long)father + 0xd8) = pvVar9;
          memset(*(void **)((long)father + 0xd8),0,0x1c);
          puVar10 = *(undefined4 **)((long)father + 0xd8);
          uVar5 = CdxBitReaderGetBits(br,4);
          *puVar10 = uVar5;
          uVar5 = CdxBitReaderGetBits(br,4);
          puVar10[1] = uVar5;
          uVar5 = CdxBitReaderGetBits(br,4);
          puVar10[2] = uVar5;
          CdxBitReaderGetBits(br,4);
          descriptor_length = descriptor_length - 8;
        }
        else {
          if (uVar3 < 0x1c) {
            if (uVar3 == 2) goto LAB_00160628;
          }
          else {
            if (uVar3 == 0x20) goto LAB_00160628;
            if (uVar3 == 0x80) {
              *(undefined4 *)((long)father + 0x1c) = 0x80;
              *(undefined4 *)((long)father + 0xc4) = 1;
              if (*(long *)((long)father + 0xd8) != 0) {
                free(*(void **)((long)father + 0xd8));
              }
              pvVar9 = malloc(0x14);
              *(void **)((long)father + 0xd8) = pvVar9;
              memset(*(void **)((long)father + 0xd8),0,0x14);
              puVar10 = *(undefined4 **)((long)father + 0xd8);
              iVar4 = CdxBitReaderGetBits(br,4);
              if (iVar4 == 3) {
                *puVar10 = 2;
              }
              else if (iVar4 == 6) {
                *puVar10 = 6;
              }
              else if (iVar4 == 1) {
                *puVar10 = 1;
              }
              iVar4 = CdxBitReaderGetBits(br,4);
              if (iVar4 == 1) {
                puVar10[1] = 48000;
              }
              else if (iVar4 == 4) {
                puVar10[1] = 96000;
              }
              else if (iVar4 == 5) {
                puVar10[1] = 0x2ee00;
              }
              iVar4 = CdxBitReaderGetBits(br,2);
              if (iVar4 == 2) {
                puVar10[2] = 0x14;
              }
              else if (iVar4 == 3) {
                puVar10[2] = 0x18;
              }
              else if (iVar4 == 1) {
                puVar10[2] = 0x10;
              }
              CdxBitReaderGetBits(br,6);
              descriptor_length = descriptor_length - 8;
              goto LAB_0016111c;
            }
          }
          descriptor_length = uVar2;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mstream_coding_type =%u\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","parseDescriptor",0x86a,(ulong)uVar3);
          }
        }
        goto LAB_0016111c;
      }
      if (uVar2 == 10) {
        if (descriptor_length < 3) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: tag %x would be ignored since invalid descriptor length %u,\n",
                   _usleep,"awplayer","parseDescriptor",0x78e,10,descriptor_length);
          }
        }
        else {
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc0) = uVar1;
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc1) = uVar1;
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc2) = uVar1;
          *(undefined1 *)((long)father + 0xc3) = 0;
          descriptor_length = descriptor_length - 3;
        }
        goto LAB_0016111c;
      }
    }
    else {
      if (uVar2 == 0x26) {
        if (descriptor_length < 5) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: tag %x would be ignored since invalid descriptor length %u,\n",
                   _usleep,"awplayer","parseDescriptor",0x8c9,0x26,descriptor_length);
          }
        }
        else {
          iVar4 = CdxBitReaderGetBits(br,0x10);
          uVar2 = descriptor_length - 2;
          if (iVar4 == 0xffff) {
            metadata_application_format_identifier = CdxBitReaderGetBits(br,0x20);
            uVar2 = descriptor_length - 6;
          }
          descriptor_length = uVar2;
          iVar4 = CdxBitReaderGetBits(br,8);
          uVar2 = descriptor_length - 1;
          if (iVar4 == 0xff) {
            metadata_format_identifier = CdxBitReaderGetBits(br,0x20);
            uVar2 = descriptor_length - 5;
          }
          descriptor_length = uVar2;
          CdxBitReaderGetBits(br,8);
          uVar2 = CdxBitReaderGetBits(br,3);
          uVar3 = CdxBitReaderGetBits(br,1);
          uVar6 = CdxBitReaderGetBits(br,4);
          descriptor_length = descriptor_length - 2;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: decoder_config_flags: %u\n",_pthread_join,"awplayer",
                   "parseDescriptor",0x8df,uVar2);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: DSM_CC_flag: %u\n",_pthread_join,"awplayer","parseDescriptor",
                   0x8e0,uVar3);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: reserved: %x\n",_pthread_join,"awplayer","parseDescriptor",0x8e1
                   ,uVar6);
          }
          if (((metadata_application_format_identifier == 0x49443320) &&
              (metadata_format_identifier == 0x49443320)) && (*(int *)((long)father + 0x1c) == 0x15)
             ) {
            *(undefined4 *)((long)father + 0x1c) = 0x15;
            *(undefined4 *)((long)father + 0xc4) = 3;
          }
        }
        goto LAB_0016111c;
      }
      if (uVar2 == 0x56) {
        if ((descriptor_length == 0) || ((descriptor_length != 0 && (descriptor_length % 5 != 0))))
        {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: tag 0x%02x would be ignored since invalid descriptor length %u,\n"
                   ,_usleep,"awplayer","parseDescriptor",0x79c,0x56,descriptor_length);
          }
        }
        else {
          *(undefined4 *)((long)father + 0xc4) = 2;
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc0) = uVar1;
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc1) = uVar1;
          uVar1 = CdxBitReaderGetBits(br,8);
          *(undefined1 *)((long)father + 0xc2) = uVar1;
          *(undefined1 *)((long)father + 0xc3) = 0;
          descriptor_length = descriptor_length - 3;
        }
        goto LAB_0016111c;
      }
    }
  }
  else {
    if (uVar2 == 0x7b) {
      if (*(int *)((long)father + 0x1c) == 6) {
        *(undefined4 *)((long)father + 0x1c) = 0x8a;
        *(undefined4 *)((long)father + 0xc4) = 1;
      }
      goto LAB_0016111c;
    }
    if (uVar2 < 0x7c) {
      if ((uVar2 == 0x6a) || (uVar2 == 0x7a)) {
        if (*(int *)((long)father + 0x1c) == 6) {
          *(undefined4 *)((long)father + 0x1c) = 0x81;
          *(undefined4 *)((long)father + 0xc4) = 1;
        }
        goto LAB_0016111c;
      }
    }
    else {
      if (uVar2 == 0x81) {
        if (descriptor_length < 3) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: tag %x would be ignored since invalid descriptor length %u,\n",
                   _usleep,"awplayer","parseDescriptor",0x7c6,0x81,descriptor_length);
          }
        }
        else if ((((*(int *)((long)father + 0x1c) == 0x81) ||
                  (*(int *)((long)father + 0x1c) == 0x87)) ||
                 (*(int *)((long)father + 0x1c) == 0xa1)) || (*(int *)((long)father + 0x1c) == 0x83)
                ) {
          *(undefined4 *)((long)father + 0x1c) = 0x81;
          *(undefined4 *)((long)father + 0xc4) = 1;
          if (*(long *)((long)father + 0xd8) != 0) {
            free(*(void **)((long)father + 0xd8));
          }
          pvVar9 = malloc(0x14);
          *(void **)((long)father + 0xd8) = pvVar9;
          memset(*(void **)((long)father + 0xd8),0,0x14);
          pcVar8 = *(cdx_int32 **)((long)father + 0xd8);
          uVar2 = CdxBitReaderGetBits(br,3);
          if (uVar2 < 4) {
            pcVar8[1] = AC3_SamplingRate[uVar2];
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: ac3 sample_rate_code >= 4\n",_usleep,"awplayer",
                   "parseDescriptor",0x7e0);
          }
          CdxBitReaderGetBits(br,5);
          uVar2 = CdxBitReaderGetBits(br,6);
          if ((uVar2 & 0x1f) < 0x13) {
            if (uVar2 >> 5 == 0) {
              pcVar8[3] = AC3_BitRate[uVar2] * 1000;
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: ac3 bit_rate_code=%u index=%u\n",_usleep,"awplayer",
                       "parseDescriptor",0x7e9,uVar2,uVar2 & 0x1f);
              }
              pcVar8[4] = AC3_BitRate[uVar2 & 0x1f] * 1000;
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: ac3 bit_rate_code=%u\n",_usleep,"awplayer","parseDescriptor",
                   0x7f3,uVar2);
          }
          CdxBitReaderGetBits(br,5);
          uVar2 = CdxBitReaderGetBits(br,4);
          if (uVar2 < 8) {
            *pcVar8 = AC3_Channels[uVar2];
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: ac3 num_channels = %u\n",_usleep,"awplayer","parseDescriptor",
                   0x7fd,uVar2);
          }
          CdxBitReaderGetBits(br,1);
          descriptor_length = descriptor_length - 3;
        }
        goto LAB_0016111c;
      }
      if (uVar2 == 0xa0) {
        if (*(int *)((long)father + 0x1c) == 0xb1) {
          if (*(long *)((long)father + 0xd8) != 0) {
            free(*(void **)((long)father + 0xd8));
          }
          pvVar9 = malloc(0x14);
          *(void **)((long)father + 0xd8) = pvVar9;
          memset(*(void **)((long)father + 0xd8),0,0x14);
          piVar11 = *(int **)((long)father + 0xd8);
          uVar2 = CdxBitReaderGetBits(br,4);
          piVar11[1] = DRA_SamplingRate[uVar2];
          iVar4 = CdxBitReaderGetBits(br,6);
          *piVar11 = iVar4;
          uVar2 = CdxBitReaderGetBits(br,2);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: num_lfe_channels:%d, num_normal_channels:%d\n",_pthread_join,
                   "awplayer","parseDescriptor",0x915,uVar2,iVar4);
          }
          if ((3 < uVar2) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: dra channel error!!!\n",_usleep,"awplayer","parseDescriptor",
                   0x918);
          }
          CdxBitReaderGetBits(br,1);
          iVar4 = CdxBitReaderGetBits(br,1);
          iVar7 = CdxBitReaderGetBits(br,1);
          CdxBitReaderGetBits(br,1);
          descriptor_length = descriptor_length - 2;
          if (iVar4 != 0) {
            iVar4 = CdxBitReaderGetBits(br,8);
            CdxBitReaderSkipBits(br,iVar4 << 4);
            descriptor_length = descriptor_length + iVar4 * -2;
          }
          if (iVar7 != 0) {
            CdxBitReaderSkipBits(br,0x18);
            descriptor_length = descriptor_length - 3;
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: not dra\n",_usleep,"awplayer","parseDescriptor",0x903);
        }
        goto LAB_0016111c;
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: tag: 0x%02x len=%u\n",_pthread_join,"awplayer","parseDescriptor",0x92f,
           uVar2,descriptor_length);
  }
LAB_0016111c:
  CdxBitReaderSkipBits(br,descriptor_length << 3);
  return 0;
}

