// 功能：ComPassWord：清除 Input。
// 名称：clearInput
// 地址：0x41ea5678
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::clearInput() */

void __thiscall ComPassWord::clearInput(ComPassWord *this)

{
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  updateDispaly(this,0);
  return;
}
