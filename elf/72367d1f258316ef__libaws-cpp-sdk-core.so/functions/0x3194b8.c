// 功能：返回全局默认 ClientBootstrap 共享指针所管理的裸指针
// 名称：GetDefaultClientBootstrap
// 地址：0x3194b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::GetDefaultClientBootstrap() */

undefined4 Aws::GetDefaultClientBootstrap(void)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2> *)
                     &DAT_0068824c);
  return uVar1;
}
