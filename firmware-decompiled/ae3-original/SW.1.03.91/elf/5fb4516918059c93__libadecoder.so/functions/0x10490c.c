// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0010490c
// address: 0x10490c
// body: available
// range: 0x10490c-0x10490f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0010490c(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined7 uVar4;
  uint5 uVar5;
  uint6 uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  char *pcVar14;
  ushort *__src;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined1 auStack_48 [2];
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined *puStack_28;
  undefined *puStack_20;
  undefined *puStack_18;
  undefined *puStack_10;
  undefined8 uStack_8;
  
  printf("(%s),line(%d) : \n>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> Audio <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<\ntag   : %s\nbranch: %s\ncommit: %s\ndate  : %s\n----------------------------------------------------------------------\n\n"
         ,"AllwinnerAlibs",0x32,"audiocodec-v1.2",&DAT_001076a8,
         "3ba65962c01cbf1280ddda19d843009b6ef8ce85","Tue Jan 8 16:25:27 2019 +0800");
  uVar2 = *param_2;
  uVar13 = param_2[0x1e];
  *(long *)(param_1 + 0x100) = param_1;
  puStack_18 = PTR_s_passthruaDecInit_00118960;
  puStack_10 = PTR_s_passthruaDecExit_00118968;
  puStack_28 = InitDolbyPassThru;
  puStack_20 = PTR_s_cedarpassthrua_00118958;
  uStack_8 = DAT_00118970;
  *(uint *)(param_1 + 0x30) = uVar13;
  switch(uVar2) {
  case 1:
  case 2:
  case 3:
    iVar7 = FUN_00104100(param_1,PTR_InitMp3DecT_00118a00);
    break;
  case 5:
    iVar7 = FUN_00104100(param_1,&puStack_28);
    break;
  case 6:
    iVar7 = FUN_00104100(param_1,PTR_InitDtsPassThru_001189b0);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    iVar7 = FUN_00104100(param_1,PTR_InitWavDecT_001189e8);
    break;
  case 0xb:
  case 0x16:
    iVar7 = FUN_00104100(param_1,PTR_InitWmaPassThru_001189b8);
    break;
  case 0xc:
    iVar7 = FUN_00104100(param_1,PTR_InitFlacDecT_001189f8);
    break;
  case 0xd:
    iVar7 = FUN_00104100(param_1,PTR_InitApeDecT_001189c0);
    break;
  case 0xe:
    iVar7 = FUN_00104100(param_1,PTR_InitOggDecT_001189e0);
    break;
  case 0x10:
    iVar7 = FUN_00104100(param_1,PTR_InitCookDecT_001189c8);
    break;
  case 0x11:
    iVar7 = FUN_00104100(param_1,PTR_InitSiprDecT_001189d0);
    break;
  case 0x12:
    iVar7 = FUN_00104100(param_1,PTR_InitAtrcDecT_001189d8);
    break;
  case 0x13:
    iVar7 = FUN_00104100(param_1,PTR_InitAmrDecT_001189f0);
    break;
  case 0x14:
    iVar7 = FUN_00104100(param_1,PTR_InitRaDecT_00118a08);
    break;
  default:
    goto switchD_001049ec_caseD_15;
  case 0x19:
    iVar7 = FUN_00104100(param_1,PTR_InitAlacDecT_00118a10);
    break;
  case 0x1a:
    iVar7 = FUN_00104100(param_1,PTR_InitG729DecT_00118a18);
    break;
  case 0x1b:
    iVar7 = FUN_00104100(param_1,PTR_InitDsdDecT_00118a20);
    break;
  case 0x1c:
    iVar7 = FUN_00104100(param_1,PTR_InitOpusDecT_00118a28);
    break;
  case 0x1d:
    *(undefined1 *)(param_1 + 0x5e4) = 4;
  case 4:
  case 0xf:
    iVar7 = FUN_00104100(param_1,InitCodesT);
    break;
  case 0x1e:
    iVar7 = FUN_00104100(param_1,PTR_InitWVDecT_00118a30);
    break;
  case 0x1f:
    iVar7 = FUN_00104100(param_1,PTR_InitDraDecT_00118a38);
  }
  if (iVar7 < 0) {
    FUN_001042a8(param_1);
    return 0xffffffff;
  }
  uVar2 = param_2[0x1a];
  __src = *(ushort **)(param_2 + 0x1c);
  printf("(%s),line(%d) : *************pAudioStreamInfo start******************\n","AllwinnerAlibs",
         0x386);
  switch(*param_2) {
  case 1:
    pcVar14 = "mpeg layer-I";
    break;
  case 2:
    pcVar14 = "mpeg layer-II";
    break;
  case 3:
  case 0x18:
    pcVar14 = "mpeg layer-III";
    break;
  case 4:
    pcVar14 = "aac low-complexy";
    break;
  case 5:
    pcVar14 = "dolby audio";
    break;
  case 6:
    pcVar14 = "dts audio";
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x15:
    pcVar14 = "linear pcm wav audio";
    break;
  case 0xb:
  case 0x16:
  case 0x17:
    pcVar14 = "wma audio";
    break;
  case 0xc:
    pcVar14 = "flac audio";
    break;
  case 0xd:
    pcVar14 = "ape audio";
    break;
  case 0xe:
    pcVar14 = "ogg audio";
    break;
  case 0xf:
    pcVar14 = "raac audio";
    break;
  case 0x10:
    pcVar14 = "cook";
    break;
  case 0x11:
    pcVar14 = "sipr";
    break;
  case 0x12:
    pcVar14 = "atrac";
    break;
  case 0x13:
    pcVar14 = "amr audio";
    break;
  case 0x14:
    pcVar14 = "ra audio";
    break;
  case 0x19:
    pcVar14 = "apple lossless";
    break;
  default:
    pcVar14 = "unknow format";
    break;
  case 0x1b:
    pcVar14 = "dsd stream";
    break;
  case 0x1c:
    pcVar14 = "opus";
    break;
  case 0x1e:
    pcVar14 = "WV";
    break;
  case 0x1f:
    pcVar14 = "DRA";
  }
  printf("(%s),line(%d) : eCodecFormat         :id(%d), name(%s)\n","AllwinnerAlibs",0x387,
         (ulong)*param_2,pcVar14);
  printf("(%s),line(%d) : eSubCodecFormat      :%d\n","AllwinnerAlibs",0x388,(ulong)param_2[1]);
  printf("(%s),line(%d) : nChannelNum          :%d\n","AllwinnerAlibs",0x389,(ulong)param_2[2]);
  uVar13 = param_2[3];
  if (uVar13 == 0) {
    uVar13 = 0x10;
  }
  printf("(%s),line(%d) : nBitsPerSample       :%d\n","AllwinnerAlibs",0x38a,(ulong)uVar13);
  printf("(%s),line(%d) : nSampleRate          :%d\n","AllwinnerAlibs",0x38b,(ulong)param_2[4]);
  printf("(%s),line(%d) : nAvgBitrate          :%d\n","AllwinnerAlibs",0x38c,(ulong)param_2[5]);
  printf("(%s),line(%d) : nMaxBitRate          :%d\n","AllwinnerAlibs",0x38d,(ulong)param_2[6]);
  printf("(%s),line(%d) : nFileSize            :%d\n","AllwinnerAlibs",0x38e,(ulong)param_2[7]);
  printf("(%s),line(%d) : eAudioBitstreamSource:%d\n","AllwinnerAlibs",0x38f,(ulong)param_2[8]);
  printf("(%s),line(%d) : eDataEncodeType      :%d\n","AllwinnerAlibs",0x390,(ulong)param_2[9]);
  printf("(%s),line(%d) : nCodecSpecificDataLen:%d\n","AllwinnerAlibs",0x391,(ulong)param_2[0x1a]);
  printf("(%s),line(%d) : pCodecSpecificData   :%p\n","AllwinnerAlibs",0x392,
         *(undefined8 *)(param_2 + 0x1c));
  printf("(%s),line(%d) : nFlags               :%d\n","AllwinnerAlibs",0x393,(ulong)param_2[0x1e]);
  printf("(%s),line(%d) : nBlockAlign          :%d\n","AllwinnerAlibs",0x394,(ulong)param_2[0x1f]);
  printf("(%s),line(%d) : *************pAudioStreamInfo end  ******************\n","AllwinnerAlibs",
         0x395);
  pvVar8 = malloc(0x400000);
  *(void **)(param_1 + 0x90) = pvVar8;
  if (pvVar8 == (void *)0x0) {
    printf("(%s),line(%d) : err bufStart malloc\n","AllwinnerAlibs",0x39d);
    return 0xffffffff;
  }
  puVar9 = calloc(0x28,1);
  *(undefined8 **)(param_1 + 0xc0) = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    printf("(%s),line(%d) : err frmFifo malloc\n","AllwinnerAlibs",0x3a4);
    return 0xffffffff;
  }
  pvVar10 = calloc(0x20000,1);
  *puVar9 = pvVar10;
  if (pvVar10 == (void *)0x0) {
    printf("(%s),line(%d) : err inFrames malloc\n","AllwinnerAlibs",0x3ac);
    return 0xffffffff;
  }
  *(undefined2 *)(param_1 + 0x8a) = 1;
  uVar13 = param_2[7];
  uVar1 = param_2[8];
  *(undefined4 *)((long)puVar9 + 0x14) = 0x1000;
  *(uint *)(param_1 + 0x78) = uVar13;
  *(void **)(param_1 + 0xa0) = pvVar8;
  puVar9[4] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(void **)(param_1 + 0xb0) = pvVar8;
  *(undefined4 *)(param_1 + 0x98) = 0x400000;
  *(undefined4 *)(param_1 + 0xb8) = 0x400000;
  if (uVar1 == 0x2001) {
    lVar11 = *(long *)(param_1 + 0x5e8);
    *(undefined4 *)(param_3 + 0x4c) = 1;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x5e8);
    if (*(int *)(param_3 + 0x4c) != 1) {
      *(undefined4 *)(param_1 + 0x3c4) = 1;
      uVar13 = *(uint *)(lVar11 + 0x18);
      *(undefined4 *)(param_1 + 0x78) = 0x7fffffff;
      if ((uVar13 >> 2 & 1) == 0) {
        if ((uVar13 >> 7 & 1) == 0) {
          if ((uVar13 & 1) == 0) {
            if (((uVar13 >> 1 & 1) == 0) || ((*(uint *)(param_1 + 0x30) & 1) != 0)) {
              if ((uVar13 >> 3 & 1) != 0) {
                uStack_50 = 0x2123;
                uStack_4e = 0x4d41;
                uStack_4c = 0xa52;
                _auStack_48 = 0x42572d524d412123;
                uStack_40 = CONCAT71(uStack_40._1_7_,10);
                if (param_2[1] == 1) {
                  FUN_00103d18(param_1,&uStack_50,6);
                }
                else {
                  FUN_00103d18(param_1,auStack_48,9);
                }
                goto LAB_00104d20;
              }
              if ((uVar13 >> 5 & 1) == 0) {
                if ((uVar13 >> 6 & 1) == 0) {
                  if ((uVar13 >> 4 & 1) != 0) goto LAB_00104e1c;
                }
                else if (__src != (ushort *)0x0) {
                  _auStack_48 = 0;
                  uStack_40 = 0;
                  pvVar8 = memcpy(auStack_48,__src,(long)(int)uVar2);
                  uVar13 = param_2[4];
                  uStack_40._0_2_ = (undefined2)param_2[3];
                  uStack_40._0_6_ =
                       CONCAT15((char)(uVar13 >> 8),
                                CONCAT32(CONCAT12((char)uVar13,(short)param_2[2]),
                                         (undefined2)uStack_40));
                  uStack_40 = CONCAT17((char)(uVar13 >> 0x18),
                                       CONCAT16((char)(uVar13 >> 0x10),(undefined6)uStack_40));
                  FUN_00103d18(param_1,pvVar8,0x10);
                  lVar11 = *(long *)(param_1 + 0x5e8);
                }
              }
              else {
                if (__src != (ushort *)0x0 && uVar2 != 0) {
                  param_2[0x1f] = param_2[2] * 4 + (int)((*__src - 1) * param_2[2]) / 2;
                }
                SetAudioBsHeader_PCM(param_2,param_1 + 0x78);
                lVar11 = *(long *)(param_1 + 0x5e8);
              }
            }
            else {
              if (__src != (ushort *)0x0) {
                AdCedarBuildAACPacketHdr
                          (__src,uVar2,0,param_1 + 100,param_1 + 0x60,param_2[2],param_2[4]);
                lVar11 = *(long *)(param_1 + 0x5e8);
              }
              if ((int)uVar2 < 2) {
                *(undefined4 *)(param_1 + 0x60) = 0;
              }
            }
          }
          else if (__src != (ushort *)0x0) {
            uVar13 = param_2[4];
            uVar1 = param_2[5];
            _auStack_48 = CONCAT14((char)uVar13,param_2[1]) & 0xff000000ff;
            uVar5 = _auStack_48 >> 0x10;
            auStack_48[1] = (char)(param_2[1] >> 8);
            _auStack_48 = CONCAT15((char)(uVar13 >> 8),CONCAT32((int3)uVar5,auStack_48));
            uVar6 = (uint6)_auStack_48 >> 0x18;
            _auStack_48 = CONCAT12((char)param_2[2],auStack_48);
            _auStack_48 = CONCAT17((char)(uVar13 >> 0x18),
                                   CONCAT16((char)(uVar13 >> 0x10),CONCAT33((int3)uVar6,_auStack_48)
                                           ));
            uStack_40 = (ulong)(byte)((int)uVar1 >> 0x13) << 0x10;
            _auStack_48 = CONCAT13((char)(param_2[2] >> 8),_auStack_48);
            uVar3 = (undefined1)((int)uVar1 >> 3);
            uStack_40 = CONCAT71(uStack_40._1_7_,uVar3);
            uStack_40._0_6_ =
                 CONCAT15((char)(param_2[0x1f] >> 8),
                          CONCAT14((char)param_2[0x1f],(undefined4)uStack_40));
            uVar4 = CONCAT16((char)param_2[3],(undefined6)uStack_40);
            uStack_40._0_2_ = CONCAT11((char)((int)uVar1 >> 0xb),uVar3);
            uVar4 = CONCAT52((int5)((uint7)uVar4 >> 0x10),(undefined2)uStack_40);
            uStack_40 = CONCAT17((char)(param_2[3] >> 8),uVar4);
            uStack_40._0_4_ = CONCAT13((char)((int)uVar1 >> 0x1b),(int3)uVar4);
            uStack_38._0_2_ = (undefined2)param_2[0x1a];
            FUN_00103d18(param_1,auStack_48,0x12);
            goto LAB_00104d10;
          }
        }
        else {
          printf("(%s),line(%d) : Sipr add rmvb head\n","AllwinnerAlibs",0x3cc);
          if ((((__src != (ushort *)0x0 && 4 < (int)uVar2) && ((char)*__src == -1)) &&
              (*(char *)((long)__src + 1) == -1)) &&
             (((char)__src[1] == -1 && (*(char *)((long)__src + 3) == -1)))) goto LAB_00104d10;
          uStack_30 = 0;
          _auStack_48 = CONCAT44(param_2[4],0xffffffff);
          uStack_40._0_6_ = CONCAT24((short)param_2[3],param_2[4]);
          uStack_40 = CONCAT26((short)param_2[2],(undefined6)uStack_40);
          uStack_38 = 100;
          FUN_00103d18(param_1,auStack_48,0x20);
          lVar11 = *(long *)(param_1 + 0x5e8);
        }
      }
      else {
LAB_00104e1c:
        if (__src != (ushort *)0x0 && 0 < (int)uVar2) {
LAB_00104d10:
          FUN_00103d18(param_1,__src,uVar2);
LAB_00104d20:
          lVar11 = *(long *)(param_1 + 0x5e8);
        }
      }
    }
  }
  lVar11 = (**(code **)(lVar11 + 8))();
  *(long *)(param_1 + 0x5f8) = lVar11;
  if (lVar11 != 0) {
    switch(*param_2) {
    case 5:
    case 6:
    case 0xb:
    case 0x16:
    case 0x17:
      if ((*(code **)(lVar11 + 0x38) == (code *)0x0) ||
         (iVar7 = (**(code **)(lVar11 + 0x38))(lVar11,0,0,0), iVar7 < 0)) {
        printf("(%s),line(%d) : DecInit failed.\n","AllwinnerAlibs",0x476);
        return 0xffffffff;
      }
    }
    if (((*(uint *)(*(long *)(param_1 + 0x5e8) + 0x18) >> 8 & 1) != 0) &&
       ((__src != (ushort *)0x0 && uVar2 != 0) && (__src == (ushort *)0x0 || -1 < (int)uVar2))) {
      printf("(%s),line(%d) : nExtraDataLen=%d\n","AllwinnerAlibs",0x480,(ulong)uVar2);
      lVar11 = *(long *)(param_1 + 0x5f8);
      *(uint *)(lVar11 + 0x48) = uVar2;
      pvVar8 = calloc(1,(long)(int)uVar2);
      *(void **)(lVar11 + 0x40) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        printf("(%s),line(%d) : malloc failed, len=%d\n","AllwinnerAlibs",0x485,(ulong)uVar2);
        return 0xffffffff;
      }
      memcpy(pvVar8,__src,(long)(int)uVar2);
    }
    plVar12 = *(long **)(param_1 + 0x5f8);
    *(undefined4 *)(param_3 + 0x28) = 0;
    *plVar12 = param_1 + 0x78;
    plVar12[1] = param_3;
    plVar12[2] = param_1 + 0x108;
    Register_RW_APIs(param_1 + 0x78);
    iVar7 = (**(code **)(*(long *)(param_1 + 0x5f8) + 0x20))(*(long *)(param_1 + 0x5f8));
    if (-1 < iVar7) {
      *(char *)(*(long *)(*(long *)(param_1 + 0x5f8) + 0x10) + 0x70) =
           (char)*(undefined4 *)(*(long *)(*(long *)(param_1 + 0x5f8) + 8) + 0x34);
      *(undefined1 *)(param_1 + 0x164) = 1;
      return 0;
    }
    printf("(%s),line(%d) : err DecInit\n","AllwinnerAlibs",0x495);
  }
switchD_001049ec_caseD_15:
  return 0xffffffff;
}

