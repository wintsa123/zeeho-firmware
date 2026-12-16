// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、av_bprintf、av_bprint_finalize、av_dict_set，使用字符串 "%s%3i"，并访问全局量 DAT_0040159c，根据条件分支处理。
// 名称：FUN_00333300
// 地址：0x333300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00333300(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  int local_42c;
  undefined1 auStack_428 [1028];

  if ((param_1 < 0x7fffffff) && (param_1 <= (uint)(param_4[1] - *param_4))) {
    av_bprint_init(auStack_428,param_1 * 10,0xffffffff);
    if (param_1 != 0) {
      if (param_6 == 0) {
        if ((int)param_1 < 0x11) {
          if (param_3 == 0) {
            uVar5 = 0;
            do {
              puVar2 = (undefined1 *)*param_4;
              if (param_4[1] - (int)puVar2 < 1) {
                uVar4 = 0;
              }
              else {
                *param_4 = (int)(puVar2 + 1);
                uVar4 = *puVar2;
              }
              bVar6 = uVar5 == 0;
              uVar5 = uVar5 + 1;
              if (bVar6) {
                pcVar3 = "";
              }
              else {
                pcVar3 = ", ";
              }
              av_bprintf(auStack_428,"%s%3i",pcVar3,uVar4);
            } while (param_1 != uVar5);
          }
          else {
            uVar5 = 0;
            do {
              while( true ) {
                puVar2 = (undefined1 *)*param_4;
                if (param_4[1] - (int)puVar2 < 1) {
                  uVar4 = 0;
                }
                else {
                  *param_4 = (int)(puVar2 + 1);
                  uVar4 = *puVar2;
                }
                if (uVar5 != 0) break;
                av_bprintf(auStack_428,"%s%3i",&DAT_0040159c,uVar4);
                uVar5 = 1;
                if (param_1 == 1) goto LAB_00333390;
              }
              uVar5 = uVar5 + 1;
              av_bprintf(auStack_428,"%s%3i",param_3,uVar4);
            } while (param_1 != uVar5);
          }
        }
        else if (param_3 == 0) {
          uVar5 = 0;
          do {
            puVar2 = (undefined1 *)*param_4;
            if (param_4[1] - (int)puVar2 < 1) {
              uVar4 = 0;
            }
            else {
              *param_4 = (int)(puVar2 + 1);
              uVar4 = *puVar2;
            }
            pcVar3 = "\n";
            if ((uVar5 != 0) && (pcVar3 = "\n", (uVar5 & 0xf) != 0)) {
              pcVar3 = ", ";
            }
            uVar5 = uVar5 + 1;
            av_bprintf(auStack_428,"%s%3i",pcVar3,uVar4);
          } while (param_1 != uVar5);
        }
        else {
          uVar5 = 0;
          do {
            while( true ) {
              puVar2 = (undefined1 *)*param_4;
              if (param_4[1] - (int)puVar2 < 1) {
                uVar4 = 0;
              }
              else {
                *param_4 = (int)(puVar2 + 1);
                uVar4 = *puVar2;
              }
              if (uVar5 != 0) break;
              av_bprintf(auStack_428,"%s%3i",&DAT_0040159c,uVar4);
              uVar5 = 1;
            }
            uVar5 = uVar5 + 1;
            av_bprintf(auStack_428,"%s%3i",param_3,uVar4);
          } while (param_1 != uVar5);
        }
      }
      else if ((int)param_1 < 0x11) {
        if (param_3 == 0) {
          uVar5 = 0;
          do {
            pcVar3 = (char *)*param_4;
            if (param_4[1] - (int)pcVar3 < 1) {
              iVar1 = 0;
            }
            else {
              *param_4 = (int)(pcVar3 + 1);
              iVar1 = (int)*pcVar3;
            }
            bVar6 = uVar5 == 0;
            uVar5 = uVar5 + 1;
            if (bVar6) {
              pcVar3 = "";
            }
            else {
              pcVar3 = ", ";
            }
            av_bprintf(auStack_428,"%s%3i",pcVar3,iVar1);
          } while (param_1 != uVar5);
        }
        else {
          uVar5 = 0;
          do {
            while( true ) {
              pcVar3 = (char *)*param_4;
              if (param_4[1] - (int)pcVar3 < 1) {
                iVar1 = 0;
              }
              else {
                *param_4 = (int)(pcVar3 + 1);
                iVar1 = (int)*pcVar3;
              }
              if (uVar5 != 0) break;
              av_bprintf(auStack_428,"%s%3i",&DAT_0040159c,iVar1);
              uVar5 = 1;
              if (param_1 == 1) goto LAB_00333390;
            }
            uVar5 = uVar5 + 1;
            av_bprintf(auStack_428,"%s%3i",param_3,iVar1);
          } while (param_1 != uVar5);
        }
      }
      else if (param_3 == 0) {
        uVar5 = 0;
        do {
          pcVar3 = (char *)*param_4;
          if (param_4[1] - (int)pcVar3 < 1) {
            iVar1 = 0;
          }
          else {
            *param_4 = (int)(pcVar3 + 1);
            iVar1 = (int)*pcVar3;
          }
          pcVar3 = "\n";
          if ((uVar5 != 0) && (pcVar3 = "\n", (uVar5 & 0xf) != 0)) {
            pcVar3 = ", ";
          }
          uVar5 = uVar5 + 1;
          av_bprintf(auStack_428,"%s%3i",pcVar3,iVar1);
        } while (param_1 != uVar5);
      }
      else {
        uVar5 = 0;
        do {
          while( true ) {
            pcVar3 = (char *)*param_4;
            if (param_4[1] - (int)pcVar3 < 1) {
              iVar1 = 0;
            }
            else {
              *param_4 = (int)(pcVar3 + 1);
              iVar1 = (int)*pcVar3;
            }
            if (uVar5 != 0) break;
            uVar5 = 1;
            av_bprintf(auStack_428,"%s%3i",&DAT_0040159c,iVar1);
          }
          uVar5 = uVar5 + 1;
          av_bprintf(auStack_428,"%s%3i",param_3,iVar1);
        } while (param_1 != uVar5);
      }
    }
LAB_00333390:
    iVar1 = av_bprint_finalize(auStack_428,&local_42c);
    if (iVar1 == 0) {
      if (local_42c == 0) {
        iVar1 = -0xc;
      }
      else {
        av_dict_set(param_7,param_2,local_42c,8);
      }
    }
  }
  else {
    iVar1 = -0x41444e49;
  }
  return iVar1;
}
