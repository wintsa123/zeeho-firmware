// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: InitializeAudioDecodeLib
// address: 0x104910
// body: available
// range: 0x104910-0x1049d3 inclusive
// range: 0x1049d8-0x104d5b inclusive
// range: 0x104d60-0x104e2b inclusive
// range: 0x104e30-0x104e8b inclusive
// range: 0x104e90-0x104ed3 inclusive
// range: 0x104ed8-0x104feb inclusive
// range: 0x104ff0-0x10502b inclusive
// range: 0x105030-0x10504b inclusive
// range: 0x105050-0x10506b inclusive
// range: 0x105070-0x10508b inclusive
// range: 0x105090-0x1050ab inclusive
// range: 0x1050b0-0x1050cb inclusive
// range: 0x1050d0-0x1050eb inclusive
// range: 0x1050f0-0x10510b inclusive
// range: 0x105110-0x10512b inclusive
// range: 0x105130-0x10514b inclusive
// range: 0x105150-0x10516b inclusive
// range: 0x105170-0x10518b inclusive
// range: 0x105190-0x1051ab inclusive
// range: 0x1051b0-0x1051cb inclusive
// range: 0x1051d0-0x1051eb inclusive
// range: 0x1051f0-0x10520b inclusive
// range: 0x105210-0x10522b inclusive
// range: 0x105230-0x10524b inclusive
// range: 0x105250-0x10525b inclusive
// range: 0x105260-0x10526b inclusive
// range: 0x105270-0x10527b inclusive
// range: 0x105280-0x10528b inclusive
// range: 0x105290-0x10529b inclusive
// range: 0x1052a0-0x1052ab inclusive
// range: 0x1052b0-0x1052bb inclusive
// range: 0x1052c0-0x1052cb inclusive
// range: 0x1052d0-0x1052db inclusive
// range: 0x1052e0-0x1052eb inclusive
// range: 0x1052f0-0x1052fb inclusive
// range: 0x105300-0x10530b inclusive
// range: 0x105310-0x10531b inclusive
// range: 0x105320-0x10532b inclusive
// range: 0x105330-0x10533b inclusive
// range: 0x105340-0x10534b inclusive
// range: 0x105350-0x10535b inclusive
// range: 0x105360-0x10536b inclusive
// range: 0x105370-0x10537b inclusive
// range: 0x105380-0x10538b inclusive
// range: 0x105390-0x10539b inclusive
// range: 0x1053a0-0x1053ab inclusive
// range: 0x1053b0-0x1053e3 inclusive
// range: 0x1053e8-0x105473 inclusive
// range: 0x105478-0x105507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 InitializeAudioDecodeLib(long param_1,int *param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined7 uVar4;
  uint5 uVar5;
  uint6 uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined8 *puVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  char *param4;
  ushort *__src;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined1 local_48 [2];
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined *local_28;
  undefined *puStack_20;
  undefined *local_18;
  undefined *puStack_10;
  undefined8 local_8;
  
  printf("(%s),line(%d) : \n>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> Audio <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<\ntag   : %s\nbranch: %s\ncommit: %s\ndate  : %s\n----------------------------------------------------------------------\n\n"
         ,"AllwinnerAlibs",0x32,"audiocodec-v1.2","new","3ba65962c01cbf1280ddda19d843009b6ef8ce85",
         "Tue Jan 8 16:25:27 2019 +0800");
  iVar8 = *param_2;
  iVar7 = param_2[0x1e];
  *(long *)(param_1 + 0x100) = param_1;
  local_18 = PTR_s_passthruaDecInit_00118960;
  puStack_10 = PTR_s_passthruaDecExit_00118968;
  local_28 = InitDolbyPassThru;
  puStack_20 = PTR_s_cedarpassthrua_00118958;
  local_8 = DAT_00118970;
  *(int *)(param_1 + 0x30) = iVar7;
  switch(iVar8) {
  case 1:
  case 2:
  case 3:
    iVar8 = FUN_00104100(param_1,PTR_InitMp3DecT_00118a00);
    break;
  case 5:
    iVar8 = FUN_00104100(param_1,&local_28);
    break;
  case 6:
    iVar8 = FUN_00104100(param_1,PTR_InitDtsPassThru_001189b0);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    iVar8 = FUN_00104100(param_1,PTR_InitWavDecT_001189e8);
    break;
  case 0xb:
  case 0x16:
    iVar8 = FUN_00104100(param_1,PTR_InitWmaPassThru_001189b8);
    break;
  case 0xc:
    iVar8 = FUN_00104100(param_1,PTR_InitFlacDecT_001189f8);
    break;
  case 0xd:
    iVar8 = FUN_00104100(param_1,PTR_InitApeDecT_001189c0);
    break;
  case 0xe:
    iVar8 = FUN_00104100(param_1,PTR_InitOggDecT_001189e0);
    break;
  case 0x10:
    iVar8 = FUN_00104100(param_1,PTR_InitCookDecT_001189c8);
    break;
  case 0x11:
    iVar8 = FUN_00104100(param_1,PTR_InitSiprDecT_001189d0);
    break;
  case 0x12:
    iVar8 = FUN_00104100(param_1,PTR_InitAtrcDecT_001189d8);
    break;
  case 0x13:
    iVar8 = FUN_00104100(param_1,PTR_InitAmrDecT_001189f0);
    break;
  case 0x14:
    iVar8 = FUN_00104100(param_1,PTR_InitRaDecT_00118a08);
    break;
  default:
    goto switchD_001049ec_caseD_15;
  case 0x19:
    iVar8 = FUN_00104100(param_1,PTR_InitAlacDecT_00118a10);
    break;
  case 0x1a:
    iVar8 = FUN_00104100(param_1,PTR_InitG729DecT_00118a18);
    break;
  case 0x1b:
    iVar8 = FUN_00104100(param_1,PTR_InitDsdDecT_00118a20);
    break;
  case 0x1c:
    iVar8 = FUN_00104100(param_1,PTR_InitOpusDecT_00118a28);
    break;
  case 0x1d:
    *(undefined1 *)(param_1 + 0x5e4) = 4;
  case 4:
  case 0xf:
    iVar8 = FUN_00104100(param_1,InitCodesT);
    break;
  case 0x1e:
    iVar8 = FUN_00104100(param_1,PTR_InitWVDecT_00118a30);
    break;
  case 0x1f:
    iVar8 = FUN_00104100(param_1,PTR_InitDraDecT_00118a38);
  }
  if (iVar8 < 0) {
    FUN_001042a8(param_1);
    return 0xffffffff;
  }
  iVar8 = param_2[0x1a];
  __src = *(ushort **)(param_2 + 0x1c);
  printf("(%s),line(%d) : *************pAudioStreamInfo start******************\n","AllwinnerAlibs",
         0x386);
  switch(*param_2) {
  case 1:
    param4 = "mpeg layer-I";
    break;
  case 2:
    param4 = "mpeg layer-II";
    break;
  case 3:
  case 0x18:
    param4 = "mpeg layer-III";
    break;
  case 4:
    param4 = "aac low-complexy";
    break;
  case 5:
    param4 = "dolby audio";
    break;
  case 6:
    param4 = "dts audio";
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x15:
    param4 = "linear pcm wav audio";
    break;
  case 0xb:
  case 0x16:
  case 0x17:
    param4 = "wma audio";
    break;
  case 0xc:
    param4 = "flac audio";
    break;
  case 0xd:
    param4 = "ape audio";
    break;
  case 0xe:
    param4 = "ogg audio";
    break;
  case 0xf:
    param4 = "raac audio";
    break;
  case 0x10:
    param4 = "cook";
    break;
  case 0x11:
    param4 = "sipr";
    break;
  case 0x12:
    param4 = "atrac";
    break;
  case 0x13:
    param4 = "amr audio";
    break;
  case 0x14:
    param4 = "ra audio";
    break;
  case 0x19:
    param4 = "apple lossless";
    break;
  default:
    param4 = "unknow format";
    break;
  case 0x1b:
    param4 = "dsd stream";
    break;
  case 0x1c:
    param4 = "opus";
    break;
  case 0x1e:
    param4 = "WV";
    break;
  case 0x1f:
    param4 = "DRA";
  }
  printf("(%s),line(%d) : eCodecFormat         :id(%d), name(%s)\n","AllwinnerAlibs",0x387,*param_2,
         param4);
  printf("(%s),line(%d) : eSubCodecFormat      :%d\n","AllwinnerAlibs",0x388,param_2[1]);
  printf("(%s),line(%d) : nChannelNum          :%d\n","AllwinnerAlibs",0x389,param_2[2]);
  iVar7 = param_2[3];
  if (iVar7 == 0) {
    iVar7 = 0x10;
  }
  printf("(%s),line(%d) : nBitsPerSample       :%d\n","AllwinnerAlibs",0x38a,iVar7);
  printf("(%s),line(%d) : nSampleRate          :%d\n","AllwinnerAlibs",0x38b,param_2[4]);
  printf("(%s),line(%d) : nAvgBitrate          :%d\n","AllwinnerAlibs",0x38c,param_2[5]);
  printf("(%s),line(%d) : nMaxBitRate          :%d\n","AllwinnerAlibs",0x38d,param_2[6]);
  printf("(%s),line(%d) : nFileSize            :%d\n","AllwinnerAlibs",0x38e,param_2[7]);
  printf("(%s),line(%d) : eAudioBitstreamSource:%d\n","AllwinnerAlibs",0x38f,param_2[8]);
  printf("(%s),line(%d) : eDataEncodeType      :%d\n","AllwinnerAlibs",0x390,param_2[9]);
  printf("(%s),line(%d) : nCodecSpecificDataLen:%d\n","AllwinnerAlibs",0x391,param_2[0x1a]);
  printf("(%s),line(%d) : pCodecSpecificData   :%p\n","AllwinnerAlibs",0x392,
         *(void **)(param_2 + 0x1c));
  printf("(%s),line(%d) : nFlags               :%d\n","AllwinnerAlibs",0x393,param_2[0x1e]);
  printf("(%s),line(%d) : nBlockAlign          :%d\n","AllwinnerAlibs",0x394,param_2[0x1f]);
  printf("(%s),line(%d) : *************pAudioStreamInfo end  ******************\n","AllwinnerAlibs",
         0x395);
  pvVar9 = malloc(0x400000);
  *(void **)(param_1 + 0x90) = pvVar9;
  if (pvVar9 == (void *)0x0) {
    printf("(%s),line(%d) : err bufStart malloc\n","AllwinnerAlibs",0x39d);
    return 0xffffffff;
  }
  puVar10 = calloc(0x28,1);
  *(undefined8 **)(param_1 + 0xc0) = puVar10;
  if (puVar10 == (undefined8 *)0x0) {
    printf("(%s),line(%d) : err frmFifo malloc\n","AllwinnerAlibs",0x3a4);
    return 0xffffffff;
  }
  pvVar11 = calloc(0x20000,1);
  *puVar10 = pvVar11;
  if (pvVar11 == (void *)0x0) {
    printf("(%s),line(%d) : err inFrames malloc\n","AllwinnerAlibs",0x3ac);
    return 0xffffffff;
  }
  *(undefined2 *)(param_1 + 0x8a) = 1;
  iVar7 = param_2[7];
  iVar1 = param_2[8];
  *(undefined4 *)((long)puVar10 + 0x14) = 0x1000;
  *(int *)(param_1 + 0x78) = iVar7;
  *(void **)(param_1 + 0xa0) = pvVar9;
  puVar10[4] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(void **)(param_1 + 0xb0) = pvVar9;
  *(undefined4 *)(param_1 + 0x98) = 0x400000;
  *(undefined4 *)(param_1 + 0xb8) = 0x400000;
  if (iVar1 == 0x2001) {
    lVar12 = *(long *)(param_1 + 0x5e8);
    *(undefined4 *)(param_3 + 0x4c) = 1;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x5e8);
    if (*(int *)(param_3 + 0x4c) != 1) {
      *(undefined4 *)(param_1 + 0x3c4) = 1;
      uVar2 = *(uint *)(lVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x78) = 0x7fffffff;
      if ((uVar2 >> 2 & 1) == 0) {
        if ((uVar2 >> 7 & 1) == 0) {
          if ((uVar2 & 1) == 0) {
            if (((uVar2 >> 1 & 1) == 0) || ((*(uint *)(param_1 + 0x30) & 1) != 0)) {
              if ((uVar2 >> 3 & 1) != 0) {
                local_50 = 0x2123;
                uStack_4e = 0x4d41;
                uStack_4c = 0xa52;
                _local_48 = 0x42572d524d412123;
                local_40 = CONCAT71(local_40._1_7_,10);
                if (param_2[1] == 1) {
                  FUN_00103d18(param_1,&local_50,6);
                }
                else {
                  FUN_00103d18(param_1,local_48,9);
                }
                goto LAB_00104d20;
              }
              if ((uVar2 >> 5 & 1) == 0) {
                if ((uVar2 >> 6 & 1) == 0) {
                  if ((uVar2 >> 4 & 1) != 0) goto LAB_00104e1c;
                }
                else if (__src != (ushort *)0x0) {
                  _local_48 = 0;
                  local_40 = 0;
                  pvVar9 = memcpy(local_48,__src,(long)iVar8);
                  iVar7 = param_2[4];
                  local_40._0_2_ = (undefined2)param_2[3];
                  local_40._0_6_ =
                       CONCAT15((char)((uint)iVar7 >> 8),
                                CONCAT32(CONCAT12((char)iVar7,(short)param_2[2]),
                                         (undefined2)local_40));
                  local_40 = CONCAT17((char)((uint)iVar7 >> 0x18),
                                      CONCAT16((char)((uint)iVar7 >> 0x10),(undefined6)local_40));
                  FUN_00103d18(param_1,pvVar9,0x10);
                  lVar12 = *(long *)(param_1 + 0x5e8);
                }
              }
              else {
                if (__src != (ushort *)0x0 && iVar8 != 0) {
                  param_2[0x1f] = param_2[2] * 4 + (int)((*__src - 1) * param_2[2]) / 2;
                }
                SetAudioBsHeader_PCM(param_2,param_1 + 0x78);
                lVar12 = *(long *)(param_1 + 0x5e8);
              }
            }
            else {
              if (__src != (ushort *)0x0) {
                AdCedarBuildAACPacketHdr
                          (__src,iVar8,0,param_1 + 100,param_1 + 0x60,param_2[2],param_2[4]);
                lVar12 = *(long *)(param_1 + 0x5e8);
              }
              if (iVar8 < 2) {
                *(undefined4 *)(param_1 + 0x60) = 0;
              }
            }
          }
          else if (__src != (ushort *)0x0) {
            iVar7 = param_2[4];
            iVar1 = param_2[5];
            _local_48 = CONCAT14((char)iVar7,param_2[1]) & 0xff000000ff;
            uVar5 = _local_48 >> 0x10;
            local_48[1] = (char)((uint)param_2[1] >> 8);
            _local_48 = CONCAT15((char)((uint)iVar7 >> 8),CONCAT32((int3)uVar5,local_48));
            uVar6 = (uint6)_local_48 >> 0x18;
            _local_48 = CONCAT12((char)param_2[2],local_48);
            _local_48 = CONCAT17((char)((uint)iVar7 >> 0x18),
                                 CONCAT16((char)((uint)iVar7 >> 0x10),
                                          CONCAT33((int3)uVar6,_local_48)));
            local_40 = (ulong)(byte)(iVar1 >> 0x13) << 0x10;
            _local_48 = CONCAT13((char)((uint)param_2[2] >> 8),_local_48);
            uVar3 = (undefined1)(iVar1 >> 3);
            local_40 = CONCAT71(local_40._1_7_,uVar3);
            local_40._0_6_ =
                 CONCAT15((char)((uint)param_2[0x1f] >> 8),
                          CONCAT14((char)param_2[0x1f],(undefined4)local_40));
            uVar4 = CONCAT16((char)param_2[3],(undefined6)local_40);
            local_40._0_2_ = CONCAT11((char)(iVar1 >> 0xb),uVar3);
            uVar4 = CONCAT52((int5)((uint7)uVar4 >> 0x10),(undefined2)local_40);
            local_40 = CONCAT17((char)((uint)param_2[3] >> 8),uVar4);
            local_40._0_4_ = CONCAT13((char)(iVar1 >> 0x1b),(int3)uVar4);
            local_38._0_2_ = (undefined2)param_2[0x1a];
            FUN_00103d18(param_1,local_48,0x12);
            goto LAB_00104d10;
          }
        }
        else {
          printf("(%s),line(%d) : Sipr add rmvb head\n","AllwinnerAlibs",0x3cc);
          if ((((__src != (ushort *)0x0 && 4 < iVar8) && ((char)*__src == -1)) &&
              (*(char *)((long)__src + 1) == -1)) &&
             (((char)__src[1] == -1 && (*(char *)((long)__src + 3) == -1)))) goto LAB_00104d10;
          uStack_30 = 0;
          _local_48 = CONCAT44(param_2[4],0xffffffff);
          local_40._0_6_ = CONCAT24((short)param_2[3],param_2[4]);
          local_40 = CONCAT26((short)param_2[2],(undefined6)local_40);
          local_38 = 100;
          FUN_00103d18(param_1,local_48,0x20);
          lVar12 = *(long *)(param_1 + 0x5e8);
        }
      }
      else {
LAB_00104e1c:
        if (__src != (ushort *)0x0 && 0 < iVar8) {
LAB_00104d10:
          FUN_00103d18(param_1,__src,iVar8);
LAB_00104d20:
          lVar12 = *(long *)(param_1 + 0x5e8);
        }
      }
    }
  }
  lVar12 = (**(code **)(lVar12 + 8))();
  *(long *)(param_1 + 0x5f8) = lVar12;
  if (lVar12 != 0) {
    switch(*param_2) {
    case 5:
    case 6:
    case 0xb:
    case 0x16:
    case 0x17:
      if ((*(code **)(lVar12 + 0x38) == (code *)0x0) ||
         (iVar7 = (**(code **)(lVar12 + 0x38))(lVar12,0,0,0), iVar7 < 0)) {
        printf("(%s),line(%d) : DecInit failed.\n","AllwinnerAlibs",0x476);
        return 0xffffffff;
      }
    }
    if (((*(uint *)(*(long *)(param_1 + 0x5e8) + 0x18) >> 8 & 1) != 0) &&
       ((__src != (ushort *)0x0 && iVar8 != 0) && (__src == (ushort *)0x0 || -1 < iVar8))) {
      printf("(%s),line(%d) : nExtraDataLen=%d\n","AllwinnerAlibs",0x480,iVar8);
      lVar12 = *(long *)(param_1 + 0x5f8);
      *(int *)(lVar12 + 0x48) = iVar8;
      pvVar9 = calloc(1,(long)iVar8);
      *(void **)(lVar12 + 0x40) = pvVar9;
      if (pvVar9 == (void *)0x0) {
        printf("(%s),line(%d) : malloc failed, len=%d\n","AllwinnerAlibs",0x485,iVar8);
        return 0xffffffff;
      }
      memcpy(pvVar9,__src,(long)iVar8);
    }
    plVar13 = *(long **)(param_1 + 0x5f8);
    *(undefined4 *)(param_3 + 0x28) = 0;
    *plVar13 = param_1 + 0x78;
    plVar13[1] = param_3;
    plVar13[2] = param_1 + 0x108;
    Register_RW_APIs(param_1 + 0x78);
    iVar8 = (**(code **)(*(long *)(param_1 + 0x5f8) + 0x20))(*(long *)(param_1 + 0x5f8));
    if (-1 < iVar8) {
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

