// 功能：less：执行函数调用运算。
// 名称：operator()
// 地址：0x21925c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::less<unsigned long long>::TEMPNAMEPLACEHOLDERVALUE(unsigned long long const&, unsigned long
   long const&) const */

bool __thiscall
std::less<unsigned_long_long>::operator()
          (less<unsigned_long_long> *this,ulonglong *param_1,ulonglong *param_2)

{
  bool bVar1;

  bVar1 = *(uint *)((int)param_2 + 4) <= *(uint *)((int)param_1 + 4);
  if (*(uint *)((int)param_1 + 4) == *(uint *)((int)param_2 + 4)) {
    bVar1 = (uint)*param_2 <= (uint)*param_1;
  }
  return !bVar1;
}
