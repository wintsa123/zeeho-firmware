// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x228fde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* decltype ((get<0>)((forward<std::pair<std::thread::id const, std::thread> const&>)({parm#1})))
   std::__detail::_Select1st::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::thread::id const, std::thread>
   const&) const */

type * __thiscall std::__detail::_Select1st::operator()(_Select1st *this,pair *param_1)

{
  pair *ppVar1;
  type *ptVar2;

  ppVar1 = forward<std::pair<std::thread::id_const,std::thread>const&>((type *)param_1);
  ptVar2 = get<0u,std::thread::id_const,std::thread>(ppVar1);
  return ptVar2;
}
