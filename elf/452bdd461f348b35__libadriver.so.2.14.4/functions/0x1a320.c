// 功能：实现 control：处理相关业务逻辑；调用 SpAudSysController::control、pthread_mutex_lock、audioPrint、AUDIF_AppCmd、AUDIF_GET_MPSIZE，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_00043578，按多分支选择处理路径。
// 名称：control
// 地址：0x1a320
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* SpAudSysController::control(audio_driver_command_e, unsigned char*, unsigned int) */

undefined4 SpAudSysController::control(uint param_1,float *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  undefined1 uVar9;
  byte bVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined1 uVar13;
  byte bVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  byte bVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  ushort uVar21;
  ushort uVar22;
  float fVar23;
  int iVar24;
  uchar *__dest;
  void *pvVar25;
  void *pvVar26;
  int iVar27;
  void *extraout_r1;
  undefined *puVar28;
  float *pfVar29;
  float *pfVar30;
  ushort *puVar31;
  float *pfVar32;
  undefined4 *puVar33;
  undefined4 uVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  bool bVar39;
  uint in_fpscr;
  double dVar40;
  undefined8 uVar41;
  undefined1 in_q8 [16];
  double dVar44;
  double dVar45;
  undefined1 auVar42 [16];
  double dVar46;
  undefined1 auVar43 [16];
  undefined8 in_stack_fffffcd8;
  ulonglong uVar47;
  undefined8 uVar48;
  undefined4 uVar49;
  undefined8 in_stack_fffffce0;
  ulonglong uVar50;
  undefined8 uVar51;
  undefined8 in_stack_fffffce8;
  undefined4 uVar52;
  byte local_2d9;
  short local_2d8;
  short local_2d6;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  uint local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  ushort local_29c;
  float local_298;
  float fStack_294;
  float local_290;
  float local_28c [5];
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  float local_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  ushort local_258;
  ushort uStack_256;
  undefined4 local_254;
  float local_250 [7];
  float fStack_234;
  ushort uStack_232;
  ushort local_230 [2];
  float fStack_22c;
  undefined4 local_228;
  float fStack_224;
  float local_21c [46];
  float afStack_164 [77];
  float fStack_30;

  uVar52 = (undefined4)((ulonglong)in_stack_fffffce8 >> 0x20);
  uVar49 = (undefined4)((ulonglong)in_stack_fffffce0 >> 0x20);
  uVar34 = (undefined4)((ulonglong)in_stack_fffffcd8 >> 0x20);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043578);
  uVar4 = uStack_256;
  uVar3 = local_258;
  uVar19 = uStack_25c._3_1_;
  bVar17 = uStack_25c._2_1_;
  uVar2 = (ushort)uStack_25c;
  bVar14 = local_260._3_1_;
  bVar12 = local_260._2_1_;
  bVar10 = local_260._1_1_;
  bVar8 = (byte)local_260;
  fVar7 = DAT_000433d0;
  fVar6 = DAT_000433cc;
  fVar38 = DAT_000433c8;
  fVar37 = DAT_000433b8;
  fVar23 = DAT_000433b4;
  fVar36 = DAT_000433b0;
  if (0x4024 < param_1) {
    if (0x5024 < param_1) {
      if (0x6004 < param_1) {
        if (param_1 == 0x7003) {
          if (param_3 != 0xe0) {
            audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",
                       0xd7a,"size == sizeof(*hfParam)\n");
            goto LAB_00021882;
          }
          audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xd7b,"get handsfree default parameters.\n");
          iVar27 = AUDIF_AppCmd(0x27,(void *)0x0,param_2);
          if (iVar27 == 0) goto LAB_0001a548;
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xd84,"set handsfree param failed\n");
        }
        else if (param_1 < 0x7004) {
          if (param_1 == 0x7001) {
            if (param_3 != 0xa08) {
              audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd13,"size == sizeof(*mpParam)\n");
              goto LAB_00021882;
            }
            fVar36 = param_2[0x280];
            if ((int)fVar36 - 1U < 0xa00) {
              if (*(byte *)(param_2 + 0x281) == 0) {
                audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp",
                           "control",0xd22,"set MP.bin data\n");
              }
              else {
                audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp",
                           "control",0xd1e,"set MP_EXTEN.bin data\n");
              }
              fVar23 = (float)AUDIF_GET_MPSIZE(*(bool *)(param_2 + 0x281));
              if ((int)fVar23 < 1) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                           "control",0xd27,"get mp size failed\n");
              }
              else {
                if ((int)fVar23 < (int)fVar36) {
                  audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpAudSysController.cpp",
                             "control",0xd2d,"data size(%d) > addr size(%d)\n",fVar36,fVar23);
                  fVar36 = fVar23;
                }
                __dest = (uchar *)AUDIF_GET_MPADDR(*(bool *)(param_2 + 0x281));
                if (__dest != (uchar *)0x0) {
                  memcpy(__dest,param_2,(size_t)fVar36);
                  plf_cache_clean(__dest,(uint)fVar36);
                  goto LAB_0001ffea;
                }
                audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                           "control",0xd3c,"get mp addr failed\n");
              }
            }
            else {
              audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd17,"MP.bin size error(%d)\n",fVar36);
            }
          }
          else {
            if (param_1 != 0x7002) goto switchD_0001a44a_default;
            if (param_3 != 0xa08) {
              audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd47,"size == sizeof(*mpParam)\n");
              goto LAB_00021882;
            }
            if (*(byte *)(param_2 + 0x281) == 0) {
              audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd50,"get MP.bin data\n");
              uVar35 = 0x57;
            }
            else {
              audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd4b,"get MP_EXTEN.bin data\n");
              uVar35 = 0x58;
            }
            fVar23 = (float)AUDIF_GET_MPSIZE(*(bool *)(param_2 + 0x281));
            if ((int)fVar23 - 1U < 0xa00) {
              __dest = (uchar *)AUDIF_GET_MPADDR(*(bool *)(param_2 + 0x281));
              if (__dest != (uchar *)0x0) {
                if (*(byte *)((int)param_2 + 0xa05) == 0) {
                  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp",
                             "control",0xd66,"profile MP, call ID_CMD_SYNC_MP(EX)_DATA\n");
                  iVar27 = AUDIF_CmdProcess(uVar35,(void *)0x0,(void *)0x0);
                  if (iVar27 != 0) {
                    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                               "control",0xd6a,"sync MP data failed\n");
                    uVar34 = 0xffffffff;
                    param_2[0x280] = 0.0;
                    goto LAB_0001a50e;
                  }
                }
                plf_cache_invalidate(__dest,(uint)fVar23);
                memcpy(param_2,__dest,(size_t)fVar23);
                param_2[0x280] = fVar23;
LAB_0001ffea:
                AUDIF_Free_Bsbuf_Virt(__dest,(int)fVar23);
                goto LAB_0001a548;
              }
              audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd60,"get mp addr failed\n");
            }
            else {
              audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control"
                         ,0xd57,"get mp size failed(%d)\n",fVar23);
            }
          }
        }
        else {
          if (param_1 != 0x8000) goto switchD_0001a44a_default;
          iVar27 = AUDIF_DspInfoCmd(7,param_2,param_2);
          if (iVar27 == 0) goto LAB_0001a548;
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xde4,"ID_CMD_GET_DSPLIB_SVN_VERSION failed\n");
        }
        goto LAB_0001a50a;
      }
      if (param_1 < 0x6000) goto switchD_0001a44a_default;
      switch(param_1) {
      case 0x6001:
        iVar27 = AUDIF_CmdProcess(0x17,(void *)0x1,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xcec
                   ,"apt enable failed\n");
        break;
      case 0x6002:
        iVar27 = AUDIF_CmdProcess(0x17,(void *)0x2,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xcf6
                   ,"apt disable failed\n");
        break;
      case 0x6003:
        iVar27 = AUDIF_CmdProcess(0x17,(void *)0x3,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xd00
                   ,"apt reset failed\n");
        break;
      case 0x6004:
        if (param_3 == 4) {
          uVar34 = 0;
          *param_2 = *(float *)(aregs0 + 0x1ec4);
          local_260._0_1_ = bVar8;
          local_260._1_1_ = bVar10;
          local_260._2_1_ = bVar12;
          local_260._3_1_ = bVar14;
          uStack_25c._0_2_ = uVar2;
          uStack_25c._2_1_ = bVar17;
          uStack_25c._3_1_ = uVar19;
          local_258 = uVar3;
          uStack_256 = uVar4;
          goto LAB_0001a50e;
        }
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xd08
                   ,"size == sizeof(unsigned int)\n");
        goto LAB_00021882;
      default:
        iVar27 = AUDIF_CmdProcess(0x17,(void *)0x0,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xce2
                   ,"apt mode init failed\n");
      }
      goto LAB_0001a50a;
    }
    if (param_1 < 0x5000) {
switchD_0001a44a_default:
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xde9,
                 "unkown command(0x%x)\n",param_1);
      goto LAB_0001a50a;
    }
    switch(param_1) {
    case 0x5000:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x949
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x94a,
                 "set dunk target mode(%d):\n",*param_2);
      iVar27 = AUDIF_MixerCmd(3,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x954,
                 "set ducking mode failed\n",uVar41);
      goto LAB_0001a50a;
    case 0x5001:
      local_2c0 = *param_2;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x95b
                   ,"size == sizeof(db)\n");
        goto LAB_00021882;
      }
      dVar40 = (double)local_2c0;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x95c,
                 "set dunk target volume(%fdb):\n",dVar40);
      iVar27 = AUDIF_MixerCmd(4,&local_2c0,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x965
                   ,"set ducking target gain failed\n",dVar40);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5002:
      fVar23 = *param_2;
      fVar36 = (float)VolumeMapper::convertDbToLinear(fVar23);
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x998
                   ,"size == sizeof(db)\n");
        goto LAB_00021882;
      }
      fVar37 = -103.5;
      fVar38 = DAT_00043594 + fVar23;
      if (fVar38 < -103.5) {
        dVar40 = -103.5;
      }
      else if (24.0 < fVar38) {
        dVar40 = 24.0;
        fVar37 = 24.0;
      }
      else {
        dVar40 = (double)fVar38;
        fVar37 = fVar38;
      }
      uVar41 = CONCAT44(uVar34,fVar36);
      dVar46 = (double)DAT_00043594;
      local_260._0_1_ = SUB41(fVar37,0);
      local_260._1_1_ = (byte)((uint)fVar37 >> 8);
      local_260._2_1_ = (byte)((uint)fVar37 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar37 >> 0x18);
      dVar44 = (double)fVar23;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x99a,
                 "set master volume(m:%d/m:%fdb/t:%fdb):%fdb\n",fVar36);
      iVar27 = AUDIF_VolumeCmd(2,&local_260,(void *)0x0);
      if (iVar27 == 0) {
        uVar34 = 0;
        DAT_000433e4 = fVar36;
        DAT_00043590 = fVar23;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x9a5
                   ,"set master volume failed\n",uVar41,dVar44,dVar46,dVar40);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5003:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9b5
                   ,"size == sizeof(*db)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_00043590;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      break;
    case 0x5004:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9d1
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[1];
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uVar35 = VolumeMapper::convertDbToLinear(fVar36);
      uVar48 = CONCAT44(uVar52,uVar35);
      uVar41 = CONCAT44(uVar34,*param_2);
      dVar40 = (double)(float)CONCAT13(local_260._3_1_,
                                       CONCAT12(local_260._2_1_,
                                                CONCAT11(local_260._1_1_,(byte)local_260)));
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x9d4,
                 "set channel(0x%x) volume(%fdb/%d):\n",*param_2);
      iVar27 = AUDIF_VolumeCmd(3,(void *)*param_2,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x9df
                   ,"set channel gain failed\n",uVar41,dVar40,uVar48);
        uVar34 = 0xffffffff;
        break;
      }
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      uVar34 = 0;
      switch(*param_2) {
      case 1.4013e-45:
        DAT_00043598 = fVar36;
switchD_0001faec_caseD_1:
        DAT_000433e8 = uVar35 & 0xff;
        break;
      case 2.8026e-45:
        DAT_0004359c = fVar36;
switchD_0001faec_caseD_2:
        DAT_000433ec = uVar35 & 0xff;
        break;
      default:
        uVar49 = (undefined4)((ulonglong)uVar41 >> 0x20);
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "set_channel_db_gain",0xd5,"bad channel id %d\n",*param_2,uVar49,dVar40,uVar48);
        switch(*param_2) {
        case 1.4013e-45:
          goto switchD_0001faec_caseD_1;
        case 2.8026e-45:
          goto switchD_0001faec_caseD_2;
        default:
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "set_channel_gain",0x5b,"bad channel id %d\n",*param_2,uVar49,dVar40,uVar48);
          break;
        case 5.60519e-45:
          goto switchD_0001faec_caseD_4;
        case 1.12104e-44:
          goto switchD_0001faec_caseD_8;
        case 2.24208e-44:
          goto switchD_0001faec_caseD_10;
        case 4.48416e-44:
          goto switchD_0001faec_caseD_20;
        }
      case 5.60519e-45:
        DAT_000435a0 = fVar36;
switchD_0001faec_caseD_4:
        DAT_000433f0 = uVar35 & 0xff;
        break;
      case 1.12104e-44:
        DAT_000435a4 = fVar36;
switchD_0001faec_caseD_8:
        DAT_000433f4 = uVar35 & 0xff;
        break;
      case 2.24208e-44:
        DAT_000435a8 = fVar36;
switchD_0001faec_caseD_10:
        DAT_000433f8 = uVar35 & 0xff;
        break;
      case 4.48416e-44:
        DAT_000435ac = fVar36;
