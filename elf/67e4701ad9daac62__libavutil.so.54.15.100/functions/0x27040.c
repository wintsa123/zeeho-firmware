// 功能：实现 av_opt_set：设置、写入或发送数据；调用 av_opt_find2、av_parse_time、av_log、av_freep、av_strdup，使用字符串 "Unable to parse option value "%s" as duration…"，并访问全局量 LAB_0002715c，按多分支选择处理路径。
// 名称：av_opt_set
// 地址：0x27040
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_set(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  int local_24 [2];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,local_24);
  if ((iVar1 == 0) || (local_24[0] == 0)) {
    iVar3 = -0x54504ff8;
  }
  else if (((param_3 == (char *)0x0) &&
           (iVar3 = *(int *)(iVar1 + 0xc),
           iVar3 != 0x43484c41 &&
           (iVar3 != 0x434f4c52 &&
           (iVar3 != 0x44555220 &&
           (iVar3 != 0x56524154 &&
           (iVar3 != 0x53495a45 && (iVar3 != 0x53464d54 && (iVar3 != 5 && iVar3 != 0x50464d54)))))))
           ) || ((*(uint *)(iVar1 + 0x28) & 0x80) != 0)) {
    iVar3 = -0x16;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    iVar6 = *(int *)(iVar1 + 8);
    plVar5 = (longlong *)(local_24[0] + iVar6);
    iVar3 = 0;
    if (uVar2 == 0x44555220) {
      if (param_3 == (char *)0x0) {
        *plVar5 = 0;
      }
      else {
        iVar3 = av_parse_time(plVar5,param_3,1);
        if (iVar3 < 0) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as duration\n",param_3);
        }
      }
    }
    else {
      if (uVar2 < 0x44555221) {
        if (uVar2 < 8) {
          switch(uVar2) {
          case 5:
            av_freep(plVar5);
            uVar4 = av_strdup(param_3);
            *(undefined4 *)(local_24[0] + iVar6) = uVar4;
            return 0;
          default:
            iVar1 = FUN_00026890(param_1,local_24[0],iVar1,param_3,plVar5);
            return iVar1;
          case 7:
            iVar1 = FUN_00025928(param_3,plVar5);
            return iVar1;
          }
        }
        if (uVar2 == 0x43484c41) {
          if ((param_3 != (char *)0x0) && (iVar1 = strcmp(param_3,"none"), iVar1 != 0)) {
            lVar7 = FUN_0001c618(param_3,0);
            if (lVar7 == 0) {
              iVar3 = -0x16;
              av_log(param_1,0x10,"Unable to parse option value \"%s\" as channel layout\n",param_3)
              ;
            }
            *plVar5 = lVar7;
            return iVar3;
          }
          *plVar5 = 0;
        }
        else if (uVar2 == 0x434f4c52) {
          if (param_3 == (char *)0x0) {
            return 0;
          }
          iVar1 = av_parse_color(plVar5,param_3,0xffffffff,param_1);
          if (iVar1 < 0) {
            av_log(param_1,0x10,"Unable to parse option value \"%s\" as color\n",param_3);
            return iVar1;
          }
          return iVar1;
        }
      }
      else {
        if (uVar2 == 0x53495a45) {
          if ((param_3 == (char *)0x0) || (iVar1 = strcmp(param_3,"none"), iVar1 == 0)) {
            *(undefined4 *)((int)plVar5 + 4) = 0;
            *(undefined4 *)(local_24[0] + iVar6) = 0;
            return 0;
          }
          iVar1 = av_parse_video_size(plVar5,(int)plVar5 + 4,param_3);
          if (iVar1 < 0) {
            av_log(param_1,0x10,"Unable to parse option value \"%s\" as image size\n",param_3);
            return iVar1;
          }
          return iVar1;
        }
        if (uVar2 < 0x53495a46) {
          if (uVar2 == 0x50464d54) {
            iVar3 = 0x138;
            uVar4 = 0x14d;
            pcVar8 = "pixel format";
LAB_0002715c:
            iVar1 = FUN_00025560(param_1,iVar1,param_3,plVar5,uVar4,
                                 *(undefined4 *)((int)&__DT_PLTGOT + iVar3),pcVar8);
            return iVar1;
          }
          if (uVar2 == 0x53464d54) {
            iVar3 = 0x144;
            uVar4 = 10;
            pcVar8 = "sample format";
            goto LAB_0002715c;
          }
        }
        else if (uVar2 == 0x56524154) {
          if (param_3 == (char *)0x0) {
            iVar1 = -0x16;
          }
          else {
            iVar1 = av_parse_video_rate(plVar5,param_3);
            if (-1 < iVar1) {
              return iVar1;
            }
          }
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as video rate\n",param_3);
          return iVar1;
        }
      }
      iVar3 = -0x16;
      av_log(param_1,0x10,"Invalid option type.\n");
    }
  }
  return iVar3;
}
