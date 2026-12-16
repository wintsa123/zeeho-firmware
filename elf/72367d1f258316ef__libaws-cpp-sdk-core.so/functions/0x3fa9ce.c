// 功能：把 StdIOStreamInputStream 的 this 指针与控制块写入 enable_shared_from_this 弱引用，供 shared_from_this 使用。
// 名称：_M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>
// 地址：0x3fa9ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::enable_shared_from_this<Aws::Crt::Io::InputStream>::_M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>(Aws::Crt::Io::StdIOStreamInputStream*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) const */

void __thiscall
std::enable_shared_from_this<Aws::Crt::Io::InputStream>::
_M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>
          (enable_shared_from_this<Aws::Crt::Io::InputStream> *this,StdIOStreamInputStream *param_1,
          __shared_count *param_2)

{
  __weak_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2>::_M_assign
            ((__weak_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2> *)this,
             (InputStream *)param_1,param_2);
  return;
}
