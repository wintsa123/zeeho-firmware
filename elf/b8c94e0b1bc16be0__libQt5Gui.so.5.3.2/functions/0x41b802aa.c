// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::QTransform、QTransform::translate、QTransform::inverted、QTransform::type、FUN_41b8016e，操作全局量 LAB_41b803a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b802aa
// 地址：0x41b802aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b802aa(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  float fVar4;
  QTransform aQStack_9c [44];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  ushort local_4c;
  QTransform aQStack_44 [48];

  QTransform::QTransform(aQStack_9c);
  QTransform::translate(aQStack_9c,1.5258789e-05,1.5258789e-05);
  QTransform::operator*(aQStack_44,aQStack_9c);
  QTransform::inverted((bool *)&local_70);
  *(undefined4 *)(param_1 + 0x1c) = local_70;
  *(undefined4 *)(param_1 + 0x20) = local_6c;
  *(undefined4 *)(param_1 + 0x24) = local_58;
  *(undefined4 *)(param_1 + 0x28) = local_68;
  *(undefined4 *)(param_1 + 0x2c) = local_64;
  *(undefined4 *)(param_1 + 0x30) = local_54;
  *(undefined4 *)(param_1 + 0x34) = local_50;
  *(undefined4 *)(param_1 + 0x38) = local_60;
  *(undefined4 *)(param_1 + 0x3c) = local_5c;
  uVar1 = QTransform::type((QTransform *)&local_70);
  *(bool *)(param_1 + 0x47) = param_3 != 0;
  *(undefined1 *)(param_1 + 0x45) = uVar1;
  if ((local_4c & 0x3e0) == 0) {
    uVar2 = (byte)local_4c & 0x1f;
  }
  else {
    uVar2 = QTransform::type((QTransform *)&local_70);
  }
  if ((((int)uVar2 < 0x10) &&
      (*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
       *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) < 10000.0)) &&
     (*(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < 10000.0)) {
    fVar4 = *(float *)(param_1 + 0x38);
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (fVar4 < 10000.0) {
      fVar4 = *(float *)(param_1 + 0x3c);
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar4 < 10000.0) {
        bVar3 = 1;
      }
      else {
        bVar3 = 0;
      }
      goto LAB_41b803a6;
    }
  }
  bVar3 = 0;
LAB_41b803a6:
  *(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) & 0xfe | bVar3;
  FUN_41b8016e(param_1);
  return;
}