switchD_0001faec_caseD_20:
        DAT_000433fc = uVar35 & 0xff;
      }
      break;
    case 0x5005:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9f0
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      switch(*param_2) {
      case 1.4013e-45:
        fVar36 = DAT_00043598;
        break;
      case 2.8026e-45:
        fVar36 = DAT_0004359c;
        break;
      default:
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "get_channel_db_gain",0xf2,"bad channel id %d\n",*param_2);
        fVar36 = 0.0;
        break;
      case 5.60519e-45:
        fVar36 = DAT_000435a0;
        break;
      case 1.12104e-44:
        fVar36 = DAT_000435a4;
        break;
      case 2.24208e-44:
        fVar36 = DAT_000435a8;
        break;
      case 4.48416e-44:
        fVar36 = DAT_000435ac;
      }
      uVar34 = 0;
      param_2[1] = fVar36;
      break;
    default:
      goto switchD_0001a44a_default;
    case 0x500a:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa1e
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[1];
      local_28c[3] = 0.0;
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uVar35 = VolumeMapper::convertDbToLinear(fVar36);
      uVar41 = CONCAT44(uVar49,uVar35);
      dVar40 = (double)(float)CONCAT13(local_260._3_1_,
                                       CONCAT12(local_260._2_1_,
                                                CONCAT11(local_260._1_1_,(byte)local_260)));
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa22,
                 "set stream volume(%fdb/%d):\n",dVar40,uVar35);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_VolumeCmd(0,pvVar26,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa2b
                   ,"set stream front volume failed\n",dVar40,uVar41);
      }
      local_28c[3] = -103.5;
      fVar36 = DAT_000435b8 +
               (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      if (fVar36 < -103.5) {
        dVar40 = -103.5;
      }
      else if (24.0 < fVar36) {
        dVar40 = 24.0;
        local_28c[3] = 24.0;
      }
      else {
        dVar40 = (double)fVar36;
        local_28c[3] = fVar36;
      }
      dVar46 = (double)DAT_000435b8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa2e,
                 "rear volume=%fdb rear stream volume=%fdb\n",dVar46,dVar40);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_VolumeCmd(1,pvVar26,local_28c + 3);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa37
                   ,"set stream rear volume failed\n",dVar46,dVar40);
        uVar34 = 0xffffffff;
        break;
      }
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      uVar34 = 0;
      switch(*param_2) {
      case 1.4013e-45:
        DAT_000435bc = fVar36;
switchD_000203d0_caseD_1:
        DAT_00043408 = uVar35 & 0xff;
        break;
      case 2.8026e-45:
        DAT_000435c0 = fVar36;
switchD_000203d0_caseD_2:
        DAT_0004340c = uVar35 & 0xff;
        break;
      case 4.2039e-45:
        DAT_000435c4 = fVar36;
switchD_000203d0_caseD_3:
        DAT_00043410 = uVar35 & 0xff;
        break;
      case 5.60519e-45:
        DAT_000435c8 = fVar36;
switchD_000203d0_caseD_4:
        DAT_00043414 = uVar35 & 0xff;
        break;
      case 7.00649e-45:
        DAT_000435cc = fVar36;
switchD_000203d0_caseD_5:
        DAT_00043418 = uVar35 & 0xff;
        break;
      case 8.40779e-45:
        DAT_000435d0 = fVar36;
switchD_000203d0_caseD_6:
        DAT_0004341c = uVar35 & 0xff;
        break;
      default:
        uVar49 = (undefined4)((ulonglong)dVar46 >> 0x20);
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "set_stream_db_gain",0x112,"bad source id %d\n",*param_2,uVar49,dVar40);
        switch(*param_2) {
        case 1.4013e-45:
          goto switchD_000203d0_caseD_1;
        case 2.8026e-45:
          goto switchD_000203d0_caseD_2;
        case 4.2039e-45:
          goto switchD_000203d0_caseD_3;
        case 5.60519e-45:
          goto switchD_000203d0_caseD_4;
        case 7.00649e-45:
          goto switchD_000203d0_caseD_5;
        case 8.40779e-45:
          goto switchD_000203d0_caseD_6;
        default:
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "set_stream_gain",0x98,"bad source id %d\n",*param_2,uVar49,dVar40);
          break;
        case 1.82169e-44:
          goto switchD_000203d0_caseD_d;
        }
      case 1.82169e-44:
        DAT_000435d4 = fVar36;
switchD_000203d0_caseD_d:
        DAT_00043420 = uVar35 & 0xff;
      }
      break;
    case 0x500b:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa4d
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      switch(*param_2) {
      case 1.4013e-45:
        fVar36 = DAT_000435bc;
        break;
      case 2.8026e-45:
        fVar36 = DAT_000435c0;
        break;
      case 4.2039e-45:
        fVar36 = DAT_000435c4;
        break;
      case 5.60519e-45:
        fVar36 = DAT_000435c8;
        break;
      case 7.00649e-45:
        fVar36 = DAT_000435cc;
        break;
      case 8.40779e-45:
        fVar36 = DAT_000435d0;
        break;
      default:
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "get_stream_db_gain",0x132,"bad source id %d\n",*param_2);
        fVar36 = 0.0;
        break;
      case 1.82169e-44:
        fVar36 = DAT_000435d4;
      }
      uVar34 = 0;
      param_2[1] = fVar36;
      break;
    case 0x500c:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa57
                   ,"size == sizeof(*duck)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = SUB41(*param_2,0);
      local_260._1_1_ = (byte)((uint)*param_2 >> 8);
      fVar36 = (float)VolumeMapper::convertLinearToDb((uint)*(byte *)(param_2 + 1));
      uVar34 = convertDbToUint32(fVar36);
      local_254 = param_2[2];
      uVar41 = CONCAT44(uVar34,(uint)CONCAT11(local_260._1_1_,(byte)local_260));
      local_258 = (ushort)uVar34;
      uStack_256 = (ushort)((uint)uVar34 >> 0x10);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa5b,
                 "duckMode:%d , duckGain:0x%x(%d), durationMs:0x%x\n",
                 (uint)CONCAT11(local_260._1_1_,(byte)local_260),uVar34,(uint)*(byte *)(param_2 + 1)
                 ,local_254);
      iVar27 = AUDTrkMgr_CmdProcess(0,&local_260,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa65
                   ,"set duck param failed\n",uVar41);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x500d:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa6d
                   ,"size == sizeof(*duck)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = SUB41(*param_2,0);
      local_260._1_1_ = (byte)((uint)*param_2 >> 8);
      uVar34 = convertDbToUint32(param_2[1]);
      local_254 = param_2[2];
      dVar40 = (double)param_2[1];
      uVar48 = CONCAT44(uVar52,local_254);
      uVar41 = CONCAT44(uVar34,(uint)CONCAT11(local_260._1_1_,(byte)local_260));
      local_258 = (ushort)uVar34;
      uStack_256 = (ushort)((uint)uVar34 >> 0x10);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa71,
                 "duckMode:%d , duckGain:0x%x(%fdb), duckStep:0x%x\n",
                 (uint)CONCAT11(local_260._1_1_,(byte)local_260),uVar34,dVar40,local_254);
      iVar27 = AUDTrkMgr_CmdProcess(0,&local_260,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa7b
                   ,"set duck param failed\n",uVar41,dVar40,uVar48);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x500e:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa83
                   ,"size == sizeof(*duck)\n");
        goto LAB_00021882;
      }
      fVar23 = param_2[1];
      fVar36 = *param_2;
      local_254 = param_2[2];
      dVar40 = (double)fVar23;
      uVar41 = CONCAT44(uVar52,local_254);
      uVar47 = (ulonglong)((uint)fVar36 & 0xffff);
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      uStack_25c._0_2_ = SUB42(fVar23,0);
      uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
      local_258 = 0;
      uStack_256 = 0;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa88,
                 "duckMode:%d , duckGain:0x%x(%fdb), duckStep:0x%x\n",(uint)fVar36 & 0xffff,0,dVar40
                 ,local_254);
      iVar27 = AUDTrkMgr_CmdProcess(0,&local_260,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa92
                   ,"set duck param failed\n",uVar47,dVar40,uVar41);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5010:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa9a
                   ,"size == sizeof(*volume)\n");
        goto LAB_00021882;
      }
      uVar34 = convertDbToUint32(param_2[1]);
      fVar36 = param_2[2];
      local_260._0_1_ = (byte)uVar34;
      local_260._1_1_ = (byte)((uint)uVar34 >> 8);
      local_260._2_1_ = (byte)((uint)uVar34 >> 0x10);
      local_260._3_1_ = (byte)((uint)uVar34 >> 0x18);
      uStack_25c._0_2_ = SUB42(fVar36,0);
      uStack_25c._2_1_ = (byte)((uint)fVar36 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar36 >> 0x18);
      iVar27 = AUDTrkMgr_CmdProcess(1,param_2,&local_260);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xaa7
                   ,"set duck param failed\n");
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5011:
      local_2bc = *param_2;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xb11
                   ,"size == sizeof(float)\n");
        goto LAB_00021882;
      }
      dVar40 = (double)local_2bc;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xb12,
                 "set uplink gain(%f)\n",dVar40);
      iVar27 = AUDIF_VolumeCmd(0x10,&local_2bc,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb1b
                   ,"set mic uplink gain failed\n",dVar40);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5012:
      local_2b8 = 0.0;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xb23
                   ,"size == sizeof(float)\n");
        goto LAB_00021882;
      }
      iVar27 = AUDIF_VolumeCmd(0x14,(void *)0x0,&local_2b8);
      if (iVar27 == 0) {
        *param_2 = local_2b8;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xb28
                   ,"get mic uplink gain(%f) done\n",(double)local_2b8);
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb2d
                   ,"get mic uplink gain failed\n");
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5013:
      fVar36 = *param_2;
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xb35
                   ,"size == sizeof(src_adc)\n");
        goto LAB_00021882;
      }
      sVar5 = (short)(int)param_2[1];
      uVar41 = CONCAT44((int)sVar5,fVar36);
      uVar2 = (ushort)(int)param_2[2];
      uVar48 = CONCAT44(uVar49,(int)(short)uVar2);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xb36,
                 "set adcno(%d) pga leftgain(%d) rightgain(%d)\n",fVar36,(int)sVar5,
                 (int)(short)uVar2);
      if ((uint)fVar36 < 3) {
        local_260._2_1_ = 1;
        local_260._3_1_ = 0;
        local_260._0_1_ = SUB41(fVar36,0);
        local_260._1_1_ = (byte)((uint)fVar36 >> 8);
        uStack_25c._0_2_ = sVar5;
        iVar27 = AUDIF_VolumeCmd(4,&local_260,(void *)0x0);
        if (iVar27 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xb4a,"set adc pga left gain failed\n",uVar41,uVar48);
        }
        local_260._2_1_ = 2;
        local_260._3_1_ = 0;
        uStack_25c._0_2_ = uVar2;
        iVar27 = AUDIF_VolumeCmd(4,&local_260,(void *)0x0);
        uVar34 = 0;
        if (iVar27 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xb5a,"set adc pga right gain failed\n");
          uVar34 = 0xffffffff;
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb39
                   ,"unsupport set pga gain adc no:%d.\n",fVar36,(int)((ulonglong)uVar41 >> 0x20),
                   uVar48);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5014:
      local_2d8 = 0;
      local_2d6 = 0;
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xb66
                   ,"size == sizeof(*src_adc)\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      if ((uint)fVar36 < 3) {
        local_260._0_1_ = SUB41(fVar36,0);
        local_260._1_1_ = (byte)((uint)fVar36 >> 8);
        local_260._2_1_ = 1;
        local_260._3_1_ = 0;
        uStack_25c._0_2_ = (ushort)(int)param_2[1];
        iVar27 = AUDIF_VolumeCmd(0xd,&local_260,&local_2d8);
        if (iVar27 == 0) {
          fVar36 = (float)VectorSignedToFloat((int)local_2d8,(byte)(in_fpscr >> 0x16) & 3);
          param_2[1] = fVar36;
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xb7b,"get adc pga left gain failed\n");
        }
        local_260._2_1_ = 2;
        local_260._3_1_ = 0;
        uStack_25c._0_2_ = (ushort)(int)param_2[2];
        iVar27 = AUDIF_VolumeCmd(0xd,&local_260,&local_2d6);
        if (iVar27 == 0) {
          fVar36 = (float)VectorSignedToFloat((int)local_2d6,(byte)(in_fpscr >> 0x16) & 3);
          param_2[2] = fVar36;
          uVar34 = 0;
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xb8b,"get adc pga right gain failed\n");
          uVar34 = 0xffffffff;
        }
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xb8f
                   ,"get adcno(%d) pga leftgain(%f) rightgain(%f)\n",*param_2);
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb6a
                   ,"unsupport get pga gain adc no:%d.\n",fVar36);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5015:
      fVar36 = *param_2;
      fVar23 = param_2[1];
      fVar37 = param_2[2];
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uStack_25c._0_2_ = SUB42(fVar23,0);
      uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
      local_258 = SUB42(fVar37,0);
      uStack_256 = (ushort)((uint)fVar37 >> 0x10);
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xb98
                   ,"size == sizeof(adc)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,fVar36);
      dVar40 = (double)fVar37;
      dVar46 = (double)fVar23;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xb99,
                 "set adcno(%d) op leftgain(%f) rightgain(%f)\n",fVar36);
      iVar27 = CONCAT13(local_260._3_1_,
                        CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      if (iVar27 == 0) {
        iVar27 = AUDIF_VolumeCmd(6,(void *)0x1,&uStack_25c);
        if (iVar27 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xbac,"set adc op left gain failed\n",uVar41,dVar46,dVar40);
        }
        iVar27 = AUDIF_VolumeCmd(6,(void *)0x2,&local_258);
        uVar34 = 0;
        if (iVar27 == 0) break;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xbbb
                   ,"set adc op right gain failed\n",uVar41,dVar46,dVar40);
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb9c
                   ,"unsupport set adc no(%d) op gain.\n",iVar27,(int)((ulonglong)uVar41 >> 0x20),
                   dVar46,dVar40);
      }
      uVar34 = 0xffffffff;
      break;
    case 0x5016:
      local_2b4 = 0.0;
      local_2b0 = 0.0;
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xbc7
                   ,"size == sizeof(*adc)\n");
        goto LAB_00021882;
      }
      if (*param_2 == 0.0) {
        iVar27 = AUDIF_VolumeCmd(0xf,(void *)0x1,&local_2b4);
        if (iVar27 == 0) {
          param_2[1] = local_2b4;
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xbdb,"get adc op left gain failed\n");
        }
        iVar27 = AUDIF_VolumeCmd(0xf,(void *)0x2,&local_2b0);
        if (iVar27 == 0) {
          param_2[2] = local_2b0;
          uVar34 = 0;
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xbeb,"get adc op right gain failed\n");
          uVar34 = 0xffffffff;
        }
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xbef
                   ,"get adcno(%d) op leftgain(%f) rightgain(%f)\n",*param_2);
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xbca
                   ,"unsupport get adc no(%d) op gain.\n",*param_2);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x5017:
      if (param_3 != 8) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xbf9
                   ,"size == (sizeof(int)*2)\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      pvVar26 = (void *)((uint)fVar36 & 1);
      if ((int)fVar36 << 0x1e < 0) {
        pvVar26 = (void *)((uint)pvVar26 | 2);
      }
      if ((int)fVar36 << 0x1d < 0) {
        pvVar26 = (void *)((uint)pvVar26 | 8);
        if ((int)fVar36 << 0x1c < 0) goto LAB_0001e92a;
      }
      else if ((int)fVar36 << 0x1c < 0) {
LAB_0001e92a:
        pvVar26 = (void *)((uint)pvVar26 | 0x10);
      }
      else if (pvVar26 == (void *)0x0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc0e
                   ,"bad input param\n");
        goto LAB_0001a50a;
      }
      fVar23 = param_2[1];
      uVar41 = CONCAT44(pvVar26,fVar36);
      uVar35 = (uint)(fVar23 != 0.0);
      uVar48 = CONCAT44(uVar49,uVar35);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xc12,
                 "mute 0x%x/%d/%d\n",fVar36,pvVar26,uVar35);
      if (fVar23 == 0.0) {
        iVar27 = AUDIF_VolumeCmd(8,pvVar26,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc1d
                   ,"set mute gain failed\n",uVar41,uVar48);
      }
      else {
        iVar27 = AUDIF_VolumeCmd(0x12,pvVar26,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc2a
                   ,"set mute with ramp failed\n",uVar41,uVar48);
      }
      goto LAB_0001a50a;
    case 0x5018:
      if (param_3 != 8) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xc36
                   ,"size == (sizeof(int)*2)\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      pvVar26 = (void *)((uint)fVar36 & 1);
      if ((int)fVar36 << 0x1e < 0) {
        pvVar26 = (void *)((uint)pvVar26 | 2);
      }
      if ((int)fVar36 << 0x1d < 0) {
        pvVar26 = (void *)((uint)pvVar26 | 8);
        if ((int)fVar36 << 0x1c < 0) goto LAB_0001cafa;
      }
      else if ((int)fVar36 << 0x1c < 0) {
LAB_0001cafa:
        pvVar26 = (void *)((uint)pvVar26 | 0x10);
      }
      else if (pvVar26 == (void *)0x0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc4d
                   ,"bad input param\n");
        goto LAB_0001a50a;
      }
      fVar23 = param_2[1];
      uVar41 = CONCAT44(pvVar26,fVar36);
      uVar35 = (uint)(fVar23 != 0.0);
      uVar48 = CONCAT44(uVar49,uVar35);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xc51,
                 "demute 0x%x/%d/%d\n",fVar36,pvVar26,uVar35);
      if (fVar23 == 0.0) {
        iVar27 = AUDIF_VolumeCmd(9,pvVar26,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc5c
                   ,"set demute gain failed\n",uVar41,uVar48);
      }
      else {
        iVar27 = AUDIF_VolumeCmd(0x13,pvVar26,(void *)0x0);
        if (iVar27 == 0) goto LAB_0001a548;
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc69
                   ,"set demute with ramp failed\n",uVar41,uVar48);
      }
      goto LAB_0001a50a;
    case 0x5019:
      local_2ac = 0.0;
      if (param_3 != 8) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xc74
                   ,"size == (sizeof(int)*2)\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      if ((int)fVar36 << 0x1f < 0) {
        pvVar26 = (void *)0x1;
      }
      else if ((int)fVar36 << 0x1e < 0) {
        pvVar26 = (void *)0x2;
      }
      else {
        pvVar26 = (void *)0x8;
        if (-1 < (int)fVar36 << 0x1d) {
          if (-1 < (int)fVar36 << 0x1c) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                       0xc89,"bad input param\n");
            uVar34 = 0xffffffff;
            break;
          }
          pvVar26 = (void *)0x10;
        }
      }
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xc8e,
                 "get mute state 0x%x/%d\n",fVar36,pvVar26);
      iVar27 = AUDIF_VolumeCmd(0x17,pvVar26,&local_2ac);
      if (iVar27 == 0) {
        param_2[1] = local_2ac;
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xc98
                   ,"get mute state failed\n");
        uVar34 = 0xffffffff;
      }
      break;
    case 0x501a:
      local_2a4 = 0.0;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xcba
                   ,"size == sizeof(g_rear_gain_db)\n");
        goto LAB_00021882;
      }
      DAT_000435b8 = *param_2;
      DAT_00043428 = (float)VolumeMapper::convertDbToLinear(DAT_000435b8);
      uVar41 = CONCAT44(uVar49,DAT_00043428);
      auVar43._8_8_ = in_q8._8_8_;
      auVar43._0_8_ = (double)DAT_000435b8;
      dVar40 = auVar43._0_8_;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xcbd,
                 "set rear volume=%fdb/%d\n",auVar43._0_8_,DAT_00043428);
      iVar27 = 1;
      uVar34 = 0;
      do {
        fVar36 = DAT_000435b8;
        switch(iVar27 + -1) {
        case 0:
          local_2a4 = DAT_000435b8 + DAT_000435bc;
          fVar36 = DAT_000435bc;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_0;
          }
          break;
        case 1:
          local_2a4 = DAT_000435b8 + DAT_000435c0;
          fVar36 = DAT_000435c0;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_1;
          }
          break;
        case 2:
          local_2a4 = DAT_000435b8 + DAT_000435c4;
          fVar36 = DAT_000435c4;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_2;
          }
          break;
        case 3:
          local_2a4 = DAT_000435b8 + DAT_000435c8;
          fVar36 = DAT_000435c8;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_3;
          }
          break;
        case 4:
          local_2a4 = DAT_000435b8 + DAT_000435cc;
          fVar36 = DAT_000435cc;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_4;
          }
          break;
        case 5:
          local_2a4 = DAT_000435b8 + DAT_000435d0;
          fVar36 = DAT_000435d0;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) goto LAB_0001f3f6;
            goto switchD_0001f402_caseD_5;
          }
          break;
        default:
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "get_stream_db_gain",0x132,"bad source id %d\n",iVar27,
                     (int)((ulonglong)dVar40 >> 0x20),uVar41);
          local_2a4 = -103.5;
          fVar36 = fVar36 + 0.0;
          if ((-103.5 <= fVar36) && (local_2a4 = fVar36, 24.0 < fVar36)) {
LAB_0001f3f6:
            local_2a4 = 24.0;
          }
          switch(iVar27 + -1) {
          case 0:
switchD_0001f402_caseD_0:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435bc;
            break;
          case 1:
switchD_0001f402_caseD_1:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435c0;
            break;
          case 2:
switchD_0001f402_caseD_2:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435c4;
            break;
          case 3:
switchD_0001f402_caseD_3:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435c8;
            break;
          case 4:
switchD_0001f402_caseD_4:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435cc;
            break;
          case 5:
switchD_0001f402_caseD_5:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435d0;
            break;
          default:
            audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                       "get_stream_db_gain",0x132,"bad source id %d\n",iVar27);
            dVar40 = 0.0;
            auVar43._0_8_ = (double)local_2a4;
            goto LAB_0001f4c2;
          case 0xc:
