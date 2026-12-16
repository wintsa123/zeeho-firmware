// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470、std::__cxx11::string::data、std::__cxx11::string::length、FUN_001bbe5c，读写参数对象字段。
// 名称：FUN_001bc71c
// 地址：0x1bc71c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001bc71c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_001be470(param_1,4,1,param_4,param_2);
  uVar1 = std::__cxx11::string::data();
  uVar2 = std::__cxx11::string::length();
  uVar1 = FUN_001bbe5c(uVar1,uVar2);
  *param_1 = uVar1;
  return param_1;
}
