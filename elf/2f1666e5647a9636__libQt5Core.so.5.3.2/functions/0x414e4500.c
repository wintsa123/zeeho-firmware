// 功能：QByteArray：插入元素。
// 名称：insert
// 地址：0x414e4500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::insert(int, QByteArray const&) */

undefined4 __thiscall QByteArray::insert(QByteArray *this,int param_1,QByteArray *param_2)

{
  undefined4 uVar1;
  QByteArray *pQVar2;
  int local_14;

  local_14 = *(int *)param_2;
  pQVar2 = this;
  FUN_414d5462();
  uVar1 = FUN_414e44a6(this,param_1,local_14 + *(int *)(local_14 + 0xc),
                       *(undefined4 *)(local_14 + 4),pQVar2);
  FUN_414d7bbc(&local_14);
  return uVar1;
}
