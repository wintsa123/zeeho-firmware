// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018de8、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_0001891c_1_0002c978，读写参数对象字段，返回处理结果。
// 名称：FUN_00014080
// 地址：0x14080
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00014080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_50 [8];
  undefined **local_48 [2];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  FUN_00018de8(local_48);
  local_40 = param_2;
  local_38 = param_3;
  local_30 = param_4;
  (**(code **)(**(int **)(param_1 + 0x10) + 8))(auStack_50,*(int **)(param_1 + 0x10),local_48);
  FUN_00012d9e(auStack_50);
  local_48[0] = &PTR_FUN_0001891c_1_0002c978;
  FUN_00012d8e(auStack_2c);
  return 0;
}