switchD_0001f402_caseD_c:
            auVar43._0_8_ = (double)local_2a4;
            fVar36 = DAT_000435d4;
          }
          goto LAB_0001f544;
        case 0xc:
          local_2a4 = DAT_000435b8 + DAT_000435d4;
          fVar36 = DAT_000435d4;
          if (-103.5 <= local_2a4) {
            if (24.0 < local_2a4) {
              local_2a4 = 24.0;
            }
            goto switchD_0001f402_caseD_c;
          }
        }
        local_2a4 = -103.5;
        auVar43._0_8_ = -103.5;
LAB_0001f544:
        dVar40 = (double)fVar36;
LAB_0001f4c2:
        uVar41 = auVar43._0_8_;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xcc2
                   ,"stream volume=%d rear stream volume=%fdb\n",dVar40,uVar41);
        pvVar26 = (void *)convertSource(iVar27);
        iVar24 = AUDIF_VolumeCmd(1,pvVar26,&local_2a4);
        if (iVar24 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xcc6,"set stream rear volume failed\n",dVar40,uVar41);
          uVar34 = 0xffffffff;
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 != 0xe);
      break;
    case 0x501b:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xcd6
                   ,"size == sizeof(*db)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_000435b8;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      break;
    case 0x501c:
      fVar36 = *param_2;
      fVar23 = (float)VolumeMapper::convertLinearToDb((int)fVar36);
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x982
                   ,"size == sizeof(vol)\n");
        goto LAB_00021882;
      }
      fVar37 = -103.5;
      fVar38 = DAT_00043594 + fVar23;
      if (fVar38 < -103.5) {
        dVar40 = -103.5;
      }
      else if (24.0 < fVar38) {
        dVar40 = 24.0;
        fVar37 = 24.0;
      }
      else {
        dVar40 = (double)fVar38;
        fVar37 = fVar38;
      }
      uVar41 = CONCAT44(uVar34,fVar36);
      dVar46 = (double)DAT_00043594;
      local_260._0_1_ = SUB41(fVar37,0);
      local_260._1_1_ = (byte)((uint)fVar37 >> 8);
      local_260._2_1_ = (byte)((uint)fVar37 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar37 >> 0x18);
      dVar44 = (double)fVar23;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x984,
                 "set master volume(m:%d/m:%fdb/t:%fdb):%fdb\n",fVar36);
      iVar27 = AUDIF_VolumeCmd(2,&local_260,(void *)0x0);
      if (iVar27 == 0) {
        uVar34 = 0;
        DAT_000433e4 = fVar36;
        DAT_00043590 = fVar23;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x98f
                   ,"set master volume failed\n",uVar41,dVar44,dVar46,dVar40);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x501d:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9ad
                   ,"size == sizeof(*vol)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_000433e4;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      break;
    case 0x501e:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9bc
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      uVar35 = (uint)param_2[2];
      fVar36 = (float)VolumeMapper::convertLinearToDb(uVar35);
      dVar40 = (double)fVar36;
      uVar41 = CONCAT44(uVar34,*param_2);
      uVar48 = CONCAT44(uVar52,uVar35);
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x9bf,
                 "set channel(0x%x) volume(%fdb/%d):\n",*param_2);
      iVar27 = AUDIF_VolumeCmd(3,(void *)*param_2,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x9ca
                   ,"set channel gain failed\n",uVar41,dVar40,uVar48);
        uVar34 = 0xffffffff;
        break;
      }
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      uVar34 = 0;
      switch(*param_2) {
      case 1.4013e-45:
        DAT_00043598 = fVar36;
switchD_0001f9f6_caseD_1:
        DAT_000433e8 = uVar35 & 0xff;
        break;
      case 2.8026e-45:
        DAT_0004359c = fVar36;
switchD_0001f9f6_caseD_2:
        DAT_000433ec = uVar35 & 0xff;
        break;
      default:
        uVar49 = (undefined4)((ulonglong)uVar41 >> 0x20);
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "set_channel_db_gain",0xd5,"bad channel id %d\n",*param_2,uVar49,dVar40,uVar48);
        switch(*param_2) {
        case 1.4013e-45:
          goto switchD_0001f9f6_caseD_1;
        case 2.8026e-45:
          goto switchD_0001f9f6_caseD_2;
        default:
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "set_channel_gain",0x5b,"bad channel id %d\n",*param_2,uVar49,dVar40,uVar48);
          break;
        case 5.60519e-45:
          goto switchD_0001f9f6_caseD_4;
        case 1.12104e-44:
          goto switchD_0001f9f6_caseD_8;
        case 2.24208e-44:
          goto switchD_0001f9f6_caseD_10;
        case 4.48416e-44:
          goto switchD_0001f9f6_caseD_20;
        }
      case 5.60519e-45:
        DAT_000435a0 = fVar36;
switchD_0001f9f6_caseD_4:
        DAT_000433f0 = uVar35 & 0xff;
        break;
      case 1.12104e-44:
        DAT_000435a4 = fVar36;
switchD_0001f9f6_caseD_8:
        DAT_000433f4 = uVar35 & 0xff;
        break;
      case 2.24208e-44:
        DAT_000435a8 = fVar36;
switchD_0001f9f6_caseD_10:
        DAT_000433f8 = uVar35 & 0xff;
        break;
      case 4.48416e-44:
        DAT_000435ac = fVar36;
switchD_0001f9f6_caseD_20:
        DAT_000433fc = uVar35 & 0xff;
      }
      break;
    case 0x501f:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9e7
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      switch(*param_2) {
      case 1.4013e-45:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433e8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 2.8026e-45:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433ec & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        break;
      default:
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "get_channel_gain",0x78,"bad channel id %d\n",*param_2);
        fVar36 = 0.0;
        break;
      case 5.60519e-45:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433f0 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 1.12104e-44:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433f4 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 2.24208e-44:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433f8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 4.48416e-44:
        fVar36 = (float)VectorUnsignedToFloat(DAT_000433fc & 0xff,(byte)(in_fpscr >> 0x16) & 3);
      }
      uVar34 = 0;
      param_2[2] = fVar36;
      break;
    case 0x5020:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x9f9
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_28c[3] = 0.0;
      uVar35 = (uint)param_2[2];
      fVar36 = (float)VolumeMapper::convertLinearToDb(uVar35);
      dVar40 = (double)fVar36;
      uVar41 = CONCAT44(uVar49,uVar35);
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x9fd,
                 "set stream volume(%fdb/%d):\n",dVar40,uVar35);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_VolumeCmd(0,pvVar26,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa06
                   ,"set stream front volume failed\n",dVar40,uVar41);
      }
      local_28c[3] = -103.5;
      fVar36 = DAT_000435b8 +
               (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      if (fVar36 < -103.5) {
        dVar40 = -103.5;
      }
      else if (24.0 < fVar36) {
        dVar40 = 24.0;
        local_28c[3] = 24.0;
      }
      else {
        dVar40 = (double)fVar36;
        local_28c[3] = fVar36;
      }
      dVar46 = (double)DAT_000435b8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xa09,
                 "rear volume=%fdb rear stream volume=%fdb\n",dVar46,dVar40);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_VolumeCmd(1,pvVar26,local_28c + 3);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xa12
                   ,"set stream rear volume failed\n",dVar46,dVar40);
        uVar34 = 0xffffffff;
        break;
      }
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      uVar34 = 0;
      switch(*param_2) {
      case 1.4013e-45:
        DAT_000435bc = fVar36;
switchD_00020070_caseD_1:
        DAT_00043408 = uVar35 & 0xff;
        break;
      case 2.8026e-45:
        DAT_000435c0 = fVar36;
switchD_00020070_caseD_2:
        DAT_0004340c = uVar35 & 0xff;
        break;
      case 4.2039e-45:
        DAT_000435c4 = fVar36;
switchD_00020070_caseD_3:
        DAT_00043410 = uVar35 & 0xff;
        break;
      case 5.60519e-45:
        DAT_000435c8 = fVar36;
switchD_00020070_caseD_4:
        DAT_00043414 = uVar35 & 0xff;
        break;
      case 7.00649e-45:
        DAT_000435cc = fVar36;
switchD_00020070_caseD_5:
        DAT_00043418 = uVar35 & 0xff;
        break;
      case 8.40779e-45:
        DAT_000435d0 = fVar36;
switchD_00020070_caseD_6:
        DAT_0004341c = uVar35 & 0xff;
        break;
      default:
        uVar49 = (undefined4)((ulonglong)dVar46 >> 0x20);
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "set_stream_db_gain",0x112,"bad source id %d\n",*param_2,uVar49,dVar40);
        switch(*param_2) {
        case 1.4013e-45:
          goto switchD_00020070_caseD_1;
        case 2.8026e-45:
          goto switchD_00020070_caseD_2;
        case 4.2039e-45:
          goto switchD_00020070_caseD_3;
        case 5.60519e-45:
          goto switchD_00020070_caseD_4;
        case 7.00649e-45:
          goto switchD_00020070_caseD_5;
        case 8.40779e-45:
          goto switchD_00020070_caseD_6;
        default:
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "set_stream_gain",0x98,"bad source id %d\n",*param_2,uVar49,dVar40);
          break;
        case 1.82169e-44:
          goto switchD_00020070_caseD_d;
        }
      case 1.82169e-44:
        DAT_000435d4 = fVar36;
switchD_00020070_caseD_d:
        DAT_00043420 = uVar35 & 0xff;
      }
      break;
    case 0x5021:
      if (param_3 != 0xc) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xa44
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      switch(*param_2) {
      case 1.4013e-45:
        uVar35 = DAT_00043408 & 0xff;
        break;
      case 2.8026e-45:
        uVar35 = DAT_0004340c & 0xff;
        break;
      case 4.2039e-45:
        uVar35 = DAT_00043410 & 0xff;
        break;
      case 5.60519e-45:
        uVar35 = DAT_00043414 & 0xff;
        break;
      case 7.00649e-45:
        uVar35 = DAT_00043418 & 0xff;
        break;
      case 8.40779e-45:
        uVar35 = DAT_0004341c & 0xff;
        break;
      default:
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "get_stream_gain",0xb8,"bad source id %d\n",*param_2);
        uVar35 = 0;
        break;
      case 1.82169e-44:
        uVar35 = DAT_00043420 & 0xff;
      }
      uVar34 = 0;
      fVar36 = (float)VectorUnsignedToFloat(uVar35,(byte)(in_fpscr >> 0x16) & 3);
      param_2[2] = fVar36;
      break;
    case 0x5022:
      local_2a8 = 0.0;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xca2
                   ,"size == sizeof(g_rear_gain)\n");
        goto LAB_00021882;
      }
      DAT_00043428 = *param_2;
      DAT_000435b8 = (float)VolumeMapper::convertLinearToDb((int)DAT_00043428);
      auVar42._8_8_ = in_q8._8_8_;
      auVar42._0_8_ = (double)DAT_000435b8;
      uVar41 = CONCAT44(uVar49,DAT_00043428);
      dVar40 = auVar42._0_8_;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xca5,
                 "set rear volume=%fdb/%d\n",auVar42._0_8_,DAT_00043428);
      iVar27 = 1;
      uVar34 = 0;
      do {
        fVar36 = DAT_000435b8;
        switch(iVar27 + -1) {
        case 0:
          local_2a8 = DAT_000435b8 + DAT_000435bc;
          fVar36 = DAT_000435bc;
          if (local_2a8 < -103.5) break;
          if (24.0 < local_2a8) {
            local_2a8 = 24.0;
          }
switchD_0001f392_caseD_0:
          auVar42._0_8_ = (double)local_2a8;
          fVar36 = DAT_000435bc;
          goto LAB_0001f7d0;
        case 1:
          local_2a8 = DAT_000435b8 + DAT_000435c0;
          fVar36 = DAT_000435c0;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
switchD_0001f392_caseD_1:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435c0;
            goto LAB_0001f7d0;
          }
          break;
        case 2:
          local_2a8 = DAT_000435b8 + DAT_000435c4;
          fVar36 = DAT_000435c4;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
switchD_0001f392_caseD_2:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435c4;
            goto LAB_0001f7d0;
          }
          break;
        case 3:
          local_2a8 = DAT_000435b8 + DAT_000435c8;
          fVar36 = DAT_000435c8;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
