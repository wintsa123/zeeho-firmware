// 功能：返回全局默认 TlsConnectionOptions 共享指针所管理的裸指针
// 名称：GetDefaultTlsConnectionOptions
// 地址：0x3194f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::GetDefaultTlsConnectionOptions() */

undefined4 Aws::GetDefaultTlsConnectionOptions(void)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2> *)
                     &DAT_00688254);
  return uVar1;
}
