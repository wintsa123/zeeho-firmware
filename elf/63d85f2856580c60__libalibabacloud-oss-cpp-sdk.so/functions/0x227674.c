// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::Executor::Executor、atomic、unordered_map，操作全局量 PTR_FUN_002276b4_1_00272344，读写参数对象字段，返回处理结果。
// 名称：FUN_00227674
// 地址：0x227674
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Executor * FUN_00227674(Executor *param_1)

{
  AlibabaCloud::OSS::Executor::Executor(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002276b4_1_00272344;
  std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::atomic
            ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(param_1 + 4),0);
  std::
  unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
  ::unordered_map((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                   *)(param_1 + 8));
  return param_1;
}
