// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155669e、QByteArray::resize、QByteArray::data、FUN_414e5288、FUN_414d7bbc，操作全局量 LAB_4155677c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41556758
// 地址：0x41556758
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41556758(int *param_1,undefined1 *param_2,undefined4 param_3)

{
  QByteArray *pQVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r2;
  int extraout_r3;
  int *piVar5;
  undefined1 *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  if (param_1[5] == 0) {
    pQVar1 = (QByteArray *)FUN_4155669e();
    puVar4 = (undefined1 *)param_1[4];
    if (param_1[4] < (int)param_2) {
      puVar4 = param_2;
    }
    QByteArray::resize(pQVar1,(int)puVar4);
    param_1[5] = (int)(param_2 + param_1[5]);
LAB_4155677c:
    param_1[2] = (int)param_2;
    pQVar1 = (QByteArray *)FUN_4155669e(param_1,param_1[3]);
    iVar2 = QByteArray::data(pQVar1);
  }
  else {
    param_1[5] = (int)(param_2 + param_1[5]);
    iVar3 = param_1[3];
    puVar4 = param_2 + param_1[2];
    iVar2 = *(int *)(*(int *)(*param_1 + (*(int *)(*param_1 + 8) + iVar3) * 4 + 0x10) + 4);
    piVar5 = param_1;
    if (iVar2 < (int)puVar4) {
      if (iVar2 / 2 <= param_1[2]) {
        pQVar1 = (QByteArray *)FUN_4155669e();
        QByteArray::resize(pQVar1,param_1[2]);
        local_1c = QArrayData::shared_null;
        FUN_414e5288(param_1,&local_1c);
        FUN_414d7bbc(&local_1c);
        param_1[3] = param_1[3] + 1;
        pQVar1 = (QByteArray *)FUN_4155669e(param_1);
        puVar4 = (undefined1 *)param_1[4];
        if (param_1[4] < (int)param_2) {
          puVar4 = param_2;
        }
        QByteArray::resize(pQVar1,(int)puVar4);
        goto LAB_4155677c;
      }
      pQVar1 = (QByteArray *)FUN_4155669e();
      QByteArray::resize(pQVar1,(int)(param_2 + param_1[2]));
      iVar3 = param_1[3];
      puVar4 = extraout_r2;
      iVar2 = extraout_r3;
    }
    pQVar1 = (QByteArray *)FUN_4155669e(param_1,iVar3,puVar4,iVar2,piVar5);
    iVar2 = QByteArray::data(pQVar1);
    iVar2 = iVar2 + param_1[2];
    param_1[2] = (int)(param_2 + param_1[2]);
  }
  return iVar2;
}
