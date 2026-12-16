// 功能：CallStack：比较两个值的先后次序。
// 名称：operator<
// 地址：0x1fbba
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::TEMPNAMEPLACEHOLDERVALUE(android::CallStack const&) const */

uint __thiscall android::CallStack::operator<(CallStack *this,CallStack *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)this;
  if (uVar1 == *(uint *)param_1) {
    uVar1 = memcmp(this + 4,param_1 + 4,uVar1 * 0xc);
    uVar1 = uVar1 >> 0x1f;
  }
  else if (uVar1 < *(uint *)param_1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