switchD_0001f392_caseD_3:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435c8;
            goto LAB_0001f7d0;
          }
          break;
        case 4:
          local_2a8 = DAT_000435b8 + DAT_000435cc;
          fVar36 = DAT_000435cc;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
switchD_0001f392_caseD_4:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435cc;
            goto LAB_0001f7d0;
          }
          break;
        case 5:
          local_2a8 = DAT_000435b8 + DAT_000435d0;
          fVar36 = DAT_000435d0;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
switchD_0001f392_caseD_5:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435d0;
            goto LAB_0001f7d0;
          }
          break;
        default:
          uVar49 = (undefined4)((ulonglong)dVar40 >> 0x20);
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                     "get_stream_db_gain",0x132,"bad source id %d\n",iVar27,uVar49,uVar41);
          local_2a8 = -103.5;
          fVar36 = fVar36 + 0.0;
          if ((-103.5 <= fVar36) && (local_2a8 = fVar36, 24.0 < fVar36)) {
            local_2a8 = 24.0;
          }
          switch(iVar27 + -1) {
          case 0:
            goto switchD_0001f392_caseD_0;
          case 1:
            goto switchD_0001f392_caseD_1;
          case 2:
            goto switchD_0001f392_caseD_2;
          case 3:
            goto switchD_0001f392_caseD_3;
          case 4:
            goto switchD_0001f392_caseD_4;
          case 5:
            goto switchD_0001f392_caseD_5;
          default:
            audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                       "get_stream_db_gain",0x132,"bad source id %d\n",iVar27,uVar49,uVar41);
            dVar40 = 0.0;
            auVar42._0_8_ = (double)local_2a8;
            break;
          case 0xc:
switchD_0001f392_caseD_c:
            auVar42._0_8_ = (double)local_2a8;
            fVar36 = DAT_000435d4;
            goto LAB_0001f7d0;
          }
          goto LAB_0001f44c;
        case 0xc:
          local_2a8 = DAT_000435b8 + DAT_000435d4;
          fVar36 = DAT_000435d4;
          if (-103.5 <= local_2a8) {
            if (24.0 < local_2a8) {
              local_2a8 = 24.0;
            }
            goto switchD_0001f392_caseD_c;
          }
        }
        local_2a8 = -103.5;
        auVar42._0_8_ = -103.5;
LAB_0001f7d0:
        dVar40 = (double)fVar36;
