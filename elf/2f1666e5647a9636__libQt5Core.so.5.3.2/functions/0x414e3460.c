// 功能：构造 QByteArray 对象。
// 名称：QByteArray
// 地址：0x414e3460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::QByteArray(int, Qt::Initialization) */

QByteArray * __thiscall
QByteArray::QByteArray(QByteArray *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_414e5188(param_1 + 1,0,param_3,param_4,param_4);
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    qBadAlloc();
  }
  iVar1 = *(int *)this;
  *(int *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + param_1 + *(int *)(iVar1 + 0xc)) = 0;
  return this;
}
