// 功能：实现 exec：处理相关业务逻辑；调用 QThread::exec、FUN_414de02c、FUN_414df644、QEventLoop::QEventLoop、QEventLoop::exec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exec
// 地址：0x414dfcf6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::exec() */

undefined4 __thiscall QThread::exec(QThread *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  QEventLoop aQStack_20 [12];

  iVar2 = *(int *)(this + 4);
  FUN_414de02c(auStack_24,iVar2 + 0x40);
  cVar1 = *(char *)(iVar2 + 0x4c);
  *(undefined1 *)(*(int *)(iVar2 + 100) + 0x3c) = 0;
  if (cVar1 == '\0') {
    FUN_414df644(auStack_24);
    QEventLoop::QEventLoop(aQStack_20,(QObject *)0x0);
    uVar3 = QEventLoop::exec(aQStack_20,0);
    FUN_414df658(auStack_24);
    *(undefined1 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffff;
    QEventLoop::~QEventLoop(aQStack_20);
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x50);
    *(undefined1 *)(iVar2 + 0x4c) = 0;
  }
  FUN_414df644(auStack_24);
  return uVar3;
}
