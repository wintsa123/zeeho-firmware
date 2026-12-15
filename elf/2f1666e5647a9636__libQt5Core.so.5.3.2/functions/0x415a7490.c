// 功能：QMetaEnumBuilder：判断是否为 Flag。
// 名称：isFlag
// 地址：0x415a7490
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::isFlag() const */

undefined1 QMetaEnumBuilder::isFlag(void)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = d_func();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 4);
  }
  return uVar1;
}
