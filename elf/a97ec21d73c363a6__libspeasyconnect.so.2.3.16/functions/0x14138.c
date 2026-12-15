// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018f3c、FUN_00012d9e、FUN_00012d8e、std::__cxx11::string::_M_dispose，操作全局量 PTR_FUN_000196d0_1_0002c8b8，读写参数对象字段，返回处理结果。
// 名称：FUN_00014138
// 地址：0x14138
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00014138(int param_1,char *param_2)

{
  undefined1 auStack_4c [8];
  undefined **local_44;
  undefined *local_40;
  string asStack_3c [24];
  undefined1 auStack_24 [16];

  FUN_00018f3c(&local_44);
  std::__cxx11::string::operator=(asStack_3c,param_2);
  (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_4c,*(int **)(param_1 + 0x10),&local_44);
  FUN_00012d9e(auStack_4c);
  local_44 = &PTR_FUN_000196d0_1_0002c8b8;
  FUN_00012d8e(auStack_24);
  local_40 = &__cxxabiv1::__class_type_info::vtable;
  std::__cxx11::string::_M_dispose();
  return 0;
}
