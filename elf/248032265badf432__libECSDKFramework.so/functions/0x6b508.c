// 功能：Json::Reader::currentValue，返回当前解析栈顶的 Value 引用。
// 名称：currentValue
// 地址：0x6b508
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::currentValue() */

undefined4 __thiscall Json::Reader::currentValue(Reader *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == *(int *)(this + 0x1c)) {
    iVar1 = *(int *)(*(int *)(this + 0x24) + -4) + 0x200;
  }
  return *(undefined4 *)(iVar1 + -4);
}
