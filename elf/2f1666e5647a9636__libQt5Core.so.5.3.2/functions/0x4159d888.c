// 功能：QMetaEnum：判断是否为 Flag。
// 名称：isFlag
// 地址：0x4159d888
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::isFlag() const */

undefined4 __thiscall QMetaEnum::isFlag(QMetaEnum *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)this != 0) &&
     (uVar1 = 0, *(int *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 1) * 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
