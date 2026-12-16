// 功能：内部函数：作为内部辅助例程执行数据处理；调用 load、size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d6a42
// 地址：0x1d6a42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d6a42(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 0x58),5);
  if ((iVar1 == 0) &&
     (iVar1 = std::vector<void*,std::allocator<void*>>::size
                        ((vector<void*,std::allocator<void*>> *)*param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
