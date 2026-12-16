// 功能：实现 qt_hash：处理相关业务逻辑；包含循环遍历，使用常量 0x1e0、0xfffffff，返回处理结果。
// 名称：qt_hash
// 地址：0x414fbe10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_hash(QString const&) */

uint qt_hash(QString *param_1)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;

  iVar4 = *(int *)param_1;
  uVar1 = 0;
  puVar3 = (ushort *)(*(int *)(iVar4 + 0xc) + iVar4);
  puVar2 = puVar3 + *(int *)(iVar4 + 4);
  for (; puVar3 != puVar2; puVar3 = puVar3 + 1) {
    uVar1 = (uint)*puVar3 + uVar1 * 0x10;
    uVar1 = (uVar1 ^ uVar1 >> 0x17 & 0x1e0) & 0xfffffff;
  }
  return uVar1;
}
