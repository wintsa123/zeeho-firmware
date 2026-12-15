// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b651f8、QTransform::map、QPen::dashOffset、VectorFloatToSignedFixed，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b6525a
// 地址：0x41b6525a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6525a(int *param_1,QPointF *param_2,QPointF *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;

  fVar6 = *(float *)param_2 - *(float *)param_3;
  if (fVar6 < 0.0) {
    fVar6 = -fVar6;
  }
  if (fVar6 <= 1e-05) {
    fVar6 = *(float *)(param_2 + 4) - *(float *)(param_3 + 4);
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (fVar6 <= 1e-05) {
      FUN_41b651f8(param_1,param_2,1);
      return;
    }
  }
  uVar4 = QTransform::map((QTransform *)(*param_1 + 0x6c),param_2);
  uVar5 = QTransform::map((QTransform *)(*param_1 + 0x6c),param_3);
  uVar2 = QPen::dashOffset((QPen *)(*param_1 + 0x104));
  param_1[0x21a] = -1;
  if ((char)param_1[0xe] == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  iVar3 = VectorFloatToSignedFixed(uVar2,0x20,6);
  param_1[0x13] = iVar3;
  (*(code *)param_1[0xd])
            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),
             param_1,uVar1);
  (*(code *)param_1[0x214])(param_1[0x213],(int)param_1 + 0x52,*param_1 + 0x108);
  param_1[0x213] = 0;
  return;
}
