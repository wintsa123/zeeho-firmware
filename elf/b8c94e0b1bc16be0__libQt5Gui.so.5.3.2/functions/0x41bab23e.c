// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baae6a、FUN_41bab19c、FUN_41bab226，读写参数对象字段。
// 名称：FUN_41bab23e
// 地址：0x41bab23e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab23e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_2);
  local_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  local_14 = FUN_41baae6a(param_1,param_3);
  local_10 = 0;
  uStack_c = 0;
  local_18 = local_18 & 0xff;
  FUN_41bab19c(param_1 + 0x10,&local_18);
  FUN_41bab226(param_1 + 0x10);
  return;
}
