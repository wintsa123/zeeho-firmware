// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::ostringstream::ostringstream、std::ios::rdbuf、std::__cxx11::ostringstream::str、std::__cxx11::string::data、std::__cxx11::string::size，读写参数对象字段，返回处理结果。
// 名称：FUN_001bb6fc
// 地址：0x1bb6fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb6fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  streambuf *psVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_fc [4];
  string asStack_f8 [24];
  ostringstream aoStack_e0 [200];
  int local_18;
  int local_14;

  std::__cxx11::ostringstream::ostringstream(aoStack_e0);
  psVar1 = (streambuf *)std::ios::rdbuf();
  std::ostream::operator<<((ostream *)aoStack_e0,psVar1);
  std::__cxx11::ostringstream::str();
  local_14 = std::__cxx11::string::data();
  local_18 = std::__cxx11::string::size();
  local_18 = local_14 + local_18;
  uVar2 = (**(code **)(*param_1 + 8))(param_1);
  FUN_001c4c96(auStack_fc,uVar2);
  piVar3 = (int *)FUN_001c4cf8(auStack_fc);
  uVar2 = (**(code **)(*piVar3 + 8))(piVar3,local_14,local_18,param_3,param_4);
  FUN_001c4cb4(auStack_fc);
  std::__cxx11::string::~string(asStack_f8);
  std::__cxx11::ostringstream::~ostringstream(aoStack_e0);
  return uVar2;
}