LAB_0001f44c:
        uVar41 = auVar42._0_8_;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xcaa
                   ,"stream volume=%d rear stream volume=%fdb\n",dVar40,uVar41);
        pvVar26 = (void *)convertSource(iVar27);
        iVar24 = AUDIF_VolumeCmd(1,pvVar26,&local_2a8);
        if (iVar24 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",
                     0xcae,"set stream rear volume failed\n",dVar40,uVar41);
          uVar34 = 0xffffffff;
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 != 0xe);
      break;
    case 0x5023:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xccf
                   ,"size == sizeof(*vol)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_00043428;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      break;
    case 0x5024:
      fVar36 = *param_2;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x96d
                   ,"size == sizeof(db)\n");
        goto LAB_00021882;
      }
      fVar23 = -103.5;
      fVar37 = fVar36 + DAT_00043590;
      if (fVar37 < -103.5) {
        dVar40 = -103.5;
      }
      else if (24.0 < fVar37) {
        dVar40 = 24.0;
        fVar23 = 24.0;
      }
      else {
        dVar40 = (double)fVar37;
        fVar23 = fVar37;
      }
      local_260._0_1_ = SUB41(fVar23,0);
      local_260._1_1_ = (byte)((uint)fVar23 >> 8);
      local_260._2_1_ = (byte)((uint)fVar23 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar23 >> 0x18);
      dVar44 = (double)fVar36;
      dVar46 = (double)DAT_00043594;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x96f,
                 "set track volume(%fdb) to %fdb(dsp\'s master:%fdb)\n",dVar46,dVar44,dVar40);
      iVar27 = AUDIF_VolumeCmd(2,&local_260,(void *)0x0);
      if (iVar27 == 0) {
        uVar34 = 0;
        DAT_00043594 = fVar36;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x979
                   ,"set track volume failed\n",dVar46,dVar44,dVar40);
        uVar34 = 0xffffffff;
      }
    }
    goto LAB_0001a50e;
  }
  if (0x3fff < param_1) {
    local_260._0_1_ = (byte)DAT_00043380;
    uVar9 = (byte)local_260;
    local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
    uVar11 = local_260._1_1_;
    local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
    uVar13 = local_260._2_1_;
    local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
    uVar15 = local_260._3_1_;
    uStack_25c._0_2_ = (ushort)DAT_00043384;
    uVar16 = (ushort)uStack_25c;
    uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
    uVar18 = uStack_25c._2_1_;
    uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
    uVar20 = uStack_25c._3_1_;
    local_258 = (ushort)DAT_00043388;
    uVar21 = local_258;
    uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
    uVar22 = uStack_256;
    switch(param_1) {
    case 0x4001:
      local_28c[0] = DAT_00043374;
      local_28c[1] = (float)DAT_00043378;
      local_28c[2] = (float)DAT_0004337c;
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x74f
                   ,"size == sizeof(*pParam)\n");
LAB_00021882:
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      uVar41 = CONCAT44(uVar34,local_28c[(int)*param_2]);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x750,
                 "set front audio state(%s)\n",local_28c[(int)*param_2]);
      pvVar26 = (void *)convertState(*param_2);
      iVar27 = AUDIF_CmdProcess(0x25,pvVar26,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x759
                   ,"set front state failed\n",uVar41);
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4002:
      local_28c[3] = DAT_00043374;
      local_28c[4] = (float)DAT_00043378;
      local_278 = DAT_0004337c;
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x761
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,local_28c[(int)*param_2 + 3]);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x762,
                 "set rear audio state(%s)\n",local_28c[(int)*param_2 + 3]);
      pvVar26 = (void *)convertState(*param_2);
      iVar27 = AUDIF_CmdProcess(0x26,pvVar26,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x76b
                   ,"set rear state failed\n",uVar41);
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4003:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x772
                   ,"size == sizeof(*source)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x773,
                 "set src(%d) play\n",*param_2);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_CmdProcess(0xd,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x77c,
                 "set src(%d) play failed\n",uVar41);
      break;
    case 0x4004:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x783
                   ,"size == sizeof(*source)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x784,
                 "set src(%d) stop\n",*param_2);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_CmdProcess(0xc,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x78d,
                 "set src(%d) stop failed\n",uVar41);
      break;
    case 0x4005:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x794
                   ,"size == sizeof(*source)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x795,
                 "set src(%d) pause\n",*param_2);
      pvVar26 = (void *)convertSource(*param_2);
      iVar27 = AUDIF_CmdProcess(0xf,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x79e,
                 "set rear state failed\n",uVar41);
      break;
    case 0x4006:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x7a5
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7a6,
                 "set adc mux(%d) pin(%d):\n",*param_2,param_2[1]);
      iVar27 = AUDIF_CmdProcess(0x39,(void *)*param_2,(void *)param_2[1]);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x7ae,
                 "set adc mux pin failed\n");
      break;
    case 0x4007:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x7b5
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x3a,(void *)*param_2,param_2 + 1);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x7bd,
                 "set adc mux pin failed\n");
      break;
    case 0x4008:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x7c5
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      bVar1 = *(byte *)(param_2 + 1);
      if (bVar1 == 0) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7cd
                   ,"use int adc\n");
      }
      else {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7c8
                   ,"use ext adc\n");
      }
      iVar27 = AUDIF_CmdProcess(0x3b,(void *)*param_2,(void *)(uint)(bVar1 != 0));
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x7d7,
                 "switch ext/int adc failed\n");
      break;
    case 0x4009:
      if (param_3 != 0x18) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x7df
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_250[4] = 2.10195e-44;
      local_250[5] = 2.10195e-44;
      local_250[6] = 2.10195e-44;
      local_28c[3] = *(float *)((int)local_250 + (int)*param_2 * 4 + 0xfffffff0U);
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_28c[4] = (float)*(undefined4 *)((int)local_250 + (int)param_2[1] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_278 = *(undefined4 *)((int)local_250 + (int)param_2[2] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_274 = *(undefined4 *)((int)local_250 + (int)param_2[3] * 4 + 0xfffffff0U);
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_270 = *(undefined4 *)((int)local_250 + (int)param_2[4] * 4 + 0xfffffff0U);
      local_268 = 0xf;
      local_264 = 2.10195e-44;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_26c = *(undefined4 *)((int)local_250 + (int)param_2[5] * 4 + 0xfffffff0U);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      local_260._0_1_ = uVar9;
      local_260._1_1_ = uVar11;
      local_260._2_1_ = uVar13;
      local_260._3_1_ = uVar15;
      uStack_25c._0_2_ = uVar16;
      uStack_25c._2_1_ = uVar18;
      uStack_25c._3_1_ = uVar20;
      local_258 = uVar21;
      uStack_256 = uVar22;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7e8,
                 "AOUT0:%s %s\n",*(undefined4 *)((int)local_250 + (int)*param_2 * 4 + 0xfffffff0U),
                 *(undefined4 *)((int)local_250 + (int)param_2[1] * 4 + 0xfffffff0U));
      local_260._0_1_ = (byte)DAT_00043380;
      local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
      local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
      local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
      uStack_25c._0_2_ = (ushort)DAT_00043384;
      uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
      local_258 = (ushort)DAT_00043388;
      uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7e9,
                 "AOUT1:%s %s\n",*(undefined4 *)((int)local_250 + (int)param_2[2] * 4 + 0xfffffff0U)
                 ,*(undefined4 *)((int)local_250 + (int)param_2[3] * 4 + 0xfffffff0U));
      local_260._0_1_ = (byte)DAT_00043380;
      local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
      local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
      local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
      uStack_25c._0_2_ = (ushort)DAT_00043384;
      uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
      local_258 = (ushort)DAT_00043388;
      uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x7ea,
                 "AOUT2:%s %s\n",*(undefined4 *)((int)local_250 + (int)param_2[4] * 4 + 0xfffffff0U)
                 ,*(undefined4 *)((int)local_250 + (int)param_2[5] * 4 + 0xfffffff0U));
      iVar27 = AUDIF_AcodecCmd(10,(void *)0x1,local_28c + 3);
      if (iVar27 == 0) {
        DAT_000433ac = *param_2;
        DAT_000433b0 = param_2[1];
        DAT_000433b4 = param_2[2];
        DAT_000433b8 = param_2[3];
        DAT_000433bc = param_2[4];
        DAT_000433c0 = param_2[5];
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x7f3
                   ,"set dac output mapping failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x400a:
      if (param_3 != 0x18) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x7fa
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_000433ac;
      param_2[1] = fVar36;
      param_2[2] = fVar23;
      param_2[3] = fVar37;
      fVar36 = DAT_000433c0;
      param_2[4] = DAT_000433bc;
      param_2[5] = fVar36;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      goto LAB_0001a50e;
    case 0x400b:
      if (param_3 != 0x20) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x803
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_28c[3] = *(float *)((int)local_250 + (int)*param_2 * 4 + 0xfffffff0U);
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_28c[4] = (float)*(undefined4 *)((int)local_250 + (int)param_2[1] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_278 = *(undefined4 *)((int)local_250 + (int)param_2[2] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_274 = *(undefined4 *)((int)local_250 + (int)param_2[3] * 4 + 0xfffffff0U);
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_270 = *(undefined4 *)((int)local_250 + (int)param_2[4] * 4 + 0xfffffff0U);
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_26c = *(undefined4 *)((int)local_250 + (int)param_2[5] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = 1;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 2;
      uStack_256 = 0;
      local_254 = 4.2039e-45;
      local_268 = *(undefined4 *)((int)local_250 + (int)param_2[6] * 4 + 0xfffffff0U);
      local_250[0] = 5.60519e-45;
      local_250[1] = 7.00649e-45;
      local_250[2] = 8.40779e-45;
      local_250[3] = 9.80909e-45;
      local_254 = DAT_0004338c;
      local_264 = *(float *)((int)local_250 + (int)param_2[7] * 4 + 0xfffffff0U);
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_260._0_1_ = uVar9;
      local_260._1_1_ = uVar11;
      local_260._2_1_ = uVar13;
      local_260._3_1_ = uVar15;
      uStack_25c._0_2_ = uVar16;
      uStack_25c._2_1_ = uVar18;
      uStack_25c._3_1_ = uVar20;
      local_258 = uVar21;
      uStack_256 = uVar22;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x80c,
                 "I2SO D0:%s %s\n",*(undefined4 *)((int)local_250 + (int)*param_2 * 4 + 0xfffffff0U)
                );
      local_260._0_1_ = (byte)DAT_00043380;
      local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
      local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
      local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
      uStack_25c._0_2_ = (ushort)DAT_00043384;
      uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
      local_258 = (ushort)DAT_00043388;
      uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x80d,
                 "I2SO D1:%s %s\n",
                 *(undefined4 *)((int)local_250 + (int)param_2[2] * 4 + 0xfffffff0U));
      local_260._0_1_ = (byte)DAT_00043380;
      local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
      local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
      local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
      uStack_25c._0_2_ = (ushort)DAT_00043384;
      uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
      local_258 = (ushort)DAT_00043388;
      uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x80e,
                 "I2SO D2:%s %s\n",
                 *(undefined4 *)((int)local_250 + (int)param_2[4] * 4 + 0xfffffff0U));
      local_260._0_1_ = (byte)DAT_00043380;
      local_260._1_1_ = (byte)((uint)DAT_00043380 >> 8);
      local_260._2_1_ = (byte)((uint)DAT_00043380 >> 0x10);
      local_260._3_1_ = (byte)((uint)DAT_00043380 >> 0x18);
      uStack_25c._0_2_ = (ushort)DAT_00043384;
      uStack_25c._2_1_ = (byte)((uint)DAT_00043384 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)DAT_00043384 >> 0x18);
      local_258 = (ushort)DAT_00043388;
      uStack_256 = (ushort)((uint)DAT_00043388 >> 0x10);
      local_254 = DAT_0004338c;
      local_250[0] = DAT_00043390;
      local_250[1] = DAT_00043394;
      local_250[2] = DAT_00043398;
      local_250[3] = DAT_0004339c;
      local_250[4] = (float)DAT_000433a0;
      local_250[5] = DAT_000433a4;
      local_250[6] = (float)DAT_000433a8;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x80f,
                 "I2SO D3:%s %s\n",
                 *(undefined4 *)((int)local_250 + (int)param_2[6] * 4 + 0xfffffff0U),
                 *(undefined4 *)((int)local_250 + (int)param_2[7] * 4 + 0xfffffff0U));
      iVar27 = AUDIF_AcodecCmd(10,(void *)0x0,local_28c + 3);
      if (iVar27 == 0) {
        DAT_000433c4 = *param_2;
        DAT_000433c8 = param_2[1];
        DAT_000433cc = param_2[2];
        DAT_000433d0 = param_2[3];
        DAT_000433d4 = param_2[4];
        DAT_000433d8 = param_2[5];
        DAT_000433dc = param_2[6];
        DAT_000433e0 = param_2[7];
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x818
                   ,"set i2s output mapping failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x400c:
      if (param_3 != 0x20) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x81f
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      uVar34 = 0;
      *param_2 = DAT_000433c4;
      param_2[1] = fVar38;
      param_2[2] = fVar6;
      param_2[3] = fVar7;
      fVar37 = DAT_000433e0;
      fVar23 = DAT_000433dc;
      fVar36 = DAT_000433d8;
      param_2[4] = DAT_000433d4;
      param_2[5] = fVar36;
      param_2[6] = fVar23;
      param_2[7] = fVar37;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      goto LAB_0001a50e;
    case 0x400d:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x828
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      if (*param_2 == 0.0) {
        puVar28 = &DAT_0002cef0;
      }
      else {
        puVar28 = &DAT_0002cef4;
      }
      uVar41 = CONCAT44(uVar34,puVar28);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x829,
                 "set adc L/R switch %s\n",puVar28);
      iVar27 = AUDIF_CmdProcess(0x31,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x832,
                 "set adc L/R switch failed\n",uVar41);
      break;
    case 0x400e:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x83b
                   ,"size == sizeof(*pParam)*2\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      uStack_25c._2_1_ = (int)fVar36 << 0x1f < 0;
      uStack_25c._3_1_ = 0;
      if ((int)fVar36 << 0x1e < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 2;
      }
      if ((int)fVar36 << 0x1d < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 4;
      }
      if ((int)fVar36 << 0x1c < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 8;
      }
      if ((int)fVar36 << 0x1b < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 0x10;
      }
      if ((int)fVar36 << 0x1a < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 0x20;
      }
      fVar36 = param_2[1];
      if (fVar36 == 1.4013e-45) {
        local_260._0_1_ = 0;
      }
      else if (fVar36 == 2.8026e-45) {
        local_260._0_1_ = 1;
      }
      else if (fVar36 == 4.2039e-45) {
        local_260._0_1_ = 2;
      }
      else if (fVar36 == 5.60519e-45) {
        local_260._0_1_ = 3;
      }
      else {
        local_260._0_1_ = 0xff;
      }
      local_260._3_1_ = 0;
      local_260._2_1_ = 0;
      local_260._1_1_ = 0;
      uStack_25c._0_2_ = 15000;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x45,&local_260,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x843
                   ,"set main audio speaker test failed\n");
        uVar34 = 0xffffffff;
      }
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x845,
                 "ID_CMD_SPEAKER_TEST_CTRL mode:%d channel:0x%x samplerate:%d\n",
                 CONCAT13(local_260._3_1_,
                          CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260))),
                 (uint)uStack_25c._2_1_,(uint)(ushort)uStack_25c);
      goto LAB_0001a50e;
    case 0x400f:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x84c
                   ,"size == sizeof(*pParam)*2\n");
        goto LAB_00021882;
      }
      fVar36 = *param_2;
      uStack_25c._2_1_ = (int)fVar36 << 0x1f < 0;
      uStack_25c._3_1_ = 0;
      if ((int)fVar36 << 0x1e < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 2;
      }
      if ((int)fVar36 << 0x1d < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 4;
      }
      if ((int)fVar36 << 0x1c < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 8;
      }
      if ((int)fVar36 << 0x1b < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 0x10;
      }
      if ((int)fVar36 << 0x1a < 0) {
        uStack_25c._2_1_ = uStack_25c._2_1_ | 0x20;
      }
      local_260._0_1_ = 4;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      uStack_25c._0_2_ = SUB42(param_2[1],0);
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x45,&local_260,(void *)0x0);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x854
                   ,"set main audio speaker test failed\n");
        uVar34 = 0xffffffff;
      }
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x856,
                 "ID_CMD_SPEAKER_TEST_CTRL mode:%d channel:0x%x samplerate:%d\n",
                 CONCAT13(local_260._3_1_,
                          CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260))),
                 (uint)uStack_25c._2_1_,(uint)(ushort)uStack_25c);
      goto LAB_0001a50e;
    case 0x4010:
      if (param_3 != 0x14) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x89a
                   ,"size == sizeof(*cfg)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[4];
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      pvVar26 = extraout_r1;
      if (fVar36 == 2.24208e-41) {
        pvVar26 = (void *)0x1;
      }
      uStack_25c._0_2_ = 0;
      uStack_25c._2_1_ = 0;
      uStack_25c._3_1_ = 0;
      local_258 = 0;
      uStack_256 = 0;
      if (fVar36 != 2.24208e-41) {
        if (fVar36 == 3.36312e-41) {
          pvVar26 = (void *)0x3;
        }
        else {
          pvVar26 = (void *)0x4;
        }
      }
      iVar27 = AUDIF_CmdProcess(0x28,pvVar26,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp",
                   "audio_hw_pcm_sync_samplerate",0x1c4,"set fs fail\n");
      }
      local_260._1_1_ = *(byte *)((int)param_2 + 1);
      local_260._2_1_ = *(byte *)((int)param_2 + 2);
      local_260._0_1_ = *(byte *)param_2;
      fVar36 = param_2[1];
      uStack_25c._0_2_ = SUB42(fVar36,0);
      uStack_25c._2_1_ = (byte)((uint)fVar36 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar36 >> 0x18);
      local_258 = SUB42(param_2[2],0);
      uStack_256 = (ushort)((uint)param_2[2] >> 0x10);
      local_254 = param_2[3];
      local_250[0] = param_2[4];
      iVar27 = AUDIF_CmdProcess(0x47,&local_260,(void *)0x0);
      if (iVar27 == 0) {
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x8a0
                   ,
                   "isSlave=%d isLsb=%d hasSignExtension=%d sampleFormat=0x%x syncCyclesPeriod=%d syncHiWidth=%d\n"
                   ,(uint)*(byte *)param_2,(uint)*(byte *)((int)param_2 + 1),
                   (uint)*(byte *)((int)param_2 + 2),param_2[1],param_2[2],param_2[3]);
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x8ab
                   ,"configure pcm interface failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4011:
      if (param_3 != 1) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x880
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      bVar1 = *(byte *)param_2;
      if (bVar1 == 0) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x889
                   ,"disable hw pcm\n");
      }
      else {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x884
                   ,"enable hw pcm\n");
      }
      iVar27 = AUDIF_CmdProcess(0x46,(void *)(uint)(bVar1 != 0),(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x892,
                 "select bt interface failed\n");
      break;
    case 0x4012:
      pvVar26 = (void *)*param_2;
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x85d
                   ,"size == sizeof(pParam)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,pvVar26);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x85e,
                 "set speaker 0x%x\n",pvVar26);
      iVar27 = AUDIF_CmdProcess(0x35,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x867,
                 "set audio speaker failed\n",uVar41);
      break;
    case 0x4013:
      local_2c4 = 0;
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x86e
                   ,"size == sizeof(audio_channel_idx_e)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x49,(void *)0x0,&local_2c4);
      if (iVar27 == 0) {
        *(byte *)param_2 = (byte)local_2c4;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x873
                   ,"get speaker 0x%x\n",local_2c4 & 0xff);
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x878
                   ,"get audio speaker failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4014:
      uVar41 = CONCAT44(uVar34,*param_2);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x934,
                 "get hw signal energy,type is (%d)\n",*param_2);
      if (param_3 != 8) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x935
                   ,"size == sizeof(*pParam)\n",uVar41);
        goto LAB_00021882;
      }
      local_260._0_1_ = 0;
      local_260._1_1_ = 0;
      local_260._2_1_ = 0;
      local_260._3_1_ = 0;
      iVar27 = AUDIF_CmdProcess(0x61,(void *)*param_2,&local_260);
      if (iVar27 == 0) {
        fVar36 = (float)CONCAT13(local_260._3_1_,
                                 CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260))
                                );
        param_2[1] = fVar36;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x93b
                   ,"hw Power: 0x%x \n",fVar36);
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x940
                   ,"get hw signal energy failed\n",uVar41);
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4015:
      if (param_3 != 1) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xd8c
                   ,"size == sizeof(bool)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x4a,param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xd90,
                 "set source pe/avd failed\n");
      break;
    case 0x4016:
      if (param_3 != 1) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xd98
                   ,"size == sizeof(bool)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x4c,param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xd9c,
                 "set source pe/avd failed\n");
      break;
    case 0x4017:
      pvVar26 = (void *)*param_2;
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x8b3
                   ,"size == sizeof(pParam)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,pvVar26);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x8b4,
                 "set handsfree delay step 0x%x\n",pvVar26);
      iVar27 = AUDIF_CmdProcess(0x4e,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x8bd,
                 "set audio speaker failed\n",uVar41);
      break;
    case 0x4018:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x8c6
                   ,"size == sizeof(pParam)\n");
        goto LAB_00021882;
      }
      if ((int)*param_2 - 1U < 5) {
        pvVar26 = *(void **)(&DAT_0002f2d4 + ((int)*param_2 - 1U) * 4);
      }
      else {
        pvVar26 = (void *)0x10;
      }
      uVar41 = CONCAT44(uVar34,pvVar26);
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x8df,
                 "set samplerate capability 0x%x\n",pvVar26);
      iVar27 = AUDIF_CmdProcess(0x51,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x8e7,
                 "set  samplerate capability failed\n",uVar41);
      break;
    case 0x4019:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x8ef
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      if (*param_2 == 0.0) {
        puVar28 = &DAT_0002cef0;
      }
      else {
        puVar28 = &DAT_0002cef4;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x8f0,
                 "set adc Prc mode --  %s(%d)\n",puVar28,*param_2);
      iVar27 = AUDIF_CmdProcess(0x53,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x8f9,
                 "set adc prc mode failed\n");
      break;
    case 0x401a:
      if (param_3 != 0xc) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x900
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x54,(void *)*param_2,param_2 + 1);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x909,
                 "set i2s format failed\n");
      break;
    case 0x401b:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x911
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      if (*param_2 == 0.0) {
        puVar28 = &DAT_0002cef0;
      }
      else {
        puVar28 = &DAT_0002cef4;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x912,
                 "set adc pin gpio --  %s(%d)\n",puVar28,*param_2);
      iVar27 = AUDIF_CmdProcess(0x55,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x91b,
                 "set adc prc mode failed\n");
      break;
    case 0x401c:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x923
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      if (*param_2 == 0.0) {
        puVar28 = &DAT_0002cef0;
      }
      else {
        puVar28 = &DAT_0002cef4;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x924,
                 "set hw autoramp --  %s(%d)\n",puVar28,*param_2);
      iVar27 = AUDIF_AppCmd(0x25,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x92d,
                 "set adc prc mode failed\n");
      break;
    case 0x401d:
      local_2d9 = *(byte *)param_2;
      if (param_3 != 1) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xadc
                   ,"size == sizeof(trackId)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDTrkMgr_CmdProcess(4,&local_2d9,(void *)0x0);
      if (iVar27 == 0) {
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xae1
                   ,"set mTrack Ending ok\n");
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xae6
                   ,"set mTrack Ending failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x401e:
      if (param_3 != 4) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xaed
                   ,"size == sizeof(*end)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDTrkMgr_CmdProcess(5,param_2,(ushort *)((int)param_2 + 2));
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xaf7,
                 "set mTrack Ending failed\n");
      break;
    case 0x401f:
      if (param_3 != 0x18) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xaaf
                   ,"size == sizeof(*sp)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDTrkMgr_CmdProcess(2,param_2,&local_260);
      if (iVar27 == 0) {
        param_2[2] = (float)CONCAT13(local_260._3_1_,
                                     CONCAT12(local_260._2_1_,
                                              CONCAT11(local_260._1_1_,(byte)local_260)));
        param_2[3] = 0.0;
        param_2[4] = (float)CONCAT22(uStack_256,local_258);
        param_2[5] = local_254;
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xaba
                   ,"get output sample cnt failed\n");
        uVar34 = 0xffffffff;
      }
      goto LAB_0001a50e;
    case 0x4020:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xafe
                   ,"size == sizeof(*tmp)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDTrkMgr_CmdProcess(7,param_2,(void *)param_2[1]);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xb07,
                 "set track state failed\n");
      break;
    case 0x4021:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xda2
                   ,"size == sizeof(audio_driver_front_master_path_gain_t)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x5f,(void *)(uint)*(byte *)param_2,param_2 + 1);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xda8,
                 "ID_CMD_SET_SOURCE_GAIN failed\n");
      break;
    case 0x4022:
      pvVar26 = (void *)*param_2;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x1c,pvVar26,(void *)0x0);
      if (iVar27 == 0) {
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xdb3
                   ,"source id:%d ID_CMD_BS_ENDING_NOTIFY success\n",pvVar26);
