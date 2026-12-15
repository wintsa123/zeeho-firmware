// 功能：QLockFile：设置 StaleLockTime。
// 名称：setStaleLockTime
// 地址：0x41559bfe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::setStaleLockTime(int) */

void __thiscall QLockFile::setStaleLockTime(QLockFile *this,int param_1)

{
  *(int *)(*(int *)this + 8) = param_1;
  return;
}
