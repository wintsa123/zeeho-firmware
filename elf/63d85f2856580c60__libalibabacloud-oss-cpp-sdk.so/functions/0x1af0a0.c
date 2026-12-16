// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afb82、FUN_001ac782、std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>、shared_ptr，返回处理结果。
// 名称：FUN_001af0a0
// 地址：0x1af0a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_001af0a0(shared_ptr<std::iostream> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  shared_ptr asStack_10 [8];

  uVar1 = FUN_001afb82(param_2);
  FUN_001ac782(asStack_10,uVar1);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(param_1,asStack_10);
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_10);
  return param_1;
}
