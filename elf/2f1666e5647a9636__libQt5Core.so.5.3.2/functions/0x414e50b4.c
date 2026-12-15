// 功能：实现 split：复制、移动或整理数据；调用 QByteArray::split、indexOf、mid、FUN_414e5288、FUN_414d7bbc，包含循环遍历，返回处理结果。
// 名称：split
// 地址：0x414e50b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::split(char) const */

undefined4 * QByteArray::split(char param_1)

{
  undefined4 *puVar1;
  QByteArray *in_r1;
  char in_r2;
  int iVar2;
  undefined1 auStack_24 [8];

  puVar1 = (undefined4 *)(int)param_1;
  iVar2 = 0;
  *puVar1 = QListData::shared_null;
  while (iVar2 = indexOf(in_r1,in_r2,iVar2), iVar2 != -1) {
    mid((int)auStack_24,(int)in_r1);
    FUN_414e5288(puVar1,auStack_24);
    iVar2 = iVar2 + 1;
    FUN_414d7bbc(auStack_24);
  }
  mid((int)auStack_24,(int)in_r1);
  FUN_414e5288(puVar1,auStack_24);
  FUN_414d7bbc(auStack_24);
  return puVar1;
}
