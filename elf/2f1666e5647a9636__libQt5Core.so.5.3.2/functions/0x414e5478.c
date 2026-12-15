// 功能：QByteArrayMatcher：设置 Pattern。
// 名称：setPattern
// 地址：0x414e5478
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::setPattern(QByteArray const&) */

void QByteArrayMatcher::setPattern(QByteArray *param_1)

{
  int iVar1;
  QByteArray *in_r1;
  undefined4 uVar2;
  undefined4 in_r3;

  QByteArray::operator=(param_1 + 4,in_r1);
  iVar1 = *(int *)in_r1 + *(int *)(*(int *)in_r1 + 0xc);
  *(int *)(param_1 + 0x108) = iVar1;
  uVar2 = *(undefined4 *)(*(int *)in_r1 + 4);
  *(undefined4 *)(param_1 + 0x10c) = uVar2;
  FUN_414e52d8(iVar1,uVar2,param_1 + 8,in_r3);
  return;
}
