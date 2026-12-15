// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x4150e17c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::QString(QChar) */

QString * __thiscall
QString::QString(QString *this,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415125b4(2,0,param_3,param_4,param_4);
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    qBadAlloc();
  }
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 4) = 1;
  iVar1 = *(int *)(iVar2 + 0xc);
  *(undefined2 *)(iVar2 + iVar1) = param_2;
  *(undefined2 *)(iVar2 + iVar1 + 2) = 0;
  return this;
}
