// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0007203c，使用字符串 "WPS: Clear WPS network from timeout"。
// 名称：FUN_0007213c
// 地址：0x7213c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007213c(undefined4 param_1)

{
  FUN_000204c8(2,"WPS: Clear WPS network from timeout");
  FUN_0007203c(param_1);
  return;
}
