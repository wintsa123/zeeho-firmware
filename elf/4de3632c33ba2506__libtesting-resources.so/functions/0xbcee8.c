// 功能：返回注入给死亡测试子进程的参数列表（GetInjectableArgvs）。
// 名称：GetArgvsForDeathTestChildProcess[abi:cxx11]
// 地址：0xbcee8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExecDeathTest::GetArgvsForDeathTestChildProcess[abi:cxx11]() */

ExecDeathTest * __thiscall
testing::internal::ExecDeathTest::GetArgvsForDeathTestChildProcess_abi_cxx11_(ExecDeathTest *this)

{
  GetInjectableArgvs_abi_cxx11_((internal *)this);
  return this;
}
