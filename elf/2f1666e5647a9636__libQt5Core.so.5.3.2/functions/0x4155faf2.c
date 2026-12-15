// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::remove、QString::clear、operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155faf2
// 地址：0x4155faf2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155faf2(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int iVar3;
  undefined8 uVar4;

  if ((int *)param_1[4] == (int *)0x0) {
    iVar3 = *(int *)(param_1[0x18] + 4);
    param_2 = param_1[0x19] + param_2;
    param_1[0x19] = param_2;
    if (param_2 < iVar3) {
      if (0x4000 < param_2) {
        pQVar2 = (QString *)QString::remove((QString *)(param_1 + 0x18),0,param_2);
        QString::operator=((QString *)(param_1 + 0x18),pQVar2);
        iVar3 = param_1[0x19];
        param_1[0x19] = 0;
        param_1[0x1a] = param_1[0x1a] + iVar3;
      }
    }
    else {
      param_1[0x19] = 0;
      QString::clear();
      uVar4 = (**(code **)(*(int *)*param_1 + 0x3c))();
      if (param_1[0xe] == 0) {
        if (param_1[0x16] == 0) {
          puVar1 = operator_new(0x1c);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          param_1[0x16] = puVar1;
        }
        puVar1 = (undefined4 *)param_1[0x16];
        *puVar1 = param_1[8];
        puVar1[2] = param_1[10];
        puVar1[3] = param_1[0xb];
        puVar1[4] = param_1[0xc];
        puVar1[5] = param_1[0xd];
        *(undefined8 *)(param_1 + 0x1c) = uVar4;
        param_1[0x1a] = 0;
      }
    }
  }
  else {
    iVar3 = *(int *)(*(int *)param_1[4] + 4);
    if (param_1[5] + param_2 < iVar3) {
      param_1[5] = param_1[5] + param_2;
    }
    else {
      param_1[5] = iVar3;
    }
  }
  return;
}
