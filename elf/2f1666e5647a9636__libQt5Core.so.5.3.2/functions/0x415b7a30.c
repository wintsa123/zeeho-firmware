// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414dabe4、FUN_414f8bc8、QRegExp::QRegExp、QString::replace，使用字符串 "[^A-Za-z]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415b7a30
// 地址：0x415b7a30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415b7a30(QString *param_1,QString *param_2,int *param_3)

{
  int local_44;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 *local_34;
  undefined2 *local_30;
  int iStack_2c;

  if (*(int *)(*(int *)param_2 + 4) == 0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    local_44 = *param_3;
    FUN_414d5462();
    local_40 = *(undefined4 *)param_2;
    FUN_414d5462();
    FUN_414dabe4(&local_30,"[^A-Za-z]");
    FUN_414f8bc8(auStack_3c,local_30,iStack_2c);
    QRegExp::QRegExp((QRegExp *)&local_38,auStack_3c,1,0);
    local_34 = QArrayData::shared_null;
    QString::replace((QString *)&local_40,(QRegExp *)&local_38,(QString *)&local_34);
    FUN_414d7bdc((QString *)&local_34);
    QRegExp::~QRegExp((QRegExp *)&local_38);
    FUN_414d7bdc(auStack_3c);
    QString::append((QString *)&local_44,(QString *)&local_40);
    QString::toUtf8_helper((QString *)&local_34,param_2);
    QCryptographicHash::hash(&local_30,(QString *)&local_34,2);
    QByteArray::toHex();
    FUN_414d7bbc(&local_30);
    FUN_414d7bbc((QString *)&local_34);
    iStack_2c = local_38 + *(int *)(local_38 + 0xc);
    if (iStack_2c == 0) {
      local_30 = (undefined2 *)0x0;
    }
    else {
      for (local_30 = (undefined2 *)0x0;
          (*(undefined2 **)(local_38 + 4) != local_30 &&
          (*(char *)(iStack_2c + (int)local_30) != '\0'));
          local_30 = (undefined2 *)((int)local_30 + 1)) {
      }
    }
    QString::append((QString *)&local_44,local_30,iStack_2c);
    QDir::tempPath((QDir *)&local_34);
    QString::QString(param_1,*(int *)(local_44 + 4) + *(int *)(local_34 + 4) + 1,0);
    local_30 = (undefined2 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
    FUN_414dac68((QString *)&local_34,&local_30);
    *local_30 = 0x2f;
    local_30 = local_30 + 1;
    FUN_414dac68((QString *)&local_44,&local_30);
    FUN_414d7bdc((QString *)&local_34);
    FUN_414d7bbc((QRegExp *)&local_38);
    FUN_414d7bdc((QString *)&local_40);
    FUN_414d7bdc((QString *)&local_44);
  }
  return param_1;
}
