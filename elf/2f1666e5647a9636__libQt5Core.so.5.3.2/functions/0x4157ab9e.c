// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、FUN_4151b626、FUN_414d7bbc、FUN_414dabfa、FUN_414dc9cc，使用字符串 "/usr/local/share"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157ab9e
// 地址：0x4157ab9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_4157ab9e(QListData *param_1)

{
  int iVar1;
  QString *pQVar2;
  uint *puVar3;
  uint uVar4;
  QString *this;
  int local_2c;
  undefined4 local_28;
  QString aQStack_24 [4];

  *(undefined1 **)param_1 = QListData::shared_null;
  qgetenv((char *)aQStack_24);
  FUN_4151b626(&local_2c,aQStack_24);
  FUN_414d7bbc(aQStack_24);
  if (*(int *)(local_2c + 4) == 0) {
    FUN_414dabfa(aQStack_24,"/usr/local/share",0xffffffff);
    FUN_414dc9cc(param_1,aQStack_24);
    FUN_414d7bdc(aQStack_24);
    FUN_414dabfa(aQStack_24,"/usr/share",0xffffffff);
    FUN_414dc9cc(param_1,aQStack_24);
    FUN_414d7bdc(aQStack_24);
  }
  else {
    QString::split(aQStack_24,&local_2c,0x3a,1,1);
    FUN_41552960(param_1,aQStack_24);
    FUN_414dac86(aQStack_24);
    FUN_4157bdb0(param_1,0);
    FUN_414f58b6(param_1);
    this = (QString *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
    FUN_414f58b6(param_1);
    while( true ) {
      if (this == (QString *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4)) break;
      local_28 = *(undefined4 *)this;
      FUN_414d5462();
      iVar1 = QString::startsWith((QString *)&local_28,0x2f,1);
      pQVar2 = this + 4;
      if (iVar1 == 0) {
        puVar3 = *(uint **)param_1;
        if (this != (QString *)(puVar3 + puVar3[3] + 4)) {
          if (1 < *puVar3) {
            uVar4 = puVar3[2];
            FUN_414f58b6(param_1);
            this = this + *(int *)param_1 + 0x10 +
                          (*(int *)(*(int *)param_1 + 8) * 4 - (int)(puVar3 + uVar4 + 4));
          }
          FUN_414d7bdc(this);
          pQVar2 = (QString *)QListData::erase(param_1,(void **)this);
          FUN_414f58b6(param_1);
        }
      }
      else {
        QDir::cleanPath(aQStack_24);
        if (this != (QString *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4)) {
          QString::operator=(this,aQStack_24);
        }
        FUN_414d7bdc(aQStack_24);
      }
      this = pQVar2;
      FUN_414d7bdc((QString *)&local_28);
    }
    QtPrivate::QStringList_removeDuplicates((QStringList *)param_1);
    FUN_4157bdb0(param_1,1);
  }
  FUN_414d7bdc(&local_2c);
  return param_1;
}
