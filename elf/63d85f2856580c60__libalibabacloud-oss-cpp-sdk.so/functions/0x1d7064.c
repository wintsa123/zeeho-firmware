// 功能：实现 wait<AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::{lambda()#1}>：查询、读取或获取所需数据；调用 Acquire、lambda、_lambda、FUN_001d6a42、std::condition_variable::wait，包含循环遍历，返回处理结果。
// 名称：wait<AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::{lambda()#1}>
// 地址：0x1d7064
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::condition_variable::wait<AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::{lambda()#1}>(std::unique_lock<std::mutex>&,
   AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::{lambda()#1}) */

void __thiscall
std::condition_variable::wait<AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::_lambda()_1_>
          (condition_variable *this,undefined4 param_1,undefined4 param_3)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  condition_variable *local_c;

  local_14 = param_3;
  local_10 = param_1;
  local_c = this;
  while (cVar1 = FUN_001d6a42(&local_14), cVar1 != '\x01') {
    std::condition_variable::wait((unique_lock *)local_c);
  }
  return;
}
