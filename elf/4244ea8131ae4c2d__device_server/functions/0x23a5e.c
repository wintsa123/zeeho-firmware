// 功能：String8：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x23a5e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* android::String8::isEmpty() const */

bool __thiscall android::String8::isEmpty(String8 *this)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)this != 0) {
    iVar1 = *(int *)(*(int *)this + -0xc);
  }
  return iVar1 == 1;
}
