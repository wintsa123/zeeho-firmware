// 功能：实现 senderList：处理相关业务逻辑；调用 QObjectPrivate::senderList、__aeabi_uidivmod、FUN_414de02c、FUN_415ae94a、FUN_415a9e9e，操作全局量 DAT_4178dafc，包含循环遍历，返回处理结果。
// 名称：senderList
// 地址：0x415abeaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::senderList() const */

void QObjectPrivate::senderList(void)

{
  undefined4 *in_r0;
  int in_r1;
  uint extraout_r1;
  int iVar1;
  undefined1 auStack_14 [4];

  *in_r0 = QListData::shared_null;
  __aeabi_uidivmod(*(undefined4 *)(in_r1 + 4),0x20c);
  FUN_414de02c(auStack_14,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  for (iVar1 = *(int *)(in_r1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    FUN_415ae94a();
  }
  FUN_415a9e9e(auStack_14);
  return;
}
