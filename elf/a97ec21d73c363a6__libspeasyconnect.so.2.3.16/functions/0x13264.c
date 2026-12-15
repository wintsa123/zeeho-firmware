// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017024、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_00015cfc_1_0002c770，读写参数对象字段，返回处理结果。
// 名称：FUN_00013264
// 地址：0x13264
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013264(int param_1,undefined4 param_2)

{
  undefined1 auStack_38 [8];
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 auStack_24 [16];

  FUN_00017024(local_30);
  local_28 = param_2;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_38,*(int **)(param_1 + 8),local_30);
  FUN_00012d9e(auStack_38);
  local_30[0] = &PTR_FUN_00015cfc_1_0002c770;
  FUN_00012d8e(auStack_24);
  return 0;
}
