// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_opt_next、av_log、strcmp、av_opt_query_ranges、FUN_00025738，使用字符串 "%s%-17s"，并访问全局量 LAB_00029122，按多分支选择处理路径。
// 名称：FUN_00028c9c
// 地址：0x28c9c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00028c9c(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar7 = (undefined4 *)0x0;
  do {
    puVar7 = (undefined4 *)av_opt_next(param_1,puVar7);
    while( true ) {
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      uVar4 = puVar7[10];
      if (((uVar4 & param_4) == 0) || ((uVar4 & param_5) != 0)) break;
      if (param_3 == (char *)0x0) {
        if (puVar7[3] == 0x80) break;
        if ((int)(uVar4 << 0xf) < 0) {
          pcVar6 = "";
        }
        else {
          pcVar6 = "-";
        }
        av_log(param_2,0x20,"  %s%-17s ",pcVar6,*puVar7);
      }
      else {
        if ((puVar7[3] != 0x80) || (iVar2 = strcmp(param_3,(char *)puVar7[0xb]), iVar2 != 0)) break;
        av_log(param_2,0x20,"     %-15s ",*puVar7);
      }
      uVar4 = puVar7[3];
      if (uVar4 < 8) {
        switch(uVar4) {
        case 1:
          av_log(param_2,0x20,"%-12s ","<int>");
          break;
        case 2:
          av_log(param_2,0x20,"%-12s ","<int64>");
          break;
        case 3:
          av_log(param_2,0x20,"%-12s ","<double>");
          break;
        case 4:
          av_log(param_2,0x20,"%-12s ","<float>");
          break;
        case 5:
          av_log(param_2,0x20,"%-12s ","<string>");
          break;
        case 6:
          av_log(param_2,0x20,"%-12s ","<rational>");
          break;
        case 7:
          av_log(param_2,0x20,"%-12s ","<binary>");
          break;
        default:
          av_log(param_2,0x20,"%-12s ","<flags>");
        }
      }
      else if (uVar4 == 0x50464d54) {
        av_log(param_2,0x20,"%-12s ","<pix_fmt>");
      }
      else if (uVar4 < 0x50464d55) {
        if (uVar4 == 0x434f4c52) {
          av_log(param_2,0x20,"%-12s ","<color>");
        }
        else if (uVar4 == 0x44555220) {
          av_log(param_2,0x20,"%-12s ","<duration>");
        }
        else {
          if (uVar4 != 0x43484c41) goto LAB_00029122;
          av_log(param_2,0x20,"%-12s ","<channel_layout>");
        }
      }
      else if (uVar4 == 0x53495a45) {
        av_log(param_2,0x20,"%-12s ","<image_size>");
      }
      else if (uVar4 == 0x56524154) {
        av_log(param_2,0x20,"%-12s ","<video_rate>");
      }
      else if (uVar4 == 0x53464d54) {
        av_log(param_2,0x20,"%-12s ","<sample_fmt>");
      }
      else {
LAB_00029122:
        av_log(param_2,0x20,"%-12s ","");
      }
      if ((puVar7[10] & 1) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x45;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 2) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x44;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x10000) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x46;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x10) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x56;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 8) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x41;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x20) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x53;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x40) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x58;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x80) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x52;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if (puVar7[1] != 0) {
        av_log(param_2,0x20,&DAT_000442c4);
      }
      iVar2 = av_opt_query_ranges(&local_34,param_1,*puVar7,2);
      if (-1 < iVar2) {
        uVar4 = puVar7[3];
        if (uVar4 < 5) {
          if (uVar4 != 0) goto LAB_00028f38;
        }
        else if (uVar4 == 6) {
LAB_00028f38:
          if (0 < local_34[1]) {
            iVar2 = 0;
            do {
              av_log(param_2,0x20," (from ");
              FUN_00025738((int)*(undefined8 *)(*(int *)(*local_34 + iVar2 * 4) + 8),param_2);
              av_log(param_2,0x20,&DAT_000442d0);
              iVar1 = iVar2 * 4;
              iVar2 = iVar2 + 1;
              FUN_00025738((int)*(undefined8 *)(*(int *)(*local_34 + iVar1) + 0x10),param_2);
              av_log(param_2,0x20,")");
            } while (iVar2 < local_34[1]);
          }
        }
        av_opt_freep_ranges(&local_34);
      }
      iVar2 = puVar7[3];
      if ((iVar2 != 0x80 && iVar2 != 7) &&
         ((iVar2 != 0x56524154 && (iVar2 != 5 && (iVar2 != 0x434f4c52 && iVar2 != 0x53495a45)) ||
          (puVar7[4] != 0)))) {
        av_log(param_2,0x20," (default ");
        uVar4 = puVar7[3];
        if (uVar4 == 0x43484c41) {
          av_log(param_2,0x20,"0x%llx",0x43484c41,*(undefined8 *)(puVar7 + 4));
        }
        else if (uVar4 < 0x43484c41) {
          if (uVar4 < 7) {
            switch(uVar4 - 1) {
            case 0:
            case 1:
switchD_00028eb4_caseD_0:
              uVar5 = FUN_0003e99c(puVar7[4],puVar7[5]);
              FUN_00025738(uVar5,param_2);
              break;
            case 2:
            case 3:
              FUN_00025738((int)*(undefined8 *)(puVar7 + 4),param_2);
              break;
            case 4:
              goto switchD_00028eb4_caseD_4;
            case 5:
              av_d2q((int)*(undefined8 *)(puVar7 + 4),&local_30,0x7fffffff);
              av_log(param_2,0x20,"%d/%d",local_30,uStack_2c);
              break;
            default:
              av_log(param_2,0x20,&DAT_000442e4,uVar4 - 1,*(undefined8 *)(puVar7 + 4));
            }
          }
        }
        else if (uVar4 == 0x50464d54) {
          puVar3 = (undefined *)av_get_pix_fmt_name(puVar7[4]);
          if (puVar3 == (undefined *)0x0) {
            puVar3 = &DAT_00043c14;
          }
          av_log(param_2,0x20,&DAT_0003fe64,puVar3);
        }
        else if (uVar4 < 0x50464d55) {
          if (uVar4 == 0x434f4c52) {
switchD_00028eb4_caseD_4:
            av_log(param_2,0x20,&DAT_000442ec,puVar7[4]);
          }
          else if (uVar4 == 0x44555220) goto switchD_00028eb4_caseD_0;
        }
        else if (uVar4 == 0x53464d54) {
          puVar3 = (undefined *)av_get_sample_fmt_name(puVar7[4]);
          if (puVar3 == (undefined *)0x0) {
            puVar3 = &DAT_00043c14;
          }
          av_log(param_2,0x20,&DAT_0003fe64,puVar3);
        }
        else if ((0x53464d53 < uVar4) && ((uVar4 == 0x53495a45 || (uVar4 == 0x56524154))))
        goto switchD_00028eb4_caseD_4;
        av_log(param_2,0x20,")");
      }
      av_log(param_2,0x20,"\n");
      if ((puVar7[0xb] == 0) || (puVar7[3] == 0x80)) break;
      FUN_00028c9c(param_1,param_2,puVar7[0xb],param_4,param_5);
      puVar7 = (undefined4 *)av_opt_next(param_1,puVar7);
    }
  } while( true );
}
