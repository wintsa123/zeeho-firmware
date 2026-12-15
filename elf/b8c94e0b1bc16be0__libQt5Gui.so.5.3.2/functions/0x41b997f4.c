// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_41b997f4
// 地址：0x41b997f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b997f4(float *param_1,float *param_2,float *param_3,int *param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;

  pfVar7 = (float *)param_1[1];
  pfVar8 = (float *)param_2[1];
  fVar6 = (float)pfVar7 - (float)pfVar8;
  if (fVar6 < 0.0) {
    fVar6 = -fVar6;
  }
  if ((float)pfVar7 < 0.0) {
    pfVar2 = (float *)-(float)pfVar7;
  }
  else {
    pfVar2 = pfVar7;
  }
  if ((float)pfVar8 < 0.0) {
    pfVar4 = (float *)-(float)pfVar8;
  }
  else {
    pfVar4 = pfVar8;
  }
  if ((float)pfVar2 < (float)pfVar4) {
    pfVar4 = pfVar2;
  }
  if ((float)pfVar4 < fVar6 * 100000.0) {
    pfVar2 = param_2;
    if ((float)pfVar8 < (float)pfVar7) {
      pfVar2 = pfVar7;
    }
    if ((float)pfVar7 <= (float)pfVar8) {
      pfVar2 = (float *)0x1;
      pfVar4 = pfVar7;
    }
    else {
      pfVar4 = pfVar8;
    }
    fVar5 = param_3[1];
    pfVar3 = pfVar2;
    fVar6 = *param_2;
    fVar1 = *param_1;
    if ((float)pfVar8 < (float)pfVar7) {
      pfVar3 = (float *)0xffffffff;
      fVar6 = *param_1;
      fVar1 = *param_2;
      pfVar8 = pfVar2;
    }
    if ((((float)pfVar4 <= fVar5) && (fVar5 < (float)pfVar8)) &&
       (fVar1 + ((fVar6 - fVar1) / ((float)pfVar8 - (float)pfVar4)) * (fVar5 - (float)pfVar4) <=
        *param_3)) {
      *param_4 = *param_4 + (int)pfVar3;
    }
  }
  return;
}
