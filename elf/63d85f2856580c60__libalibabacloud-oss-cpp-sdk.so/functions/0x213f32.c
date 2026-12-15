// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、FUN_002255ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00213f32
// 地址：0x213f32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00213f32(int param_1)

{
  char cVar1;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    FUN_002255ea(param_1 + 8);
  }
  return;
}
