// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016f84、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_00015d2c_1_0002c5b0，读写参数对象字段，返回处理结果。
// 名称：FUN_00013214
// 地址：0x13214
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013214(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_40 [8];
  undefined **local_38 [2];
  undefined4 local_30;
  undefined4 local_28;
  undefined1 auStack_24 [12];

  FUN_00016f84(local_38);
  local_30 = param_2;
  local_28 = param_3;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_40,*(int **)(param_1 + 8),local_38);
  FUN_00012d9e(auStack_40);
  local_38[0] = &PTR_FUN_00015d2c_1_0002c5b0;
  FUN_00012d8e(auStack_24);
  return 0;
}
