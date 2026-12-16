// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000206ac，操作全局量 DAT_001718ec，根据条件分支处理。
// 名称：FUN_000208cc
// 地址：0x208cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000208cc(int param_1)

{
  if (DAT_001718ec <= param_1) {
    FUN_000206ac();
  }
  return;
}
