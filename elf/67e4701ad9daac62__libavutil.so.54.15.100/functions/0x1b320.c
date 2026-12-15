// 功能：实现 av_bprint_escape：处理相关业务逻辑；调用 strchr、av_bprint_chars、av_bprintf，使用字符串 "\'\\"，并访问全局量 LAB_0001b55e，根据条件分支处理。
// 名称：av_bprint_escape
// 地址：0x1b320
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_escape(undefined4 param_1,byte *param_2,char *param_3,int param_4,uint param_5)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint __c;
  byte *pbVar5;
  byte *pbVar6;

  if (param_4 != 2) {
    __c = (uint)*param_2;
    if (__c != 0) {
      uVar4 = param_5 & 1;
      if (param_3 == (char *)0x0) {
        if ((param_5 & 2) == 0) {
          if (uVar4 == 0) {
            pbVar5 = param_2;
LAB_0001b55e:
            bVar1 = true;
            pcVar2 = strchr("\'\\",__c);
            if (pcVar2 == (char *)0x0) goto LAB_0001b5a8;
            do {
              av_bprint_chars(param_1,0x5c,1);
              __c = (uint)*pbVar5;
              pbVar6 = pbVar5;
              do {
                av_bprint_chars(param_1,__c,1);
                pbVar5 = pbVar6 + 1;
                __c = (uint)*pbVar5;
                if (__c == 0) {
                  return;
                }
                if (param_2 == pbVar5) goto LAB_0001b55e;
                bVar1 = pbVar6[2] == 0;
                pcVar2 = strchr("\'\\",__c);
                if (pcVar2 != (char *)0x0) break;
LAB_0001b5a8:
                pcVar2 = strchr(" \n\t",__c);
                pbVar6 = pbVar5;
              } while ((pcVar2 == (char *)0x0) || (!bVar1));
            } while( true );
          }
          do {
            pcVar2 = strchr("\'\\",__c);
            if ((pcVar2 != (char *)0x0) || (pcVar2 = strchr(" \n\t",__c), pcVar2 != (char *)0x0)) {
              av_bprint_chars(param_1,0x5c,1);
              __c = (uint)*param_2;
            }
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
        else if (uVar4 == 0) {
          do {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
        else {
          do {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
      }
      else if ((param_5 & 2) == 0) {
        if (uVar4 == 0) {
          pbVar5 = param_2;
LAB_0001b4e4:
          bVar1 = true;
          pcVar2 = strchr(param_3,__c);
          if (pcVar2 == (char *)0x0) goto LAB_0001b530;
          do {
            av_bprint_chars(param_1,0x5c,1);
            __c = (uint)*pbVar5;
            pbVar6 = pbVar5;
            while( true ) {
              av_bprint_chars(param_1,__c,1);
              pbVar5 = pbVar6 + 1;
              __c = (uint)*pbVar5;
              if (__c == 0) {
                return;
              }
              if (param_2 == pbVar5) goto LAB_0001b4e4;
              bVar1 = pbVar6[2] == 0;
              pcVar2 = strchr(param_3,__c);
              if (pcVar2 != (char *)0x0) break;
LAB_0001b530:
              pcVar2 = strchr("\'\\",__c);
              if ((pcVar2 != (char *)0x0) ||
                 ((pcVar2 = strchr(" \n\t",__c), pbVar6 = pbVar5, pcVar2 != (char *)0x0 && (bVar1)))
                 ) break;
            }
          } while( true );
        }
        do {
          pcVar2 = strchr(param_3,__c);
          if ((pcVar2 != (char *)0x0) ||
             ((pcVar2 = strchr("\'\\",__c), pcVar2 != (char *)0x0 ||
              (pcVar2 = strchr(" \n\t",__c), pcVar2 != (char *)0x0)))) {
            av_bprint_chars(param_1,0x5c,1);
            __c = (uint)*param_2;
          }
          av_bprint_chars(param_1,__c,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
      else if (uVar4 == 0) {
        do {
          while (pcVar2 = strchr(param_3,__c), pcVar2 == (char *)0x0) {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
            if (__c == 0) {
              return;
            }
          }
          av_bprint_chars(param_1,0x5c,1);
          av_bprint_chars(param_1,*param_2,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
      else {
        do {
          while (pcVar2 = strchr(param_3,__c), pcVar2 != (char *)0x0) {
            av_bprint_chars(param_1,0x5c,1);
            av_bprint_chars(param_1,*param_2,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
            if (__c == 0) {
              return;
            }
          }
          av_bprint_chars(param_1,__c,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
    }
    return;
  }
  av_bprint_chars(param_1,0x27,1);
  bVar3 = *param_2;
  while (bVar3 != 0) {
    while (bVar3 == 0x27) {
      av_bprintf(param_1,&DAT_0003fe6c,1);
      param_2 = param_2 + 1;
      bVar3 = *param_2;
      if (bVar3 == 0) goto LAB_0001b4b8;
    }
    av_bprint_chars();
    param_2 = param_2 + 1;
    bVar3 = *param_2;
  }
LAB_0001b4b8:
  av_bprint_chars(param_1,0x27,1,2);
  return;
}