LAB_0001a548:
        uVar34 = 0;
        goto LAB_0001a50e;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xdb8,
                 "source id:%d ID_CMD_BS_ENDING_NOTIFY failed\n",pvVar26);
      break;
    case 0x4023:
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x1e,(void *)*param_2,param_2 + 1);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xdc6,
                 "source id:%d ID_CMD_IS_BS_ENDING_DONE failed\n",*param_2);
      break;
    case 0x4024:
      pvVar26 = (void *)*param_2;
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      iVar27 = AUDIF_CmdProcess(0x1f,pvVar26,(void *)0x0);
      if (iVar27 == 0) {
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xdd1
                   ,"soure id:%d ID_CMD_BS_ENDING_FLAG_CLEAN success\n",pvVar26);
        goto LAB_0001a548;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xdd6,
                 "source id:%d ID_CMD_BS_ENDING_FLAG_CLEAN failed\n",pvVar26);
      break;
    default:
      if (param_3 != 8) {
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x73d
                   ,"size == sizeof(*pParam)\n");
        goto LAB_00021882;
      }
      local_260._0_1_ = bVar8;
      local_260._1_1_ = bVar10;
      local_260._2_1_ = bVar12;
      local_260._3_1_ = bVar14;
      uStack_25c._0_2_ = uVar2;
      uStack_25c._2_1_ = bVar17;
      uStack_25c._3_1_ = uVar19;
      local_258 = uVar3;
      uStack_256 = uVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x73e,
                 "select %d seat source(%d)\n",*param_2,param_2[1]);
      pvVar26 = (void *)convertSeat(*param_2);
      pvVar25 = (void *)convertSource(param_2[1]);
      iVar27 = AUDIF_CmdProcess(0x24,pvVar26,pvVar25);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x747,
                 "select source failed\n");
    }
    goto LAB_0001a50a;
  }
  if (0x1030 < param_1) {
    if (param_1 < 0x2007) {
      if (0x1fff < param_1) {
        uVar34 = 0;
        local_260._0_1_ = bVar8;
        local_260._1_1_ = bVar10;
        local_260._2_1_ = bVar12;
        local_260._3_1_ = bVar14;
        uStack_25c._0_2_ = uVar2;
        uStack_25c._2_1_ = bVar17;
        uStack_25c._3_1_ = uVar19;
        local_258 = uVar3;
        uStack_256 = uVar4;
        goto LAB_0001a50e;
      }
      goto switchD_0001a44a_default;
    }
    switch(param_1) {
    case 0x3000:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x69d
                   ,"size == sizeof(*pMode)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x69e,
                 "set up mix mode=%d\n",*param_2);
      iVar27 = AUDIF_MixerCmd(0,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x6a8,
                 "set upmix mode failed\n",uVar41);
      goto LAB_0001a50a;
    case 0x3001:
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x6c2
                   ,"size == sizeof(*pMode)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,*param_2);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x6c3,
                 "set ext gps mix mode=%d\n",*param_2);
      iVar27 = AUDIF_MixerCmd(1,(void *)*param_2,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x6cd,
                 "set mix ext gps mode failed\n",uVar41);
      goto LAB_0001a50a;
    case 0x3002:
      if (param_3 != 0x14) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x6d4
                   ,"size == sizeof(*pGain)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[1];
      fVar23 = param_2[4];
      uVar41 = CONCAT44(uVar34,*param_2);
      dVar44 = (double)fVar36;
      fVar37 = param_2[2];
      local_254 = param_2[3];
      dVar40 = (double)fVar23;
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uStack_25c._0_2_ = SUB42(fVar23,0);
      uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
      local_258 = SUB42(fVar37,0);
      uStack_256 = (ushort)((uint)fVar37 >> 0x10);
      dVar45 = (double)fVar37;
      dVar46 = (double)local_254;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x6da,
                 "set gps mix(tag=%d) gain %f %f %f %f\n",*param_2);
      pvVar26 = (void *)convertFifoIdx(*param_2);
      iVar27 = AUDIF_MixerCmd(2,pvVar26,&local_260);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x6e3
                   ,"set gps mixer gain failed\n",uVar41,dVar44,dVar40,dVar45,dVar46);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x3003:
      pvVar26 = (void *)*param_2;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x718
                   ,"size == sizeof(*pMode)\n");
        goto LAB_00021882;
      }
      uVar41 = CONCAT44(uVar34,pvVar26);
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x719,
                 "set mix rear with front(mix=%d)\n",pvVar26);
      iVar27 = AUDIF_MixerCmd(0xc,pvVar26,(void *)0x0);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x721,
                 "set mix rear with front failed\n",uVar41);
      goto LAB_0001a50a;
    case 0x3004:
      if (param_3 != 0x14) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x6ea
                   ,"size == sizeof(*pGain)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[1];
      fVar23 = param_2[4];
      uVar41 = CONCAT44(uVar34,*param_2);
      dVar44 = (double)fVar36;
      fVar37 = param_2[2];
      local_254 = param_2[3];
      dVar40 = (double)fVar23;
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uStack_25c._0_2_ = SUB42(fVar23,0);
      uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
      local_258 = SUB42(fVar37,0);
      uStack_256 = (ushort)((uint)fVar37 >> 0x10);
      dVar45 = (double)fVar37;
      dVar46 = (double)local_254;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x6f0,
                 "set gps mix(tag=%d) gain %f %f %f %f\n",*param_2);
      pvVar26 = (void *)convertFifoIdx(*param_2);
      iVar27 = AUDIF_SoundEffectCmd(6,pvVar26,&local_260);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x6f9
                   ,"set gps mixer gain failed\n",uVar41,dVar44,dVar40,dVar45,dVar46);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x3005:
      if (param_3 != 0x14) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x700
                   ,"size == sizeof(*pGain)\n");
        goto LAB_00021882;
      }
      fVar36 = param_2[1];
      fVar23 = param_2[4];
      uVar41 = CONCAT44(uVar34,*param_2);
      dVar44 = (double)fVar36;
      fVar37 = param_2[2];
      local_254 = param_2[3];
      dVar40 = (double)fVar23;
      local_260._0_1_ = SUB41(fVar36,0);
      local_260._1_1_ = (byte)((uint)fVar36 >> 8);
      local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
      local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
      uStack_25c._0_2_ = SUB42(fVar23,0);
      uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
      local_258 = SUB42(fVar37,0);
      uStack_256 = (ushort)((uint)fVar37 >> 0x10);
      dVar45 = (double)fVar37;
      dVar46 = (double)local_254;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x706,
                 "set alter mix(tag=%d) gain %f %f %f %f\n",*param_2);
      pvVar26 = (void *)convertFifoIdx(*param_2);
      iVar27 = AUDIF_MixerCmd(0xd,pvVar26,&local_260);
      uVar34 = 0;
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x70f
                   ,"set alter mixer gain failed\n",uVar41,dVar44,dVar40,dVar45,dVar46);
        uVar34 = 0xffffffff;
      }
      break;
    case 0x3006:
      pvVar26 = (void *)param_2[1];
      if (param_3 != 8) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x72b
                   ,"size == sizeof(int)*2\n");
        goto LAB_00021882;
      }
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x72c,
                 "set riscfifomix/channel(0x%x) enable(%d)\n",*param_2,pvVar26);
      iVar27 = AUDIF_SoundEffectCmd(0xc,(void *)*param_2,pvVar26);
      if (iVar27 == 0) goto LAB_0001a548;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x735,
                 "set risc mix failed\n");
      goto LAB_0001a50a;
    case 0x3007:
      if (param_3 != 3) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0xac2
                   ,"size == sizeof(*mixer)\n");
        goto LAB_00021882;
      }
      uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_254 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_260._2_1_ = 0;
      uStack_25c._0_2_ = (ushort)uVar34;
      uStack_25c._2_1_ = (byte)((uint)uVar34 >> 0x10);
      uStack_25c._3_1_ = (undefined1)((uint)uVar34 >> 0x18);
      local_258 = (ushort)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_256 = (ushort)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >>
                           0x10);
      bVar39 = *(byte *)((int)param_2 + 1) == 0;
      if (bVar39) {
        local_260._2_1_ = *(byte *)((int)param_2 + 2);
      }
      local_260._3_1_ = 0;
      local_260._1_1_ = 0;
      local_260._0_1_ = !bVar39;
      iVar27 = AUDTrkMgr_CmdProcess(3,param_2,&local_260);
      if (iVar27 == 0) {
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0xad0
                   ,"set mTrack mix param ok\n");
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0xad5
                   ,"set mTrack mix param failed\n");
        uVar34 = 0xffffffff;
      }
      break;
    case 0x3008:
      local_2c8 = 0.0;
      if (param_3 != 4) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x6b0
                   ,"size == sizeof(*pMode)\n");
        goto LAB_00021882;
      }
      iVar27 = AUDIF_MixerCmd(7,&local_2c8,(void *)0x0);
      if (iVar27 == 0) {
        *param_2 = local_2c8;
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x6b5
                   ,"get up mix mode=%u\n",local_2c8);
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x6ba
                   ,"get upmix mode failed\n");
        uVar34 = 0xffffffff;
      }
      break;
    default:
      goto switchD_0001a44a_default;
    }
    goto LAB_0001a50e;
  }
  if (param_1 < 0x1000) goto switchD_0001a44a_default;
  switch(param_1) {
  case 0x1001:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x20c,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    uVar2 = *(ushort *)(param_2 + 1);
    uVar41 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(ushort *)((int)param_2 + 6);
    dVar46 = (double)(float)uVar41;
    uVar47 = (ulonglong)*(uint6 *)param_2;
    uVar48 = CONCAT44(uVar49,(uint)uVar3);
    dVar40 = (double)(float)((ulonglong)uVar41 >> 0x20);
    local_260._0_1_ = (byte)uVar2;
    local_260._1_1_ = (byte)(uVar2 >> 8);
    uStack_25c._0_2_ = (ushort)uVar41;
    uStack_25c._2_1_ = (byte)((ulonglong)uVar41 >> 0x10);
    uStack_25c._3_1_ = (undefined1)((ulonglong)uVar41 >> 0x18);
    local_260._2_1_ = (byte)uVar3;
    local_260._3_1_ = (byte)(uVar3 >> 8);
    local_258 = (ushort)((ulonglong)uVar41 >> 0x20);
    uStack_256 = (ushort)((ulonglong)uVar41 >> 0x30);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x211,
               "set channel(0x%x) bass(%d) treble(%d) gain=%f/%f\n",*param_2,(uint)uVar2,(uint)uVar3
              );
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(6,pvVar26,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x21b,
                 "set bass trebel failed\n",uVar47,uVar48,dVar46,dVar40);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1002:
    if (param_3 != 0xc) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x23a,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_260._0_1_ = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = 0;
    uStack_25c._2_1_ = 0;
    uStack_25c._3_1_ = 0;
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(1,pvVar26,&local_260);
    if (iVar27 == 0) {
      param_2[1] = (float)CONCAT13(local_260._3_1_,
                                   CONCAT12(local_260._2_1_,
                                            CONCAT11(local_260._1_1_,(byte)local_260)));
      param_2[2] = (float)CONCAT13(uStack_25c._3_1_,CONCAT12(uStack_25c._2_1_,(ushort)uStack_25c));
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x248,
                 "get bass management failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1003:
    if (param_3 != 6) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x250,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    uVar2 = *(ushort *)param_2;
    uStack_25c._0_2_ = *(ushort *)(param_2 + 1);
    uVar3 = *(ushort *)((int)param_2 + 2);
    uVar47 = (ulonglong)CONCAT24((ushort)uStack_25c,(uint)uVar2);
    uVar41 = CONCAT44(uVar49,(uint)uVar3);
    local_260._0_1_ = (byte)uVar2;
    local_260._1_1_ = (byte)(uVar2 >> 8);
    local_260._2_1_ = (byte)uVar3;
    local_260._3_1_ = (byte)(uVar3 >> 8);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x254,
               "set loundness: Enable=%d Freq=%d HighBoost=%d\n",(uint)uVar2,
               (uint)(ushort)uStack_25c,(uint)uVar3);
    iVar27 = AUDIF_AppCmd(8,&local_260,(void *)0x0);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x25e,
                 "set loundness failed\n",uVar47,uVar41);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1004:
    if (param_3 != 0x6e) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x27c,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    uVar2 = *(ushort *)param_2;
    uVar3 = *(ushort *)((int)param_2 + 2);
    uVar4 = *(ushort *)(param_2 + 1);
    local_260._0_1_ = (byte)uVar2;
    local_260._1_1_ = (byte)(uVar2 >> 8);
    local_260._2_1_ = (byte)uVar3;
    local_260._3_1_ = (byte)(uVar3 >> 8);
    uStack_25c._0_2_ = uVar4;
    memcpy((void *)((int)&uStack_25c + 2),(ushort *)((int)param_2 + 6),0x68);
    uVar47 = (ulonglong)CONCAT24(uVar4,(uint)uVar2);
    uVar50 = (ulonglong)CONCAT14(uStack_25c._2_1_,(uint)uVar3);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x281,
               "set loundness extend: Enable=%d Freq=%d HighBoost=%d ucAttenuationTbl[0]=%d\n",
               (uint)uVar2,(uint)uVar4,(uint)uVar3,(uint)uStack_25c._2_1_);
    iVar27 = AUDIF_AppCmd(0x12,&local_260,(void *)0x0);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x28b,
                 "set extend loundness failed\n",uVar47,uVar50);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1005:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x291,
               "APP_CMD_SET_EQ\n");
    if (param_3 != 0x44) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x295,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    puVar31 = (ushort *)&local_260;
    pfVar29 = param_2 + 1;
    do {
      pfVar30 = (float *)((int)pfVar29 + 2);
      *puVar31 = *(ushort *)pfVar29;
      puVar31 = puVar31 + 1;
      pfVar29 = pfVar30;
    } while (param_2 + 5 != pfVar30);
    pfVar29 = local_250;
    pfVar30 = param_2 + 5;
    do {
      pfVar32 = pfVar30 + 1;
      *pfVar29 = *pfVar30;
      pfVar29 = pfVar29 + 1;
      pfVar30 = pfVar32;
    } while (param_2 + 0xd != pfVar32);
    puVar31 = &uStack_232;
    pfVar29 = param_2 + 0xd;
    do {
      pfVar30 = (float *)((int)pfVar29 + 2);
      puVar31 = puVar31 + 1;
      *puVar31 = *(ushort *)pfVar29;
      pfVar29 = pfVar30;
    } while (param_2 + 0x11 != pfVar30);
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(2,pvVar26,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x2b4,
                 "set eq  failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1006:
    if (param_3 != 0x44) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x2be,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_250[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_254 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_260._0_1_ = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = SUB42(local_250[1],0);
    uStack_25c._2_1_ = (byte)((uint)local_250[1] >> 0x10);
    uStack_25c._3_1_ = (undefined1)((uint)local_250[1] >> 0x18);
    local_258 = (ushort)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_256 = (ushort)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >>
                         0x10);
    local_250[0] = 0.0;
    local_250[2] = 0.0;
    local_250[4] = 0.0;
    local_250[6] = 0.0;
    local_230[0] = 0;
    local_230[1] = 0;
    local_228 = 0;
    local_250[3] = local_250[1];
    local_250[5] = local_250[1];
    fStack_234 = local_250[1];
    fStack_22c = local_250[1];
    fStack_224 = local_250[1];
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(3,pvVar26,&local_260);
    if (iVar27 == 0) {
      pfVar29 = param_2 + 1;
      puVar31 = (ushort *)&local_260;
      do {
        pfVar30 = (float *)((int)pfVar29 + 2);
        *(ushort *)pfVar29 = *puVar31;
        pfVar29 = pfVar30;
        puVar31 = puVar31 + 1;
      } while (pfVar30 != param_2 + 5);
      pfVar29 = local_250;
      do {
        pfVar32 = pfVar30 + 1;
        *pfVar30 = *pfVar29;
        pfVar30 = pfVar32;
        pfVar29 = pfVar29 + 1;
      } while (param_2 + 0xd != pfVar32);
      puVar31 = &uStack_232;
      pfVar29 = param_2 + 0xd;
      do {
        puVar31 = puVar31 + 1;
        pfVar30 = (float *)((int)pfVar29 + 2);
        *(ushort *)pfVar29 = *puVar31;
        pfVar29 = pfVar30;
      } while (param_2 + 0x11 != pfVar30);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x2dc,
                 "get eq failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1007:
    if (param_3 != 0x40) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x334,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_250[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_254 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_260._0_1_ = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = SUB42(local_250[1],0);
    uStack_25c._2_1_ = (byte)((uint)local_250[1] >> 0x10);
    uStack_25c._3_1_ = (undefined1)((uint)local_250[1] >> 0x18);
    local_258 = (ushort)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_256 = (ushort)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >>
                         0x10);
    local_250[0] = 0.0;
    local_250[2] = 0.0;
    local_250[4] = 0.0;
    local_250[6] = 0.0;
    local_230[0] = 0;
    local_230[1] = 0;
    local_228 = 0;
    local_250[3] = local_250[1];
    local_250[5] = local_250[1];
    fStack_234 = local_250[1];
    fStack_22c = local_250[1];
    fStack_224 = local_250[1];
    iVar27 = AUDIF_AppCmd(4,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      pfVar29 = param_2;
      pfVar30 = (float *)&local_260;
      do {
        pfVar32 = pfVar29 + 1;
        *pfVar29 = *pfVar30;
        pfVar29 = pfVar32;
        pfVar30 = pfVar30 + 1;
      } while (pfVar32 != param_2 + 0x10);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x346,
                 "get eq qvaule failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1008:
    if (param_3 != 0x100) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x350,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    pvVar26 = memset(&local_260,0,0x100);
    iVar27 = AUDIF_AppCmd(5,(void *)0x0,pvVar26);
    if (iVar27 == 0) {
      param_2 = param_2 + -1;
      pfVar29 = &local_264;
      do {
        pfVar29 = pfVar29 + 1;
        param_2 = param_2 + 1;
        *param_2 = *pfVar29;
      } while (pfVar29 != afStack_164);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x362,
                 "get eq cf failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1009:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x36b,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_250[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_254 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_260._0_1_ = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = SUB42(local_250[1],0);
    uStack_25c._2_1_ = (byte)((uint)local_250[1] >> 0x10);
    uStack_25c._3_1_ = (undefined1)((uint)local_250[1] >> 0x18);
    local_258 = (ushort)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_256 = (ushort)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >>
                         0x10);
    local_250[0] = 0.0;
    local_250[2] = 0.0;
    local_250[3] = local_250[1];
    iVar27 = AUDIF_AppCmd(10,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      puVar31 = (ushort *)((int)param_2 + -2);
      puVar33 = &local_260;
      do {
        puVar31 = puVar31 + 1;
        *puVar31 = (ushort)*puVar33;
        puVar33 = puVar33 + 1;
      } while (puVar31 != (ushort *)((int)param_2 + 0xe));
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x37d,
                 "get eq spec trum failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x100a:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x385,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    uVar4 = *(ushort *)(param_2 + 1);
    uVar2 = *(ushort *)((int)param_2 + 6);
    uStack_25c._0_2_ = *(ushort *)(param_2 + 2);
    uVar3 = *(ushort *)((int)param_2 + 10);
    local_258 = *(ushort *)(param_2 + 3);
    uStack_256 = *(ushort *)((int)param_2 + 0xe);
    local_260._0_1_ = (byte)uVar4;
    local_260._1_1_ = (byte)(uVar4 >> 8);
    uVar41 = CONCAT44((int)(short)uVar4,*param_2);
    local_260._2_1_ = (byte)uVar2;
    local_260._3_1_ = (byte)(uVar2 >> 8);
    uStack_25c._2_1_ = (byte)uVar3;
    uStack_25c._3_1_ = (undefined1)(uVar3 >> 8);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x38c,
               "set filter:nChannel=(0x%x) Level=%d Method=%d Slope=%d type=%d phase=%d Freq=%d\n",
               *param_2,(int)(short)uVar4,(uint)uVar2,(uint)(ushort)uStack_25c,(uint)uVar3,
               (uint)local_258,(uint)uStack_256);
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(0xb,pvVar26,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x396,
                 "set filter failed\n",uVar41);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x100b:
    uVar41 = CONCAT44(uVar34,*param_2);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x2e5,
               "APP_CMD_SET_EQ_ext channel:0x%x\n",*param_2);
    if (param_3 != 0x234) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x2e6,
                 "size == sizeof(*priv)\n",uVar41);
      goto LAB_00021882;
    }
    pfVar29 = param_2;
    pfVar30 = (float *)&local_260;
    do {
      fVar36 = pfVar29[3];
      fVar38 = pfVar29[1];
      *(ushort *)(pfVar30 + 1) = *(ushort *)(pfVar29 + 2);
      fVar23 = pfVar29[5];
      pfVar30[2] = fVar36;
      fVar37 = pfVar29[4];
      pfVar30[4] = fVar23;
      fVar36 = pfVar29[6];
      pfVar29 = pfVar29 + 7;
      fVar23 = *pfVar29;
      *pfVar30 = fVar38;
      pfVar30[3] = fVar37;
      pfVar30[5] = fVar36;
      pfVar30[6] = fVar23;
      pfVar30 = pfVar30 + 7;
    } while (pfVar30 != &fStack_30);
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(0x13,pvVar26,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x303,
                 "set eq failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x100c:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x309,
               "APP_CMD_GET_EQ_EXT 20band:\n");
    if (param_3 != 0x234) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x30d,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    pfVar29 = (float *)&local_260;
    memset(pfVar29,0,0x230);
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(0x14,pvVar26,pfVar29);
    if (iVar27 == 0) {
      iVar27 = 0;
      do {
        fVar36 = *pfVar29;
        uVar2 = *(ushort *)(pfVar29 + 1);
        uVar41 = *(undefined8 *)(pfVar29 + 2);
        fVar23 = pfVar29[4];
        fVar37 = pfVar29[5];
        fVar38 = pfVar29[6];
        param_2[1] = fVar36;
        *(ushort *)(param_2 + 2) = uVar2;
        param_2[3] = (float)uVar41;
        param_2[5] = fVar23;
        param_2[6] = fVar37;
        param_2[7] = fVar38;
        param_2[4] = (float)((ulonglong)uVar41 >> 0x20);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x31b
                   ,"i:%d type:%d,fc:%d,gain:%lf,q:%lf,method:%d,slope:%d,phase:%d.\n",iVar27,fVar36
                   ,(uint)uVar2);
        iVar27 = iVar27 + 1;
        pfVar29 = pfVar29 + 7;
        param_2 = param_2 + 7;
      } while (iVar27 != 0x14);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x32b,
                 "get eq failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x100d:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x3e3,
                 "size == sizeof(*pParam)\n");
      goto LAB_00021882;
    }
    if (*param_2 == 0.0) {
      puVar28 = &DAT_0002cef0;
    }
    else {
      puVar28 = &DAT_0002cef4;
    }
    uVar41 = CONCAT44(uVar34,puVar28);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x3e4,
               "set surround %s\n",puVar28);
    iVar27 = AUDIF_AppCmd(0x16,(void *)*param_2,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x3ed,
               "set adc L/R switch failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x100e:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x3f6,
               "enable dps\n");
    iVar27 = AUDIF_DpsCmd(4,(void *)0x1,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x3fa,
               "enable dps failed\n");
    goto LAB_0001a50a;
  case 0x100f:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x401,
               "disable dps\n");
    iVar27 = AUDIF_DpsCmd(4,(void *)0x0,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x405,
               "disable dps failed\n");
    goto LAB_0001a50a;
  case 0x1010:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x40d,
                 "size == sizeof(audio_dps_profile_id_e)\n");
      goto LAB_00021882;
    }
    pvVar26 = (void *)*param_2;
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x40f,
               "set profile %d\n",pvVar26);
    iVar27 = AUDIF_DpsCmd(6,pvVar26,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x413,
               "set profile failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x1011:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x41a,
               "enable stereo ctrl\n");
    iVar27 = AUDIF_DpsCmd(5,(void *)0x1,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x41e,
               "enable stereo ctrl failed\n");
    goto LAB_0001a50a;
  case 0x1012:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x425,
               "disable stereo ctrl\n");
    iVar27 = AUDIF_DpsCmd(5,(void *)0x0,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x429,
               "disable stereo failed\n");
    goto LAB_0001a50a;
  case 0x1013:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x430,
                 "size == sizeof(float)\n");
      goto LAB_00021882;
    }
    dVar40 = (double)*param_2;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x431,
               "set user gain %f\n",dVar40);
    iVar27 = AUDIF_DpsCmd(2,param_2,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x435,
               "set user gain failed\n",dVar40);
    goto LAB_0001a50a;
  case 0x1014:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x43c,
                 "size == sizeof(float)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_DpsCmd(3,(void *)0x0,param_2);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x444,
                 "get user gain %f\n",(double)*param_2);
      goto LAB_0001a548;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x440,
               "get user gain failed\n");
    goto LAB_0001a50a;
  case 0x1015:
    if (param_3 != 0x14) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x44c,
                 "size == sizeof(audio_dps_user_eq_parameter_t)\n");
      goto LAB_00021882;
    }
    fVar36 = param_2[1];
    uVar48 = *(undefined8 *)param_2;
    uVar41 = *(undefined8 *)(param_2 + 3);
    fVar23 = param_2[2];
    dVar46 = (double)(float)uVar41;
    uVar51 = CONCAT44(uVar49,fVar23);
    local_254 = (float)((ulonglong)uVar41 >> 0x20);
    dVar40 = (double)local_254;
    local_260._0_1_ = SUB41(fVar36,0);
    local_260._1_1_ = (byte)((uint)fVar36 >> 8);
    local_260._2_1_ = (byte)((uint)fVar36 >> 0x10);
    local_260._3_1_ = (byte)((uint)fVar36 >> 0x18);
    local_258 = (ushort)uVar41;
    uStack_256 = (ushort)((ulonglong)uVar41 >> 0x10);
    uStack_25c._0_2_ = SUB42(fVar23,0);
    uStack_25c._2_1_ = (byte)((uint)fVar23 >> 0x10);
    uStack_25c._3_1_ = (undefined1)((uint)fVar23 >> 0x18);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x452,
               "set dps user idx %d bassfreq %d, treblefreq %d, bassgain %f, treblegain %f\n",
               *param_2,fVar36,fVar23);
    iVar27 = AUDIF_DpsCmd(7,(void *)*param_2,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x45b,
                 "set dps user eq failed\n",uVar48,uVar51,dVar46,dVar40);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1016:
    if (param_3 != 0x14) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x463,
                 "size == sizeof(audio_dps_user_eq_parameter_t)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_DpsCmd(8,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      fVar23 = (float)CONCAT13(uStack_25c._3_1_,CONCAT12(uStack_25c._2_1_,(ushort)uStack_25c));
      param_2[1] = fVar36;
      param_2[3] = (float)CONCAT22(uStack_256,local_258);
      param_2[2] = fVar23;
      param_2[4] = local_254;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x470,
                 "get dps user bassfreq %d, treblefreq %d, bassgain %f, treblegain %f\n",fVar36,
                 fVar23,(double)(float)CONCAT22(uStack_256,local_258),(double)local_254);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x467,
                 "get dps user eq failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1017:
    local_2d4 = 0.0;
    if (param_3 != 8) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x47d,
                 "size == sizeof(speaker_delay_param_t)\n");
      goto LAB_00021882;
    }
    local_2d4 = param_2[1];
    pvVar26 = (void *)*param_2;
    dVar40 = (double)local_2d4;
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x480,
               "set speaker/channel(0x%x) delay(%f)\n",pvVar26);
    iVar27 = AUDIF_AppCmd(0xe,pvVar26,&local_2d4);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x484,
                 "set spkr delay failed\n",uVar41,dVar40);
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1018:
    local_2d0 = 0.0;
    if (param_3 != 8) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x48d,
                 "size == sizeof(speaker_delay_param_t)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_AppCmd(0xf,(void *)*param_2,&local_2d0);
    if (iVar27 == 0) {
      param_2[1] = local_2d0;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x497,
                 "get spkr delay %f\n",(double)local_2d0);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x492,
                 "get spkr delay failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1019:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x49f,
                 "size == sizeof(*p_profile)\n");
      goto LAB_00021882;
    }
    pvVar26 = (void *)*param_2;
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4a1,
               "set aec quality %d\n",pvVar26);
    iVar27 = AUDIF_CmdProcess(0x3f,pvVar26,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4a5,
               "set aec quality failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x101a:
    local_2cc = 0.0;
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x4ad,
                 "size == sizeof(*p_profile)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_CmdProcess(0x40,(void *)0x0,&local_2cc);
    if (iVar27 == 0) {
      *param_2 = local_2cc;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4b6,
                 "get aec quality %d\n",local_2cc);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4b1,
                 "get aec quality failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x101b:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x223,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_260._0_1_ = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = 0;
    uStack_25c._2_1_ = 0;
    uStack_25c._3_1_ = 0;
    local_258 = 0;
    uStack_256 = 0;
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(7,pvVar26,&local_260);
    if (iVar27 == 0) {
      param_2[2] = (float)CONCAT13(uStack_25c._3_1_,CONCAT12(uStack_25c._2_1_,(ushort)uStack_25c));
      param_2[1] = (float)CONCAT13(local_260._3_1_,
                                   CONCAT12(local_260._2_1_,
                                            CONCAT11(local_260._1_1_,(byte)local_260)));
      param_2[3] = (float)CONCAT22(uStack_256,local_258);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x231,
                 "get bass trebel failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x101c:
    local_2a0 = 0;
    local_29c = 0;
    if (param_3 != 6) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x268,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_AppCmd(9,(void *)0x0,&local_2a0);
    if (iVar27 == 0) {
      *(ushort *)param_2 = (ushort)local_2a0;
      *(ushort *)(param_2 + 1) = local_29c;
      *(ushort *)((int)param_2 + 2) = local_2a0._2_2_;
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x274,
                 "get loundness failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x101d:
    local_298 = 0.0;
    fStack_294 = 0.0;
    local_290 = 0.0;
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x3a0,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(0xd,pvVar26,&local_298);
    if (iVar27 == 0) {
      param_2[1] = local_298;
      param_2[2] = fStack_294;
      param_2[3] = local_290;
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x3af,
                 "get filter failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x101e:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4bd,
               "enable bypass mode\n");
    iVar27 = AUDIF_AppCmd(0xc,(void *)0x1,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4c1,
               "enable bypass mode failed\n");
    goto LAB_0001a50a;
  case 0x101f:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4c7,
               "disable bypass mode\n");
    iVar27 = AUDIF_AppCmd(0xc,(void *)0x0,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4cb,
               "disable  bypass mode failed\n");
    goto LAB_0001a50a;
  case 0x1020:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x4ea,
                 "size == sizeof(*p_energy)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_CmdProcess(0x48,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      *(ushort *)param_2 = CONCAT11(local_260._1_1_,(byte)local_260);
      *(ushort *)((int)param_2 + 2) = CONCAT11(local_260._3_1_,local_260._2_1_);
      *(ushort *)(param_2 + 1) = (ushort)uStack_25c;
      *(ushort *)((int)param_2 + 6) = CONCAT11(uStack_25c._3_1_,uStack_25c._2_1_);
      *(ushort *)(param_2 + 2) = local_258;
      *(ushort *)((int)param_2 + 10) = uStack_256;
      *(ushort *)(param_2 + 3) = (ushort)local_254;
      *(ushort *)((int)param_2 + 0xe) = local_254._2_2_;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4fa,
                 "get output data energy: %d %d %d %d %d %d, %d %d\n",
                 (uint)CONCAT11(local_260._1_1_,(byte)local_260),
                 (uint)CONCAT11(local_260._3_1_,local_260._2_1_),(uint)(ushort)uStack_25c,
                 (uint)CONCAT11(uStack_25c._3_1_,uStack_25c._2_1_),(uint)local_258,(uint)uStack_256,
                 (uint)local_254 & 0xffff,(uint)local_254._2_2_);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4ee,
                 "get output data energy failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1021:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x3b9,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_260._0_1_ = (byte)*(ushort *)param_2;
    local_260._1_1_ = (byte)*(ushort *)((int)param_2 + 2);
    iVar27 = AUDIF_AppCmd(0x10,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x3bf,
                 "set sound quality done: method=%d solutionID=%d\n",
                 (uint)*(ushort *)((int)param_2 + 2),(uint)*(ushort *)param_2);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x3c4,
                 "set sound quality failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1022:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x3ce,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_AppCmd(0x11,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      *(ushort *)param_2 = (ushort)(byte)local_260;
      *(ushort *)((int)param_2 + 2) = (ushort)local_260._1_1_;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x3d4,
                 "get sound quality done: method=%d solutionID=%d\n",(uint)local_260._1_1_,
                 (uint)(byte)local_260);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x3d9,
                 "get sound quality failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1023:
    if (param_3 != 6) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x4d3,
                 "size == sizeof(*config)\n");
      goto LAB_00021882;
    }
    local_254 = (float)(uint)*(byte *)((int)param_2 + 3);
    local_250[0] = (float)(uint)*(byte *)(param_2 + 1);
    local_260._0_1_ = *(byte *)param_2;
    local_250[1] = (float)(uint)*(byte *)((int)param_2 + 5);
    local_250[3] = 0.0;
    local_258 = (ushort)*(byte *)((int)param_2 + 2);
    uStack_256 = 0;
    local_260._1_1_ = 0;
    local_260._2_1_ = 0;
    local_260._3_1_ = 0;
    uStack_25c._0_2_ = (ushort)*(byte *)((int)param_2 + 1);
    uStack_25c._2_1_ = 0;
    uStack_25c._3_1_ = 0;
    local_250[2] = local_250[1];
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x4dc,
               "aec=%d agc=%d bandpass=%d comfortnoise=%d nr=%d eq=%d\n",(uint)(byte)local_260,
               (uint)*(byte *)((int)param_2 + 1),local_254,local_250[0],
               (uint)*(byte *)((int)param_2 + 2),local_250[1]);
    iVar27 = AUDIF_CmdProcess(0x29,&local_260,(void *)0x0);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x4e1,
                 "set uplink config failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1024:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x502,
               "set downlink delay estimation.\n");
    iVar27 = AUDIF_CmdProcess(0x4f,(void *)0x0,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x506,
               "set downlink delay estimation failed\n");
    goto LAB_0001a50a;
  case 0x1025:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x50c,
               "get downlink delay estimation.\n");
    if (param_3 != 2) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x510,
                 "size == sizeof(short)\n");
      goto LAB_00021882;
    }
    uVar34 = AUDIF_CmdProcess(0x50,(void *)0x0,&local_260);
    *(ushort *)param_2 = CONCAT11(local_260._1_1_,(byte)local_260);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x513,
               "get downlink delay estimation index:%d state:%d\n",
               (int)(short)CONCAT11(local_260._1_1_,(byte)local_260),uVar34);
    break;
  case 0x1026:
    pvVar26 = (void *)(uint)*(byte *)param_2;
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x51a,
                 "size == sizeof(int)\n");
      goto LAB_00021882;
    }
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x51b,
               "set aec duplex:%d.\n",pvVar26);
    iVar27 = AUDIF_AppCmd(0x17,pvVar26,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x520,
               "set aec duplex failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x1027:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x526,
               "get aec duplex.\n");
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x529,
                 "size == sizeof(int)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_AppCmd(0x18,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      *param_2 = fVar36;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x532,
                 "get aec duplex:%d\n",fVar36);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x52d,
                 "get aec duplex failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x1028:
    pvVar26 = (void *)(uint)*(byte *)param_2;
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x53a,
                 "size == sizeof(int)\n");
      goto LAB_00021882;
    }
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x53b,
               "set nr attenuation:%d.\n",pvVar26);
    iVar27 = AUDIF_AppCmd(0x19,pvVar26,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x540,
               "set nr attenuation failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x1029:
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x546,
               "get nr attenuation.\n");
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x549,
                 "size == sizeof(int)\n");
      goto LAB_00021882;
    }
    iVar27 = AUDIF_AppCmd(0x1a,(void *)0x0,&local_260);
    if (iVar27 == 0) {
      fVar36 = (float)CONCAT13(local_260._3_1_,
                               CONCAT12(local_260._2_1_,CONCAT11(local_260._1_1_,(byte)local_260)));
      *param_2 = fVar36;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x552,
                 "get nr attenuation:%d\n",fVar36);
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x54d,
                 "get nr attenuation failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x102a:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x559,
                 "size == sizeof(*nlp)\n");
      goto LAB_00021882;
    }
    uVar41 = CONCAT44(uVar34,*param_2);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x55a,
               "set nlp config (type=%x).\n",*param_2);
    fVar36 = *param_2;
    if (((uint)fVar36 & 1) == 0) {
      uVar34 = 0;
    }
    else {
      iVar27 = AUDIF_AppCmd(0x1b,(void *)param_2[1],(void *)0x0);
      if (iVar27 == 0) {
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),param_2[1]);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x564
                   ,"set nlp:residual echo %d success\n",param_2[1]);
        fVar36 = *param_2;
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x560
                   ,"set nlp:residual echo failed\n",uVar41);
        fVar36 = *param_2;
        uVar34 = 0xffffffff;
      }
    }
    if ((int)fVar36 << 0x1e < 0) {
      iVar27 = AUDIF_AppCmd(0x1d,(void *)param_2[2],(void *)0x0);
      if (iVar27 == 0) {
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),param_2[2]);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x571
                   ,"set nlp:proportion %d success\n",param_2[2]);
        fVar36 = *param_2;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x56d
                   ,"set nlp:proportion failed\n",uVar41);
        fVar36 = *param_2;
        uVar34 = 0xffffffff;
      }
    }
    if (-1 < (int)fVar36 << 0x1d) break;
    iVar27 = AUDIF_AppCmd(0x1f,(void *)param_2[3],(void *)0x0);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x57e,
                 "set nlp:scale %d success\n",param_2[3]);
      break;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x57a,
               "set nlp:scale failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x102b:
    if (param_3 != 0x10) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x586,
                 "size == sizeof(*nlp)\n");
      goto LAB_00021882;
    }
    uVar41 = CONCAT44(uVar34,*param_2);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x587,
               "get nlp config (type=%x).\n",*param_2);
    fVar36 = *param_2;
    if (((uint)fVar36 & 1) == 0) {
      uVar34 = 0;
    }
    else {
      iVar27 = AUDIF_AppCmd(0x1c,(void *)0x0,param_2 + 1);
      if (iVar27 == 0) {
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),param_2[1]);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x591
                   ,"get nlp:residual echo %d success\n",param_2[1]);
        fVar36 = *param_2;
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x58d
                   ,"get nlp:residual echo failed\n",uVar41);
        fVar36 = *param_2;
        uVar34 = 0xffffffff;
      }
    }
    if ((int)fVar36 << 0x1e < 0) {
      iVar27 = AUDIF_AppCmd(0x1e,(void *)0x0,param_2 + 2);
      if (iVar27 == 0) {
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),param_2[2]);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x59e
                   ,"get nlp:proportion %d success\n",param_2[2]);
        fVar36 = *param_2;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x59a
                   ,"get nlp:proportion failed\n",uVar41);
        fVar36 = *param_2;
        uVar34 = 0xffffffff;
      }
    }
    if (-1 < (int)fVar36 << 0x1d) break;
    iVar27 = AUDIF_AppCmd(0x20,(void *)0x0,param_2 + 3);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5ab,
                 "get nlp:scale %d success\n",param_2[3]);
      break;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x5a7,
               "get nlp:scale failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x102c:
    if (param_3 != 0x68) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x5b6,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    local_260._0_1_ = *(byte *)(param_2 + 1);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5be,
               "set handsfree eq type=%d enable=%d.\n",*param_2,(uint)(byte)local_260);
    iVar27 = 0;
    pfVar29 = (float *)&local_260;
    pfVar30 = param_2 + 2;
    do {
      uVar41 = CONCAT44(*pfVar30,iVar27);
      pfVar29 = pfVar29 + 1;
      *pfVar29 = *pfVar30;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5c3,
                 "band[%d]:freq=%d\n",uVar41);
      iVar27 = iVar27 + 1;
      pfVar30 = pfVar30 + 1;
    } while (iVar27 != 8);
    pfVar30 = param_2 + 10;
    pfVar29 = (float *)((int)local_250 + 0x14);
    iVar27 = 0;
    do {
      fVar36 = *pfVar30;
      pfVar30 = pfVar30 + 1;
      uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),iVar27);
      *pfVar29 = fVar36;
      pfVar29 = pfVar29 + 1;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5ca,
                 "band[%d]:gain=%f\n",uVar41,(double)fVar36);
      iVar27 = iVar27 + 1;
    } while (iVar27 != 8);
    pfVar29 = param_2 + 0x12;
    pfVar30 = local_21c;
    iVar27 = 0;
    do {
      fVar36 = *pfVar29;
      pfVar29 = pfVar29 + 1;
      dVar40 = (double)fVar36;
      uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),iVar27);
      *pfVar30 = fVar36;
      pfVar30 = pfVar30 + 1;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5d1,
                 "band[%d]:Q=%f\n",uVar41,dVar40);
      iVar27 = iVar27 + 1;
    } while (iVar27 != 8);
    fVar36 = *param_2;
    uVar34 = 0;
    if (fVar36 == 0.0) {
      iVar27 = AUDIF_AppCmd(0x21,(void *)0x0,&local_260);
      if (iVar27 == 0) {
        fVar36 = *param_2;
        uVar34 = 0;
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x5d8
                   ,"set handsfree send eq failed\n",uVar41,dVar40);
        fVar36 = *param_2;
        uVar34 = 0xffffffff;
      }
    }
    if (fVar36 == 1.4013e-45) {
      iVar27 = AUDIF_AppCmd(0x23,(void *)0x0,&local_260);
      if (iVar27 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x5e1
                   ,"set handsfree recv eq failed\n",uVar41,dVar40);
        uVar34 = 0xffffffff;
      }
    }
    break;
  case 0x102d:
    if (param_3 != 0x68) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x5eb,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    pfVar29 = (float *)&local_260;
    memset(pfVar29,0,100);
    uVar41 = CONCAT44(uVar34,*param_2);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x5f2,
               "get handsfree eq type=%d.\n",*param_2);
    if (*param_2 == 0.0) {
      iVar27 = AUDIF_AppCmd(0x22,(void *)0x0,pfVar29);
      if (iVar27 == 0) {
        *(byte *)(param_2 + 1) = (byte)local_260;
        pfVar30 = param_2 + 2;
        do {
          pfVar29 = pfVar29 + 1;
          pfVar32 = pfVar30 + 1;
          *pfVar30 = *pfVar29;
          pfVar30 = pfVar32;
        } while (param_2 + 10 != pfVar32);
        pfVar29 = (float *)((int)local_250 + 0x14);
        pfVar30 = param_2 + 10;
        do {
          pfVar32 = pfVar30 + 1;
          *pfVar30 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          pfVar30 = pfVar32;
        } while (param_2 + 0x12 != pfVar32);
        pfVar29 = local_21c;
        pfVar30 = param_2 + 0x12;
        do {
          pfVar32 = pfVar30 + 1;
          *pfVar30 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          pfVar30 = pfVar32;
        } while (pfVar32 != param_2 + 0x1a);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x60f
                   ,"get handsfree send eq done\n",uVar41);
LAB_00021222:
        uVar34 = 0;
        break;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x5f8,
                 "get handsfree send eq failed\n",uVar41);
    }
    else if (*param_2 == 1.4013e-45) {
      iVar27 = AUDIF_AppCmd(0x24,(void *)0x0,pfVar29);
      if (iVar27 == 0) {
        *(byte *)(param_2 + 1) = (byte)local_260;
        pfVar30 = param_2 + 2;
        do {
          pfVar29 = pfVar29 + 1;
          pfVar32 = pfVar30 + 1;
          *pfVar30 = *pfVar29;
          pfVar30 = pfVar32;
        } while (param_2 + 10 != pfVar32);
        pfVar29 = (float *)((int)local_250 + 0x14);
        pfVar30 = param_2 + 10;
        do {
          pfVar32 = pfVar30 + 1;
          *pfVar30 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          pfVar30 = pfVar32;
        } while (pfVar32 != param_2 + 0x12);
        pfVar29 = local_21c;
        do {
          pfVar30 = pfVar32 + 1;
          *pfVar32 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          pfVar32 = pfVar30;
        } while (pfVar30 != param_2 + 0x1a);
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x62e
                   ,"get handsfree recv eq done\n",uVar41);
        goto LAB_00021222;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x617,
                 "get handsfree recv eq failed\n",uVar41);
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x634,
                 "get eq failed\n",uVar41);
    }
    uVar34 = 0xffffffff;
    break;
  case 0x102e:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x63c,
                 "size == sizeof(*dp)\n");
      goto LAB_00021882;
    }
    local_260._0_1_ = *(byte *)param_2;
    local_260._2_1_ = *(byte *)((int)param_2 + 2);
    local_260._3_1_ = *(byte *)((int)param_2 + 3);
    local_260._1_1_ = *(byte *)((int)param_2 + 1);
    iVar27 = AUDIF_AppCmd(0x15,&local_260,(void *)0x0);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x64e,
                 "set dsp dac gain done\n");
      uVar34 = 0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x64a,
                 "set dac gain failed\n");
      uVar34 = 0xffffffff;
    }
    break;
  case 0x102f:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x656,
                 "size == sizeof(audio_int_dac_sample_rate_e)\n");
      goto LAB_00021882;
    }
    pvVar26 = (void *)*param_2;
    uVar41 = CONCAT44(uVar34,pvVar26);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x658,
               "set int dac samplerate level:%d\n",pvVar26);
    iVar27 = AUDIF_CmdProcess(0x52,pvVar26,(void *)0x0);
    if (iVar27 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x661,
                 "set dac samplerate done\n",uVar41);
      goto LAB_0001a548;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x65c,
               "set dac samplerate failed\n",uVar41);
    goto LAB_0001a50a;
  case 0x1030:
    if (param_3 != 4) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x668,
                 "size == sizeof(audio_reverb_mode_e)\n");
      goto LAB_00021882;
    }
    uVar41 = CONCAT44(uVar34,*param_2);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x669,
               "set reverb mode:%d\n",*param_2);
    iVar27 = AUDIF_AppCmd(0x26,(void *)*param_2,(void *)0x0);
    if (iVar27 == 0) goto LAB_0001a548;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x66d,
               "set reverb mode failed\n",uVar41);
