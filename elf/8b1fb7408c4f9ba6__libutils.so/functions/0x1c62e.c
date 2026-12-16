// 功能：调用 strlen 计算字符串长度。
// 名称：unlockBuffer
// 地址：0x1c62e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::unlockBuffer() */

void __thiscall android::String8::unlockBuffer(String8 *this)

{
  size_t sVar1;

  sVar1 = strlen(*(char **)this);
  unlockBuffer(this,sVar1);
  return;
}
