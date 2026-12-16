// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Io::InputStream,void>
// 地址：0x3ffc10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr<Aws::Crt::Io::InputStream,
   void>(std::weak_ptr<Aws::Crt::Io::InputStream> const&) */

shared_ptr<Aws::Crt::Io::InputStream> * __thiscall
std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr<Aws::Crt::Io::InputStream,void>
          (shared_ptr<Aws::Crt::Io::InputStream> *this,weak_ptr *param_1)

{
  __shared_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Io::InputStream,void>
            ((__shared_ptr<Aws::Crt::Io::InputStream,(__gnu_cxx::_Lock_policy)2> *)this,
             (__weak_ptr *)param_1);
  return this;
}
