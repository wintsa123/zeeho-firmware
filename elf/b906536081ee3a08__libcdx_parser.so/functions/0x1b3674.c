// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamRead 的调用。
// rea decompile_all
// name: CdxApeInit
// address: 0x1b3674
// body: available
// range: 0x1b3674-0x1b493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxApeInit(CdxParserT *Parameter)

{
  ulong uVar1;
  cdx_uint32 cVar2;
  CdxParserTypeE CVar3;
  cdx_int64 cVar4;
  CdxParserOpsS *pCVar5;
  void *pvVar6;
  CdxParserT *Parameter_local;
  cdx_uint8 data_28;
  cdx_uint8 data_27 [4];
  cdx_uint8 data_26 [4];
  cdx_uint8 data_25 [4];
  cdx_uint8 data_24 [4];
  cdx_uint8 data_23 [4];
  cdx_uint8 data_22 [4];
  cdx_uint8 data_21 [4];
  cdx_uint8 data_20 [2];
  cdx_uint8 data_19 [2];
  cdx_uint8 data_18 [2];
  cdx_uint8 data_17 [4];
  cdx_uint8 data_16 [2];
  cdx_uint8 data_15 [2];
  cdx_uint8 data_14 [4];
  cdx_uint8 data_13 [4];
  cdx_uint8 data_12 [4];
  cdx_uint8 data_11 [2];
  cdx_uint8 data_10 [2];
  cdx_uint8 data_9 [4];
  cdx_uint8 data_8 [4];
  cdx_uint8 data_7 [4];
  cdx_uint8 data_6 [4];
  cdx_uint8 data_5 [4];
  cdx_uint8 data_4 [4];
  cdx_uint8 data_3 [4];
  cdx_uint8 data_2 [2];
  cdx_uint8 data_1 [2];
  cdx_uint8 data [4];
  cdx_int64 file_size;
  cdx_uint32 tag;
  APEParserImpl *pApe;
  cdx_int32 final_size;
  cdx_int64 pts;
  cdx_uint32 i;
  
  pts = 0;
  cVar4 = CdxStreamTell(*(CdxStreamT **)(Parameter + 1));
  *(cdx_int64 *)(Parameter + 0x11) = cVar4;
  pCVar5 = malloc(0x10);
  Parameter[0x10].ops = pCVar5;
  if (Parameter[0x10].ops == (CdxParserOpsS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mNo mem for ape extradata!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","CdxApeInit",0xbc);
    }
  }
  else {
    memset(Parameter[0x10].ops,0,0x10);
    *(undefined4 *)&Parameter[0x10].field_0x4 = 0x10;
    *(undefined4 *)&Parameter[5].ops = 0;
    CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data,4);
    cVar2 = GetLE32(data);
    if (cVar2 == 0x2043414d) {
      CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_1,2);
      cVar2 = GetLE16(data_1);
      *(short *)((long)&Parameter[7].ops + 4) = (short)cVar2;
      if (*(short *)((long)&Parameter[7].ops + 4) < 0xf8c) {
        Parameter[8].type = CDX_PARSER_MOV;
        *(undefined4 *)&Parameter[8].field_0x4 = 0x20;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_18,2);
        cVar2 = GetLE16(data_18);
        *(short *)((long)&Parameter[10].ops + 4) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_19,2);
        cVar2 = GetLE16(data_19);
        *(short *)((long)&Parameter[10].ops + 6) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_20,2);
        cVar2 = GetLE16(data_20);
        *(short *)((long)&Parameter[0xb].ops + 6) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_21,4);
        CVar3 = GetLE32(data_21);
        Parameter[0xc].type = CVar3;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_22,4);
        cVar2 = GetLE32(data_22);
        *(cdx_uint32 *)((long)&Parameter[8].ops + 4) = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_23,4);
        cVar2 = GetLE32(data_23);
        *(cdx_uint32 *)&Parameter[9].ops = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_24,4);
        cVar2 = GetLE32(data_24);
        *(cdx_uint32 *)&Parameter[0xb].ops = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_25,4);
        cVar2 = GetLE32(data_25);
        *(cdx_uint32 *)&Parameter[0xb].field_0x4 = cVar2;
        if (((ulong)Parameter[10].ops & 0x4000000000000) != 0) {
          ApeSeek(*(CdxStreamT **)(Parameter + 1),4,1,0);
          *(int *)&Parameter[8].field_0x4 = *(int *)&Parameter[8].field_0x4 + 4;
        }
        if (((ulong)Parameter[10].ops & 0x10000000000000) == 0) {
          *(int *)&Parameter[8].ops = *(int *)&Parameter[0xb].ops << 2;
        }
        else {
          CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_26,4);
          cVar2 = GetLE32(data_26);
          *(cdx_uint32 *)&Parameter[8].ops = cVar2;
          *(int *)&Parameter[8].field_0x4 = *(int *)&Parameter[8].field_0x4 + 4;
          *(int *)&Parameter[8].ops = *(int *)&Parameter[8].ops << 2;
        }
        if (((ulong)Parameter[10].ops & 0x1000000000000) == 0) {
          if (((ulong)Parameter[10].ops & 0x8000000000000) == 0) {
            *(undefined2 *)((long)&Parameter[0xb].ops + 4) = 0x10;
          }
          else {
            *(undefined2 *)((long)&Parameter[0xb].ops + 4) = 0x18;
          }
        }
        else {
          *(undefined2 *)((long)&Parameter[0xb].ops + 4) = 8;
        }
        if (*(short *)((long)&Parameter[7].ops + 4) < 0xf6e) {
          if ((*(short *)((long)&Parameter[7].ops + 4) < 0xf3c) &&
             ((*(short *)((long)&Parameter[7].ops + 4) < 0xed8 ||
              (*(ushort *)((long)&Parameter[10].ops + 4) < 4000)))) {
            Parameter[0xb].type = 0x2400;
          }
          else {
            Parameter[0xb].type = 0x12000;
          }
        }
        else {
          Parameter[0xb].type = 0x48000;
        }
        if (((ulong)Parameter[10].ops & 0x20000000000000) == 0) {
          CdxStreamSkip(*(CdxStreamT **)(Parameter + 1),*(cdx_uint32 *)((long)&Parameter[8].ops + 4)
                       );
        }
      }
      else {
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_2,2);
        cVar2 = GetLE16(data_2);
        *(short *)((long)&Parameter[7].ops + 6) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_3,4);
        CVar3 = GetLE32(data_3);
        Parameter[8].type = CVar3;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_4,4);
        cVar2 = GetLE32(data_4);
        *(cdx_uint32 *)&Parameter[8].field_0x4 = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_5,4);
        cVar2 = GetLE32(data_5);
        *(cdx_uint32 *)&Parameter[8].ops = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_6,4);
        cVar2 = GetLE32(data_6);
        *(cdx_uint32 *)((long)&Parameter[8].ops + 4) = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_7,4);
        CVar3 = GetLE32(data_7);
        Parameter[9].type = CVar3;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_8,4);
        cVar2 = GetLE32(data_8);
        *(cdx_uint32 *)&Parameter[9].field_0x4 = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_9,4);
        cVar2 = GetLE32(data_9);
        *(cdx_uint32 *)&Parameter[9].ops = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),(void *)((long)&Parameter[9].ops + 4),0x10);
        if (0x34 < (uint)Parameter[8].type) {
          ApeSeek(*(CdxStreamT **)(Parameter + 1),
                  (ulong)(uint)(Parameter[8].type + ~(CDX_PARSER_CAF|CDX_PARSER_MP3)),1,0);
        }
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_10,2);
        cVar2 = GetLE16(data_10);
        *(short *)((long)&Parameter[10].ops + 4) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_11,2);
        cVar2 = GetLE16(data_11);
        *(short *)((long)&Parameter[10].ops + 6) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_12,4);
        CVar3 = GetLE32(data_12);
        Parameter[0xb].type = CVar3;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_13,4);
        cVar2 = GetLE32(data_13);
        *(cdx_uint32 *)&Parameter[0xb].field_0x4 = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_14,4);
        cVar2 = GetLE32(data_14);
        *(cdx_uint32 *)&Parameter[0xb].ops = cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_15,2);
        cVar2 = GetLE16(data_15);
        *(short *)((long)&Parameter[0xb].ops + 4) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_16,2);
        cVar2 = GetLE16(data_16);
        *(short *)((long)&Parameter[0xb].ops + 6) = (short)cVar2;
        CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_17,4);
        CVar3 = GetLE32(data_17);
        Parameter[0xc].type = CVar3;
      }
      *(uint *)&Parameter[0xe].ops =
           (uint)(*(ushort *)((long)&Parameter[0xb].ops + 4) >> 3) *
           (uint)*(ushort *)((long)&Parameter[0xb].ops + 6);
      if (*(uint *)&Parameter[0xb].ops < 0x8000000) {
        pvVar6 = malloc((ulong)*(uint *)&Parameter[0xb].ops << 5);
        *(void **)(Parameter + 7) = pvVar6;
        if (*(long *)(Parameter + 7) != 0) {
          *(CdxParserTypeE *)((long)&Parameter[5].ops + 4) =
               *(int *)&Parameter[5].ops + Parameter[8].type + *(int *)&Parameter[8].field_0x4 +
               *(int *)&Parameter[8].ops + *(int *)((long)&Parameter[8].ops + 4);
          if (*(short *)((long)&Parameter[7].ops + 4) < 0xee2) {
            *(int *)((long)&Parameter[5].ops + 4) =
                 *(int *)((long)&Parameter[5].ops + 4) + *(int *)&Parameter[0xb].ops;
          }
          *(undefined4 *)&Parameter[6].field_0x4 = 0;
          Parameter[0xf].type = CDX_PARSER_MKV;
          Parameter[6].type = *(CdxParserTypeE *)&Parameter[0xb].field_0x4;
          if (1 < *(uint *)&Parameter[0xb].ops) {
            Parameter[6].type =
                 Parameter[6].type + Parameter[0xb].type * (*(int *)&Parameter[0xb].ops + -1);
          }
          if (*(int *)&Parameter[8].ops != 0) {
            pCVar5 = malloc((ulong)*(uint *)&Parameter[8].ops);
            Parameter[0xc].ops = pCVar5;
            for (i = 0; i < *(uint *)&Parameter[8].ops >> 2; i = i + 1) {
              CdxStreamRead(*(CdxStreamT **)(Parameter + 1),data_27,4);
              cVar2 = GetLE32(data_27);
              *(cdx_uint32 *)((long)&(Parameter[0xc].ops)->control + (ulong)i * 4) = cVar2;
            }
            pvVar6 = malloc((ulong)*(uint *)&Parameter[0xb].ops);
            *(void **)(Parameter + 0xd) = pvVar6;
            if (*(long *)(Parameter + 0xd) == 0) goto LAB_001b4928;
            for (i = 0; i < *(uint *)&Parameter[0xb].ops; i = i + 1) {
              CdxStreamRead(*(CdxStreamT **)(Parameter + 1),&data_28,1);
              cVar2 = GetU8(&data_28);
              *(char *)(*(long *)(Parameter + 0xd) + (ulong)i) = (char)cVar2;
            }
          }
          **(ulong **)(Parameter + 7) = (ulong)*(uint *)((long)&Parameter[5].ops + 4);
          *(CdxParserTypeE *)(*(long *)(Parameter + 7) + 8) = Parameter[0xb].type;
          *(undefined4 *)(*(long *)(Parameter + 7) + 0x10) = 0;
          for (i = 1; i < *(uint *)&Parameter[0xb].ops; i = i + 1) {
            *(ulong *)(*(long *)(Parameter + 7) + (ulong)i * 0x20) =
                 (ulong)*(uint *)((long)&(Parameter[0xc].ops)->control + (ulong)i * 4);
            *(CdxParserTypeE *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 8) =
                 Parameter[0xb].type;
            *(int *)(*(long *)(Parameter + 7) + (ulong)(i - 1) * 0x20 + 0xc) =
                 (int)*(undefined8 *)(*(long *)(Parameter + 7) + (ulong)i * 0x20) -
                 (int)*(undefined8 *)(*(long *)(Parameter + 7) + (ulong)(i - 1) * 0x20);
            *(uint *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) =
                 (int)*(undefined8 *)(*(long *)(Parameter + 7) + (ulong)i * 0x20) -
                 (int)**(undefined8 **)(Parameter + 7) & 3;
          }
          cVar4 = CdxStreamSize(*(CdxStreamT **)(Parameter + 1));
          if ((cVar4 < 1) ||
             (final_size = ((int)cVar4 -
                           (int)*(undefined8 *)
                                 (*(long *)(Parameter + 7) +
                                 (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20)) -
                           *(int *)&Parameter[9].ops & 0xfffffffc, final_size < 1)) {
            final_size = *(int *)&Parameter[0xb].field_0x4 << 3;
          }
          *(cdx_int32 *)
           (*(long *)(Parameter + 7) + (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20 + 0xc) =
               final_size;
          *(undefined4 *)
           (*(long *)(Parameter + 7) + (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20 + 8) =
               *(undefined4 *)&Parameter[0xb].field_0x4;
          for (i = 0; i < *(uint *)&Parameter[0xb].ops; i = i + 1) {
            if (*(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) != 0) {
              *(long *)(*(long *)(Parameter + 7) + (ulong)i * 0x20) =
                   *(long *)(*(long *)(Parameter + 7) + (ulong)i * 0x20) -
                   (long)*(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10);
              *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) =
                   *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) +
                   *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10);
            }
            *(uint *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) =
                 *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) + 3U & 0xfffffffc;
          }
          if (*(short *)((long)&Parameter[7].ops + 4) < 0xee2) {
            for (i = 0; i < *(uint *)&Parameter[0xb].ops; i = i + 1) {
              if ((i < *(int *)&Parameter[0xb].ops - 1U) &&
                 (*(char *)(*(long *)(Parameter + 0xd) + (ulong)(i + 1)) != '\0')) {
                *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) =
                     *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0xc) + 4;
              }
              *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) =
                   *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) << 3;
              *(uint *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) =
                   *(int *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x10) +
                   (uint)*(byte *)(*(long *)(Parameter + 0xd) + (ulong)i);
            }
          }
          if (*(int *)&Parameter[0xb].ops == 0) {
            CVar3 = CDX_PARSER_MOV;
          }
          else {
            CVar3 = (*(int *)&Parameter[0xb].ops + -1) * Parameter[0xb].type +
                    *(int *)&Parameter[0xb].field_0x4;
          }
          Parameter[0xe].type = CVar3;
          pCVar5 = (CdxParserOpsS *)0x0;
          if ((ulong)(uint)Parameter[0xc].type != 0) {
            pCVar5 = (CdxParserOpsS *)
                     ((((long)Parameter[0xe].type * 1000000) / 1000) /
                     (long)(ulong)(uint)Parameter[0xc].type);
          }
          Parameter[0xd].ops = pCVar5;
          for (i = 0; i < *(uint *)&Parameter[0xb].ops; i = i + 1) {
            *(cdx_int64 *)(*(long *)(Parameter + 7) + (ulong)i * 0x20 + 0x18) = pts;
            uVar1 = 0;
            if ((ulong)(uint)Parameter[0xc].type != 0) {
              uVar1 = ((ulong)(uint)Parameter[0xb].type * 1000000) /
                      (ulong)(uint)Parameter[0xc].type;
            }
            pts = pts + uVar1;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pApe->fileversion : %d, pApe->compressiontype : %d, pApe->formatflags : %d\n"
                   ,_pthread_join,"awplayer","CdxApeInit",0x17b,
                   (int)*(short *)((long)&Parameter[7].ops + 4),
                   (uint)*(ushort *)((long)&Parameter[10].ops + 4),
                   (uint)*(ushort *)((long)&Parameter[10].ops + 6));
          }
          *(char *)&(Parameter[0x10].ops)->control =
               (char)*(undefined2 *)((long)&Parameter[7].ops + 4);
          *(char *)((long)&(Parameter[0x10].ops)->control + 1) =
               (char)((ushort)*(undefined2 *)((long)&Parameter[7].ops + 4) >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->control + 2) =
               (char)*(undefined2 *)((long)&Parameter[10].ops + 4);
          *(char *)((long)&(Parameter[0x10].ops)->control + 3) =
               (char)((ushort)*(undefined2 *)((long)&Parameter[10].ops + 4) >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->control + 4) =
               (char)*(undefined2 *)((long)&Parameter[10].ops + 6);
          *(char *)((long)&(Parameter[0x10].ops)->control + 5) =
               (char)((ushort)*(undefined2 *)((long)&Parameter[10].ops + 6) >> 8);
          *(undefined1 *)((long)&(Parameter[0x10].ops)->control + 6) = 0;
          *(undefined1 *)((long)&(Parameter[0x10].ops)->control + 7) = 0;
          *(char *)&(Parameter[0x10].ops)->prefetch =
               (char)*(undefined2 *)((long)&Parameter[0xb].ops + 4);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 1) =
               (char)((ushort)*(undefined2 *)((long)&Parameter[0xb].ops + 4) >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 2) =
               (char)*(undefined2 *)((long)&Parameter[0xb].ops + 6);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 3) =
               (char)((ushort)*(undefined2 *)((long)&Parameter[0xb].ops + 6) >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 4) = (char)Parameter[0xc].type;
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 5) =
               (char)((uint)Parameter[0xc].type >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 6) =
               (char)((uint)Parameter[0xc].type >> 0x10);
          *(char *)((long)&(Parameter[0x10].ops)->prefetch + 7) =
               (char)((uint)Parameter[0xc].type >> 0x18);
          *(char *)((long)&(Parameter[0x10].ops)->control + 5) =
               (char)*(undefined4 *)
                      (*(long *)(Parameter + 7) + (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20 +
                      0xc);
          *(char *)((long)&(Parameter[0x10].ops)->control + 6) =
               (char)((uint)*(undefined4 *)
                             (*(long *)(Parameter + 7) +
                              (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20 + 0xc) >> 8);
          *(char *)((long)&(Parameter[0x10].ops)->control + 7) =
               (char)((uint)*(undefined4 *)
                             (*(long *)(Parameter + 7) +
                              (ulong)(*(int *)&Parameter[0xb].ops - 1) * 0x20 + 0xc) >> 0x10);
          *(undefined4 *)((long)&Parameter[1].ops + 4) = 0;
          pthread_cond_signal((pthread_cond_t *)&Parameter[2].ops);
          return 0;
        }
        *(undefined4 *)((long)&Parameter[1].ops + 4) = 2;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Too many frames %d\n\n",_usleep,"awplayer","CdxApeInit",0x11c,
                 *(int *)&Parameter[0xb].ops);
        }
        *(undefined4 *)((long)&Parameter[1].ops + 4) = 2;
      }
    }
    else {
      *(undefined4 *)((long)&Parameter[1].ops + 4) = 2;
    }
  }
LAB_001b4928:
  pthread_cond_signal((pthread_cond_t *)&Parameter[2].ops);
  return -1;
}

