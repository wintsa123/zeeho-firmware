// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021d13a、FUN_0021a30c、std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>、shared_ptr，返回处理结果。
// 名称：FUN_0021cecc
// 地址：0x21cecc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_0021cecc(shared_ptr<std::iostream> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  shared_ptr asStack_10 [8];

  uVar1 = FUN_0021d13a(param_2);
  FUN_0021a30c(asStack_10,uVar1);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(param_1,asStack_10);
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_10);
  return param_1;
}
