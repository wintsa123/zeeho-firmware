// 功能：CallStack：执行赋值操作。
// 名称：operator=
// 地址：0x1fb6a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::TEMPNAMEPLACEHOLDERVALUE(android::CallStack const&) */

CallStack * __thiscall android::CallStack::operator=(CallStack *this,CallStack *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    memcpy(this + 4,param_1 + 4,iVar1 * 0xc);
  }
  return this;
}