LAB_0001a50a:
    uVar34 = 0xffffffff;
    break;
  default:
    if (param_3 != 0xc) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpAudSysController.cpp","control",0x1f5,
                 "size == sizeof(*priv)\n");
      goto LAB_00021882;
    }
    uVar2 = *(ushort *)(param_2 + 1);
    uVar3 = *(ushort *)((int)param_2 + 6);
    uStack_25c._0_2_ = *(ushort *)(param_2 + 2);
    uVar4 = *(ushort *)((int)param_2 + 10);
    local_260._0_1_ = (byte)uVar2;
    local_260._1_1_ = (byte)(uVar2 >> 8);
    local_260._2_1_ = (byte)uVar3;
    local_260._3_1_ = (byte)(uVar3 >> 8);
    uStack_25c._2_1_ = (byte)uVar4;
    uStack_25c._3_1_ = (undefined1)(uVar4 >> 8);
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpAudSysController.cpp","control",0x1fa,
               "set bassmanagement:Channel=0x%x Enable=%d CutFreq=%d FilterType=%d Slope=%d\n",
               *param_2,(uint)uVar2,(uint)uVar3,(uint)(ushort)uStack_25c,(uint)uVar4);
    pvVar26 = (void *)convertChannelIdx(*param_2);
    iVar27 = AUDIF_AppCmd(0,pvVar26,&local_260);
    uVar34 = 0;
    if (iVar27 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAudSysController.cpp","control",0x204,
                 "set bass management failed\n");
      uVar34 = 0xffffffff;
    }
  }
LAB_0001a50e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043578);
  return uVar34;
}
