// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab19c、FUN_41bab226，读写参数对象字段。
// 名称：FUN_41bab374
// 地址：0x41bab374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab374(int param_1,byte param_2)

{
  uint local_18 [4];

  local_18[0] = (uint)param_2;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[1] = 0;
  FUN_41bab19c(param_1 + 0x10,local_18);
  FUN_41bab226(param_1 + 0x10);
  return;
}
