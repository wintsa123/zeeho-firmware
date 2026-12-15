// 功能：string：访问末尾元素。
// 名称：back
// 地址：0x287a80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::back() const */

int __thiscall std::string::back(string *this)

{
  return *(int *)this + *(int *)(*(int *)this + -0xc) + -1;
}
