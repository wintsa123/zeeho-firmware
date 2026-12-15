// 功能：实现 qt_hash：处理相关业务逻辑；调用 FUN_414fc2bc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_hash
// 地址：0x414fbe3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_hash(QStringRef const&) */

uint qt_hash(QStringRef *param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;

  puVar1 = (ushort *)FUN_414fc2bc();
  puVar3 = puVar1 + *(int *)(param_1 + 8);
  uVar2 = 0;
  for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
    uVar2 = (uint)*puVar1 + uVar2 * 0x10;
    uVar2 = (uVar2 ^ uVar2 >> 0x17 & 0x1e0) & 0xfffffff;
  }
  return uVar2;
}
