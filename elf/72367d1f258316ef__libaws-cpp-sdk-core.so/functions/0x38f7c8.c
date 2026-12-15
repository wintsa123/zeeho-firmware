// 功能：返回当前全局日志系统接口指针（未初始化时为空）。
// 名称：GetLogSystem
// 地址：0x38f7c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::GetLogSystem() */

undefined4 Aws::Utils::Logging::GetLogSystem(void)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                      *)&DAT_00689204);
  return uVar1;
}
