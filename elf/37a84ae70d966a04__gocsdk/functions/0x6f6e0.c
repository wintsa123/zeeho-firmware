// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f6e0
// 地址：0x6f6e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float * FUN_0006f6e0(float *param_1,void *param_2,float param_3,void *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;

  pfVar5 = param_1;
  do {
    pfVar6 = (float *)((int)pfVar5 + 2);
    *(undefined2 *)pfVar5 = 0;
    pfVar5 = pfVar6;
  } while (pfVar6 != param_1 + 0x18);
  pfVar5 = param_1 + 0x48;
  do {
    pfVar4 = pfVar6 + 1;
    *pfVar6 = 0.0;
    pfVar6 = pfVar4;
  } while (pfVar4 != pfVar5);
  pfVar4 = param_1 + 0x61;
  pfVar6 = pfVar5;
  do {
    pfVar7 = pfVar6 + 1;
    *pfVar6 = 0.0;
    pfVar6 = pfVar7;
  } while (pfVar7 != pfVar4);
  pfVar6 = pfVar4;
  do {
    pfVar7 = pfVar6 + 1;
    *pfVar6 = 0.0;
    pfVar6 = pfVar7;
  } while (pfVar7 != param_1 + 0x7a);
  if ((uint)param_5 < (uint)param_3) {
    fVar8 = param_3;
  }
  else {
    fVar8 = param_5;
  }
  param_1[0x7a] = param_3;
  param_1[0x7b] = param_5;
  param_1[0x7c] = fVar8;
  memcpy(pfVar5,param_2,((int)param_3 + 1U) * 4);
  memcpy(pfVar4,param_4,((int)param_1[0x7b] + 1) * 4);
  fVar8 = param_1[0x61];
  if (fVar8 != 1.0) {
    fVar1 = param_1[0x7a];
    fVar3 = 0.0;
    do {
      fVar3 = (float)((int)fVar3 + 1);
      *pfVar5 = *pfVar5 / fVar8;
      pfVar5 = pfVar5 + 1;
    } while ((uint)fVar3 <= (uint)fVar1);
    fVar3 = param_1[0x7b];
    fVar2 = 0.0;
    fVar1 = fVar8;
    while( true ) {
      fVar2 = (float)((int)fVar2 + 1);
      *pfVar4 = fVar1 / fVar8;
      pfVar4 = pfVar4 + 1;
      if ((uint)fVar3 < (uint)fVar2) break;
      fVar1 = *pfVar4;
      fVar8 = param_1[0x61];
    }
  }
  return param_1;
}
