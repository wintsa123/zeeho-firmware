// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsEffect::isEnabled、FUN_41876aaa、QRectF::toAlignedRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41876b0e
// 地址：0x41876b0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41876b0e(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auStack_28 [20];

  if ((*(QGraphicsEffect **)(param_2 + 0x68) == (QGraphicsEffect *)0x0) ||
     (iVar1 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(param_2 + 0x68)), iVar1 == 0)) {
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
  }
  else {
    piVar5 = *(int **)(param_2 + 0x68);
    pcVar6 = *(code **)(*piVar5 + 0x30);
    FUN_41876aaa(auStack_28,param_3);
    (*pcVar6)(piVar5,auStack_28);
    QRectF::toAlignedRect();
  }
  return param_1;
}
