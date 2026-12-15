// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b5d4、FUN_0004c014，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e4e8
// 地址：0x4e4e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e4e8(int *param_1)

{
  FUN_0004b5d4();
  if ((int)((uint)*(byte *)(*param_1 + 0xb4) << 0x1b) < 0) {
    return;
  }
  FUN_0004c014(param_1);
  return;
}
