// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBitArray::testBit、FUN_41bb50a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb2514
// 地址：0x41bb2514
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb2514(QBitArray *param_1,int param_2,int param_3,undefined4 param_4,float *param_5,
                 float *param_6)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  fVar5 = 0.0;
  fVar4 = fVar5;
  fVar6 = fVar5;
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    iVar1 = QBitArray::testBit(param_1,param_2);
    if (iVar1 == 0) {
      fVar4 = fVar4 + fVar6;
      pfVar2 = (float *)FUN_41bb50a2(*(int *)(param_1 + 4) +
                                     param_2 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc),param_4)
      ;
      fVar6 = *(float *)(*(int *)(param_1 + 0x10) + param_2 * 4 +
                        *(int *)(*(int *)(param_1 + 0x10) + 0xc));
      fVar3 = *pfVar2;
    }
    else {
      fVar3 = fVar5;
    }
    *param_5 = fVar4;
    param_5 = param_5 + 1;
    fVar4 = fVar4 + fVar3;
    *param_6 = fVar3;
    param_6 = param_6 + 1;
  }
  return;
}
