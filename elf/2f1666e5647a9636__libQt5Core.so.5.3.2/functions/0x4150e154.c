// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x4150e154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::QString(int, Qt::Initialization) */

QString * __thiscall
QString::QString(QString *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_415125b4(param_1 + 1,0,param_3,param_4,param_4);
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    qBadAlloc();
  }
  iVar1 = *(int *)this;
  *(int *)(iVar1 + 4) = param_1;
  *(undefined2 *)(iVar1 + param_1 * 2 + *(int *)(iVar1 + 0xc)) = 0;
  return this;
}
