// 功能：string：访问首元素。
// 名称：front
// 地址：0x288544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::front() */

int __thiscall std::string::front(string *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}
