// 功能：QMimeType：判断是否为 Default。
// 名称：isDefault
// 地址：0x415cb6e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::isDefault() const */

undefined4 QMimeType::isDefault(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14 [2];

  iVar3 = *in_r0;
  iVar1 = FUN_415ca3f8();
  local_14[0] = *(undefined4 *)(iVar1 + 4);
  FUN_414d5462();
  uVar2 = ::operator==((QString *)(iVar3 + 4),(QString *)local_14);
  FUN_414d7bdc((QString *)local_14);
  return uVar2;
}
