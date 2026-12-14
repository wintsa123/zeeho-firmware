// 功能：把 +4 字段地址追加到 +0x20 处的字段指针向量。
// 名称：FUN_00017684
// 地址：0x17684
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00017684(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = param_1 + 4;
  uStack_8 = param_3;
  FUN_00014c7c(param_1 + 0x20,&local_c,param_3,local_c,param_1);
  return;
}
