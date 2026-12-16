// 功能：实现 av_opt_set_defaults2：设置、写入或发送数据；调用 av_opt_next、FUN_00025368、av_freep、av_strdup、av_d2q，使用字符串 "Unable to parse option value "%s" as color "，并访问全局量 LAB_00025b00，按多分支选择处理路径。
// 名称：av_opt_set_defaults2
// 地址：0x25a18
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_set_defaults2(int param_1,uint param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  undefined4 local_34;

  puVar6 = (undefined4 *)0x0;
switchD_00025a96_caseD_8:
  puVar6 = (undefined4 *)av_opt_next(param_1,puVar6);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    if (((puVar6[10] & param_2) != param_3) || ((int)(puVar6[10] << 0x18) < 0))
    goto switchD_00025a96_caseD_8;
    iVar3 = puVar6[2];
    uVar2 = puVar6[3];
    iVar4 = param_1 + iVar3;
    if (uVar2 == 0x43484c41) {
switchD_00025a96_default:
      FUN_00025368(0,param_1,puVar6,iVar4,1,*(undefined8 *)(puVar6 + 4));
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 < 0x43484c42) {
      if (uVar2 < 9) {
        switch(uVar2) {
        case 3:
        case 4:
          FUN_00025368((int)*(undefined8 *)(puVar6 + 4),param_1,puVar6,iVar4,1,1);
          break;
        case 5:
          uVar5 = puVar6[4];
          av_freep(iVar4);
          uVar5 = av_strdup(uVar5);
          *(undefined4 *)(param_1 + iVar3) = uVar5;
          break;
        case 6:
          av_d2q((int)*(undefined8 *)(puVar6 + 4),&local_38,0x7fffffff);
          FUN_00025368(0,param_1,puVar6,iVar4,local_34,local_38);
          break;
        case 7:
          FUN_00025928(puVar6[4],iVar4);
          break;
        case 8:
          break;
        default:
          goto switchD_00025a96_default;
        }
      }
      else if (uVar2 != 0x80) goto LAB_00025b00;
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 == 0x53464d54) goto switchD_00025a96_default;
    if (uVar2 < 0x53464d55) {
      if ((uVar2 == 0x44555220) || (uVar2 == 0x50464d54)) goto switchD_00025a96_default;
      if (uVar2 == 0x434f4c52) {
        iVar3 = puVar6[4];
        if ((iVar3 != 0) && (iVar4 = av_parse_color(iVar4,iVar3,0xffffffff,param_1), iVar4 < 0)) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as color\n",iVar3);
        }
      }
      else {
LAB_00025b00:
        av_log(param_1,0x30,"AVOption type %d of option %s not implemented yet\n",uVar2,*puVar6);
      }
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 == 0x53495a45) {
      __s1 = (char *)puVar6[4];
      if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"none"), iVar1 == 0)) {
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(param_1 + iVar3) = 0;
      }
      else {
        iVar3 = av_parse_video_size(iVar4,iVar4 + 4,__s1);
        if (iVar3 < 0) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as image size\n",__s1);
        }
      }
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 != 0x56524154) goto LAB_00025b00;
    iVar3 = puVar6[4];
    if ((iVar3 != 0) && (iVar4 = av_parse_video_rate(iVar4), -1 < iVar4))
    goto switchD_00025a96_caseD_8;
    av_log(param_1,0x10,"Unable to parse option value \"%s\" as video rate\n",iVar3);
    puVar6 = (undefined4 *)av_opt_next(param_1,puVar6);
  } while( true );
}
