// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_4191c288、FUN_41920044、FUN_418cd89c、QDir::separator，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191c99a
// 地址：0x4191c99a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c99a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  QString *pQVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  QString *local_44;
  QString *local_40;
  int iStack_3c;
  QString *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = FUN_418cd85a(param_3);
  if (iVar4 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    local_48 = &QListData::shared_null;
    local_30 = *param_3;
    uStack_2c = param_3[1];
    uStack_28 = param_3[2];
    uStack_24 = param_3[3];
    while (iVar4 = FUN_418cd85a(&local_30), iVar4 != 0) {
      iVar4 = FUN_4191c288(param_2,&local_30);
      if (iVar4 != 0) {
        FUN_41920044(&local_48,iVar4);
      }
      FUN_418cd89c(&local_58,&local_30);
      local_30 = local_58;
      uStack_2c = uStack_54;
      uStack_28 = uStack_50;
      uStack_24 = uStack_4c;
    }
    uVar2 = QDir::separator();
    local_40 = (QString *)CONCAT22(local_40._2_2_,uVar2);
    QtPrivate::QStringList_join((QStringList *)&local_38,(QChar *)&local_48,(int)&local_40);
    QDir::fromNativeSeparators((QString *)&local_44);
    FUN_4186e0ca((QStringList *)&local_38);
    if (2 < *(int *)(local_44 + 4)) {
      local_40 = (QString *)&local_44;
      iStack_3c = iVar4;
      sVar3 = FUN_4191fa28(&local_40);
      if (sVar3 == 0x2f) {
        local_34 = 1;
        local_38 = (QString *)&local_44;
        sVar3 = FUN_4191fa28((QStringList *)&local_38);
        if (sVar3 == 0x2f) {
          QString::mid((int)&local_38,(int)&local_44);
          pQVar1 = local_38;
          local_38 = local_44;
          local_44 = pQVar1;
          FUN_4186e0ca((QStringList *)&local_38);
        }
      }
    }
    *param_1 = local_44;
    local_44 = (QString *)&QArrayData::shared_null;
    FUN_4186e0ca((QString *)&local_44);
    FUN_41873d40(&local_48);
  }
  return param_1;
}
