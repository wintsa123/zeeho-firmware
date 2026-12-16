// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_rl32、avio_skip、av_dict_set_int、av_malloc，使用字符串 "picStyleId"，并访问全局量 LAB_000546f8，根据条件分支处理。
// 名称：FUN_000546a8
// 地址：0x546a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000546a8(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  bool bVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  char acStack_74 [32];
  tm local_54;

  uVar10 = *(undefined4 *)(*(int *)(param_1 + 0xc) + param_4 * 4);
LAB_000546f8:
  iVar1 = avio_feof(uVar10);
  do {
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = avio_rl32(uVar10);
    uVar14 = avio_rl32(uVar10);
    uVar3 = (uint)uVar14;
    avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),8,0);
    if (uVar3 < 0x10) {
      return 0;
    }
    bVar13 = param_2 != 0;
    uVar11 = uVar3 - 0x10;
    uVar8 = param_3;
    if (uVar2 == 0x49574152 && bVar13) {
      if (uVar11 < 0xa4) {
        if (param_3 != 0) {
          uVar8 = 1;
        }
        if (uVar11 < 0x24) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
LAB_00054756:
        uVar9 = uVar8;
        if (!(uVar2 == 0x46444956 && bVar13)) goto LAB_0005487e;
        if (uVar11 < 4) {
LAB_00054774:
          if (uVar2 != 0x4c595453) {
            bVar6 = false;
          }
          if (!bVar6) goto LAB_00054896;
          iVar1 = param_1 + 0x474;
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar1,"picStyleId",uVar4,0,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar1,"contrast",uVar4,0,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar1,"sharpness",uVar4,0,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar1,"saturation",uVar4,0,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar1,"colortone",uVar4,0,0);
          uVar14 = av_malloc(0x11);
          pcVar7 = (char *)uVar14;
          if (pcVar7 == (char *)0x0) {
            avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),0x10,0);
            uVar4 = extraout_r1_17;
          }
          else {
            avio_read(uVar10,pcVar7);
            if (*pcVar7 == '\0') {
              av_free(pcVar7);
              uVar4 = extraout_r1_14;
            }
            else {
              pcVar7[0x10] = '\0';
              av_dict_set(iVar1,"picStyleName",pcVar7,8);
              uVar4 = extraout_r1;
            }
          }
          uVar2 = uVar3 - 0x34;
          goto LAB_0005483c;
        }
        uVar14 = avio_rl32(uVar10);
        lVar15 = avio_seek(uVar10,(int)((ulonglong)uVar14 >> 0x20),0,0,1);
        FUN_0009e6c8(param_2 + 0x198,param_2 + 0x19c,param_2 + 0x1a0,0,lVar15 + -0x14,(int)uVar14,0,
                     param_4,0,1);
        avio_skip(uVar10,extraout_r1_09,uVar3 - 0x14,0);
      }
      else {
        uVar4 = avio_rl16(uVar10);
        *(undefined4 *)(*(int *)(param_2 + 8) + 0x78) = uVar4;
        uVar4 = avio_rl16(uVar10);
        *(undefined4 *)(*(int *)(param_2 + 8) + 0x7c) = uVar4;
        uVar14 = avio_rl32(uVar10);
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 1) {
          avpriv_request_sample(param_1,"raw api version");
          uVar4 = extraout_r1_00;
        }
        avio_skip(uVar10,uVar4,0x14,0);
        uVar4 = avio_rl32(uVar10);
        iVar1 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar1 + 0x318) = uVar4;
        avio_skip(uVar10,iVar1,0x30,0);
        uVar14 = avio_rl32(uVar10);
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0x2010100) {
          avpriv_request_sample(param_1,"cfa_pattern");
          uVar4 = extraout_r1_01;
        }
        avio_skip(uVar10,uVar4,0x50,0);
        iVar1 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar1 + 0x34) = 0x10544942;
        *(undefined4 *)(iVar1 + 0x8c) = 0x147;
        avio_skip(uVar10,0x147,uVar3 - 0xb4,0);
      }
    }
    else {
      if (param_3 != 0) {
        uVar8 = 1;
      }
      if (uVar2 == 0x49564157) {
        uVar9 = uVar8 & 1;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        if (uVar2 == 0x4f464e49) break;
        bVar6 = 0x23 < uVar11;
        if (uVar2 == 0x544e4449 && bVar6) {
          uVar14 = av_malloc(0x21);
          pcVar7 = (char *)uVar14;
          if (pcVar7 == (char *)0x0) {
            avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),0x20,0);
          }
          else {
            avio_read(uVar10,pcVar7,0x20);
            if (*pcVar7 == '\0') {
              av_free(pcVar7);
            }
            else {
              pcVar7[0x20] = '\0';
              av_dict_set(param_1 + 0x474,"cameraName",pcVar7,8);
            }
          }
          uVar4 = avio_rl32(uVar10);
          uVar2 = uVar3 - 0x34;
          av_dict_set_int(param_1 + 0x474,"cameraModel",uVar4,0,0);
          uVar4 = extraout_r1_02;
          if (uVar2 < 0x20) {
LAB_0005483c:
            avio_skip(uVar10,uVar4,uVar2,0);
          }
          else {
            uVar14 = av_malloc(0x21);
            pcVar7 = (char *)uVar14;
            if (pcVar7 == (char *)0x0) {
              avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),0x20,0);
              uVar4 = extraout_r1_18;
            }
            else {
              avio_read(uVar10,pcVar7);
              if (*pcVar7 == '\0') {
                av_free(pcVar7);
                uVar4 = extraout_r1_08;
              }
              else {
                pcVar7[0x20] = '\0';
                av_dict_set(param_1 + 0x474,"cameraSerial",pcVar7,8);
                uVar4 = extraout_r1_03;
              }
            }
            avio_skip(uVar10,uVar4,uVar3 - 0x54,0);
          }
        }
        else {
          if (uVar11 < 0x30 || uVar2 != 0x534e454c) goto LAB_00054756;
          iVar12 = param_1 + 0x474;
          uVar4 = avio_rl16(uVar10);
          av_dict_set_int(iVar12,"focalLength",uVar4,0,0);
          uVar4 = avio_rl16(uVar10);
          av_dict_set_int(iVar12,"focalDist",uVar4,0,0);
          uVar4 = avio_rl16(uVar10);
          av_dict_set_int(iVar12,"aperture",uVar4,0,0);
          iVar1 = avio_r8(uVar10);
          av_dict_set_int(iVar12,"stabilizerMode",iVar1,iVar1 >> 0x1f,0);
          iVar1 = avio_r8(uVar10);
          av_dict_set_int(iVar12,"autofocusMode",iVar1,iVar1 >> 0x1f,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar12,"flags",uVar4,0,0);
          uVar4 = avio_rl32(uVar10);
          av_dict_set_int(iVar12,"lensID",uVar4,0,0);
          uVar14 = av_malloc(0x21);
          pcVar7 = (char *)uVar14;
          if (pcVar7 == (char *)0x0) {
            avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),0x20,0);
            uVar4 = extraout_r1_16;
          }
          else {
            avio_read(uVar10,pcVar7);
            if (*pcVar7 == '\0') {
              av_free(pcVar7);
              uVar4 = extraout_r1_07;
            }
            else {
              pcVar7[0x20] = '\0';
              av_dict_set(iVar12,"lensName",pcVar7,8);
              uVar4 = extraout_r1_04;
            }
          }
          uVar2 = uVar3 - 0x40;
          if (uVar2 < 0x20) goto LAB_0005483c;
          uVar14 = av_malloc(0x21);
          pcVar7 = (char *)uVar14;
          if (pcVar7 == (char *)0x0) {
            avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),0x20,0);
            uVar4 = extraout_r1_19;
          }
          else {
            avio_read(uVar10,pcVar7);
            if (*pcVar7 == '\0') {
              av_free(pcVar7);
              uVar4 = extraout_r1_15;
            }
            else {
              pcVar7[0x20] = '\0';
              av_dict_set(iVar12,"lensSerial",pcVar7,8);
              uVar4 = extraout_r1_05;
            }
          }
          avio_skip(uVar10,uVar4,uVar3 - 0x60,0);
        }
      }
      else {
        bVar6 = false;
        if (uVar11 < 0x10) {
LAB_0005487e:
          if (uVar2 == 0x46445541) {
            uVar9 = uVar9 & 1;
          }
          else {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
            if (uVar2 == 0x4c414257 && bVar13) {
              if (uVar11 < 0x1c) goto LAB_00054c2a;
              iVar1 = param_1 + 0x474;
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wb_mode",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"kelvin",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wbgain_r",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wbgain_g",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wbgain_b",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wbs_gm",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar1,"wbs_ba",uVar4,0,0);
              avio_skip(uVar10,extraout_r1_13,uVar3 - 0x2c,0);
            }
            else if (uVar11 < 0x14 || uVar2 != 0x49435452) {
              if (uVar11 < 0x10 || uVar2 != 0x4f505845) goto LAB_00054774;
              iVar12 = param_1 + 0x474;
              iVar1 = avio_rl32(uVar10);
              if (iVar1 == 0) {
                pcVar7 = "manual";
              }
              else {
                pcVar7 = "auto";
              }
              uVar2 = uVar3 - 0x20;
              av_dict_set(iVar12,"isoMode",pcVar7,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar12,"isoValue",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar12,"isoAnalog",uVar4,0,0);
              uVar4 = avio_rl32(uVar10);
              av_dict_set_int(iVar12,"digitalGain",uVar4,0,0);
              uVar4 = extraout_r1_11;
              if (uVar2 < 8) goto LAB_0005483c;
              uVar14 = avio_rl64(uVar10);
              av_dict_set_int(iVar12,"shutterValue",(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0);
              avio_skip(uVar10,extraout_r1_12,uVar3 - 0x28,0);
            }
            else {
              local_54.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_54.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_54.tm_mday = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_54.tm_isdst = 0;
              local_54.tm_sec = 0;
              local_54.tm_mon = 0;
              local_54.tm_wday = 0;
              local_54.tm_gmtoff = 0;
              local_54.tm_year = local_54.tm_min;
              local_54.tm_yday = local_54.tm_min;
              local_54.tm_zone = (char *)local_54.tm_min;
              local_54.tm_sec = avio_rl16(uVar10);
              local_54.tm_min = avio_rl16(uVar10);
              local_54.tm_hour = avio_rl16(uVar10);
              local_54.tm_mday = avio_rl16(uVar10);
              local_54.tm_mon = avio_rl16(uVar10);
              local_54.tm_year = avio_rl16(uVar10);
              local_54.tm_wday = avio_rl16(uVar10);
              local_54.tm_yday = avio_rl16(uVar10);
              local_54.tm_isdst = avio_rl16(uVar10);
              avio_skip(uVar10,local_54.tm_isdst,2,0);
              sVar5 = strftime(acStack_74,0x20,"%Y-%m-%d %H:%M:%S",&local_54);
              if (sVar5 != 0) {
                av_dict_set(param_1 + 0x474,"time",acStack_74,0);
              }
              avio_skip(uVar10);
            }
          }
          else if (uVar11 < 4) {
LAB_00054896:
            if (uVar2 == 0x49564c4d || (uVar2 == 0x4b52414d || uVar2 == 0x4c4c554e)) {
              avio_skip(uVar10,bVar13,uVar11,0);
            }
            else {
LAB_00054c2a:
              av_log(param_1,0x20,"unsupported tag %c%c%c%c, size %u\n",uVar2 & 0xff,
                     (uVar2 & 0xffff) >> 8,(uVar2 & 0xffffff) >> 0x10,uVar2 >> 0x18,uVar11);
              avio_skip(uVar10,extraout_r1_06,uVar11,0);
            }
          }
          else {
            uVar14 = avio_rl32(uVar10);
            lVar15 = avio_seek(uVar10,(int)((ulonglong)uVar14 >> 0x20),0,0,1);
            FUN_0009e6c8(param_3 + 0x198,param_3 + 0x19c,param_3 + 0x1a0,0,lVar15 + -0x14,
                         (int)uVar14,0,param_4,0,1);
            avio_skip(uVar10,extraout_r1_10,uVar3 - 0x14,0);
          }
        }
        else {
          uVar14 = FUN_0007c720(uVar10,*(undefined4 *)(param_3 + 8),0x10);
          if ((int)uVar14 < 0) {
            return (int)uVar14;
          }
          avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),uVar3 - 0x20,0);
        }
      }
    }
    iVar1 = avio_feof(uVar10);
  } while( true );
  if (uVar11 != 0) {
    uVar14 = av_malloc(uVar3 - 0xf);
    pcVar7 = (char *)uVar14;
    if (pcVar7 == (char *)0x0) {
      avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),uVar11,(int)uVar11 >> 0x1f);
    }
    else {
      avio_read(uVar10,pcVar7,uVar11);
      if (*pcVar7 == '\0') {
        av_free(pcVar7);
      }
      else {
        pcVar7[uVar11] = '\0';
        av_dict_set(param_1 + 0x474,"info",pcVar7,8);
      }
    }
  }
  goto LAB_000546f8;
}
