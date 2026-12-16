// 功能：内部函数：作为内部辅助例程执行数据处理；调用 size，返回处理结果。
// 名称：FUN_001d6882
// 地址：0x1d6882
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d6882(undefined4 *param_1)

{
  int iVar1;

  iVar1 = std::vector<void*,std::allocator<void*>>::size
                    ((vector<void*,std::allocator<void*>> *)*param_1);
  return iVar1 == *(int *)param_1[1];
}
