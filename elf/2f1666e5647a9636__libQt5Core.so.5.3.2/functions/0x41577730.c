// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415736f4、FUN_415739cc、FUN_415736dc、QByteArray::startsWith、FUN_415776a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41577730
// 地址：0x41577730
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41577730(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int local_40;
  undefined1 *local_3c;
  QString aQStack_38 [4];
  undefined1 *local_34;
  undefined1 auStack_30 [16];

  iVar2 = FUN_415736f4(param_2);
  if ((iVar2 == 0) || (iVar2 = FUN_415739cc(param_2), iVar2 == 0)) {
    FUN_415736dc(&local_40,param_2);
    local_3c = QArrayData::shared_null;
    if ((*(int *)(local_40 + 4) == 0) ||
       (iVar2 = QByteArray::startsWith((QByteArray *)&local_40,'/'), iVar2 == 0)) {
      FUN_415776a6(auStack_30);
      FUN_415736dc(&local_34,auStack_30);
      puVar1 = local_34;
      local_34 = local_3c;
      local_3c = puVar1;
      FUN_414d7bbc(&local_34);
      FUN_4154ead6(auStack_30);
    }
    if ((*(int *)(local_40 + 4) != 0) &&
       ((*(int *)(local_40 + 4) != 1 || (*(char *)(local_40 + *(int *)(local_40 + 0xc)) != '.')))) {
      if ((*(int *)(local_3c + 4) != 0) &&
         (iVar2 = QByteArray::endsWith((QByteArray *)&local_3c,'/'), iVar2 == 0)) {
        QByteArray::append((QByteArray *)&local_3c,'/');
      }
      QByteArray::append((QByteArray *)&local_3c,(QByteArray *)&local_40);
    }
    if ((*(int *)(local_3c + 4) == 1) && (local_3c[*(int *)(local_3c + 0xc)] == '/')) {
      FUN_415735c4(param_1,(QByteArray *)&local_3c,0);
    }
    else {
      iVar2 = QByteArray::endsWith((QByteArray *)&local_3c,'/');
      FUN_415735c4(auStack_30,(QByteArray *)&local_3c,0);
      FUN_41573670(&local_34,auStack_30);
      QDir::cleanPath(aQStack_38);
      FUN_414d7bdc(&local_34);
      if (iVar2 != 0) {
        QString::append(aQStack_38,0x2f);
      }
      FUN_41573570(param_1,aQStack_38);
      FUN_414d7bdc(aQStack_38);
      FUN_4154ead6(auStack_30);
    }
    FUN_414d7bbc((QByteArray *)&local_3c);
    FUN_414d7bbc(&local_40);
  }
  else {
    FUN_41577ccc(param_1,param_2);
  }
  return param_1;
}
