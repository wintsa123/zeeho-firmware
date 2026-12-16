// 功能：实现 av_bprint_strftime：处理相关业务逻辑；调用 strlen、strftime、av_realloc、av_bprintf、memset，使用字符串 "[truncated strftime output]"，并访问全局量 LAB_0001b13a，根据条件分支处理。
// 名称：av_bprint_strftime
// 地址：0x1b06c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_strftime(int *param_1,char *param_2,tm *param_3)

{
  void *__dest;
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char acStack_428 [1028];

  if (*param_2 == '\0') {
    return;
  }
  uVar4 = param_1[2];
  do {
    uVar6 = param_1[1];
    if (uVar4 < uVar6) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar4 - uVar6;
    }
    if (uVar8 == 0) {
      sVar1 = strlen(param_2);
      uVar8 = sVar1 + 1;
    }
    else {
      sVar1 = strftime((char *)(*param_1 + uVar6),uVar8,param_2,param_3);
      if (sVar1 != 0) {
        sVar2 = -param_1[1] - 6;
        if (sVar1 < sVar2) {
          sVar2 = sVar1;
        }
        uVar4 = param_1[1] + sVar2;
        param_1[1] = uVar4;
        if (param_1[2] == 0) {
          return;
        }
        uVar6 = param_1[2] - 1;
        if (uVar6 <= uVar4) {
          uVar4 = uVar6;
        }
        *(undefined1 *)(*param_1 + uVar4) = 0;
        return;
      }
      uVar4 = param_1[2];
      if (uVar8 < 0x40000000) {
        uVar6 = param_1[1];
        uVar8 = uVar8 << 1;
      }
      else {
        uVar6 = param_1[1];
        uVar8 = 0x7fffffff;
      }
    }
    uVar3 = param_1[3];
    if ((uVar3 == uVar4) || (uVar4 <= uVar6)) goto LAB_0001b13a;
    uVar7 = -uVar6 - 2;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar7 = uVar6 + 1 + uVar7;
    if (uVar3 >> 1 < uVar4) {
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar4 << 1;
    }
    if ((uVar4 < uVar7) && (uVar4 = uVar3, uVar7 <= uVar3)) {
      uVar4 = uVar7;
    }
    piVar5 = (int *)*param_1;
    if (piVar5 == param_1 + 4) {
      __dest = (void *)av_realloc(0,uVar4);
      if (__dest == (void *)0x0) {
LAB_0001b136:
        uVar6 = param_1[1];
        uVar4 = param_1[2];
LAB_0001b13a:
        if (uVar6 < uVar4) {
          uVar4 = uVar4 - uVar6;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 < 0x400) {
          sVar1 = strftime(acStack_428,0x400,param_2,param_3);
          if (sVar1 != 0) {
            av_bprintf(param_1,&DAT_0003fe64,acStack_428);
            return;
          }
          if (uVar4 == 0) {
            return;
          }
          uVar6 = param_1[1];
        }
        memset((void *)(*param_1 + uVar6),0x21,uVar4);
        uVar6 = uVar4;
        if (0x1a < uVar4) {
          uVar6 = 0x1b;
        }
        memcpy((void *)(*param_1 + param_1[1]),"[truncated strftime output]",uVar6);
        uVar6 = -param_1[1] - 6;
        if (uVar4 < uVar6) {
          uVar6 = uVar4;
        }
        uVar6 = param_1[1] + uVar6;
        param_1[1] = uVar6;
        if (param_1[2] != 0) {
          uVar4 = param_1[2] - 1;
          if (uVar4 <= uVar6) {
            uVar6 = uVar4;
          }
          *(undefined1 *)(*param_1 + uVar6) = 0;
        }
        return;
      }
LAB_0001b11e:
      __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
    }
    else {
      __dest = (void *)av_realloc(piVar5,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001b136;
      if (piVar5 == (int *)0x0) goto LAB_0001b11e;
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar4;
  } while( true );
}
