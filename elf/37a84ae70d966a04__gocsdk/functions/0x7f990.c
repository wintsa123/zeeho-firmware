// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memcpy，操作全局量 LAB_0007fa2c、LAB_0007faec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f990
// 地址：0x7f990
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007f990(int *param_1,void *param_2,uint param_3,float *param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *__dest;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  if (param_3 == 0) {
    __dest = (void *)param_1[5];
  }
  else {
    iVar7 = *param_1;
    uVar8 = param_1[1];
    uVar6 = 0;
    __dest = (void *)param_1[5];
    pfVar3 = (float *)((int)param_2 + uVar8 * -4);
    do {
      while( true ) {
        pfVar9 = (float *)param_1[2];
        *param_4 = 0.0;
        if (uVar6 < uVar8) break;
        uVar10 = param_1[3] - (int)pfVar9 >> 2;
        if (uVar10 != 0) {
          fVar13 = 0.0;
          uVar1 = 0;
          pfVar2 = pfVar3;
          pfVar4 = pfVar9;
          uVar5 = uVar8;
          do {
            uVar5 = uVar5 + iVar7;
            fVar12 = *pfVar2;
            fVar11 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            uVar1 = uVar1 + 1;
            pfVar2 = pfVar2 + -iVar7;
            fVar13 = fVar13 + fVar11 * fVar12;
            *param_4 = fVar13;
            if (uVar6 < uVar5) goto LAB_0007fa2c;
          } while (uVar1 != uVar10);
        }
LAB_0007faec:
        uVar6 = uVar6 + 1;
        pfVar3 = pfVar3 + 1;
        param_4 = param_4 + 1;
        if (uVar6 == param_3) goto LAB_0007fa84;
      }
      uVar1 = 0;
      uVar10 = param_1[3] - (int)pfVar9 >> 2;
LAB_0007fa2c:
      if (uVar10 <= uVar1) goto LAB_0007faec;
      pfVar2 = pfVar9 + uVar1;
      fVar13 = *param_4;
      pfVar4 = (float *)((int)__dest + (iVar7 * ((uVar10 - uVar1) + -1) + uVar6) * 4);
      do {
        fVar11 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        fVar12 = *pfVar4;
        pfVar4 = pfVar4 + -iVar7;
        fVar13 = fVar13 + fVar11 * fVar12;
        *param_4 = fVar13;
      } while (pfVar2 != pfVar9 + uVar10);
      uVar6 = uVar6 + 1;
      pfVar3 = pfVar3 + 1;
      param_4 = param_4 + 1;
    } while (uVar6 != param_3);
  }
LAB_0007fa84:
  uVar6 = param_1[6] - (int)__dest >> 2;
  if (uVar6 == 0) {
    return;
  }
  if (param_3 < uVar6) {
    memmove(__dest,(void *)((int)__dest + param_3 * 4),(uVar6 - param_3) * 4);
    memcpy((void *)(param_1[5] + ((param_1[6] - param_1[5] >> 2) - param_3) * 4),param_2,param_3 * 4
          );
    return;
  }
  memcpy(__dest,(void *)((int)param_2 + (param_3 - uVar6) * 4),param_1[6] - (int)__dest);
  return;
}
