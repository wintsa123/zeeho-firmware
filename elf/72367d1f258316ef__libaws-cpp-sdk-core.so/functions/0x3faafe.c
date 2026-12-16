// 功能：给 weak_ptr<InputStream> 赋观察目标：use_count 为 0 时保存 InputStream 裸指针并复制弱计数。
// 名称：_M_assign
// 地址：0x3faafe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Io::InputStream,
   (__gnu_cxx::_Lock_policy)2>::_M_assign(Aws::Crt::Io::InputStream*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) */

void __thiscall
std::__weak_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2> *this,
          InputStream *param_1,__shared_count *param_2)

{
  int iVar1;

  iVar1 = use_count(this);
  if (iVar1 == 0) {
    *(InputStream **)this = param_1;
    __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
              ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),param_2);
  }
  return;
}
