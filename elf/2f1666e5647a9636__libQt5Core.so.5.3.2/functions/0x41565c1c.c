// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::scheme、FUN_414d7bdc、QUrl::path、FUN_414dabe4、QString::startsWith，操作全局量 DAT_4167fbc8、DAT_4167ea6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41565c1c
// 地址：0x41565c1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41565c1c(undefined4 *param_1,QUrl *param_2)

{
  int iVar1;
  undefined1 auStack_40 [4];
  int local_3c;
  QChar *local_38;
  int local_34;
  char *local_30;
  undefined *local_2c;
  undefined4 uStack_28;
  int local_24;

  QUrl::scheme();
  local_2c = &DAT_4167fbc8;
  iVar1 = operator==((QString *)&local_34,(QString *)&local_2c);
  FUN_414d7bdc((QString *)&local_2c);
  FUN_414d7bdc((QString *)&local_34);
  if (iVar1 != 0) {
    QUrl::path(auStack_40,param_2,0);
    FUN_414dabe4((QString *)&local_2c,&DAT_4167ea6c);
    iVar1 = QString::startsWith(auStack_40,local_2c,uStack_28,1);
    if (iVar1 != 0) {
      FUN_414dabe4((QString *)&local_34,&DAT_4167f450);
      QString::midRef((int)&local_2c,(int)auStack_40);
      QString::QString((QString *)&local_3c,local_34 + local_24,0);
      local_38 = (QChar *)(local_3c + *(int *)(local_3c + 0xc));
      QAbstractConcatenable::appendLatin1To(local_30,local_34,local_38);
      local_38 = local_38 + local_34 * 2;
      FUN_41566790((QString *)&local_2c,&local_38);
      QUrl::setPath(param_2,(QString *)&local_3c,0);
      FUN_414d7bdc((QString *)&local_3c);
    }
    FUN_414d7bdc(auStack_40);
  }
  *param_1 = *(undefined4 *)param_2;
  *(undefined4 *)param_2 = 0;
  return param_1;
}
