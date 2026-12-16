// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_socket_get_fd、FUN_000256e0、FUN_000dab06，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dab7c
// 地址：0xdab7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dab7c(uint *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = *param_1 ^ 0x88888889;
  }
  nl_socket_get_fd(*param_1);
  FUN_000256e0();
  FUN_000dab06(param_1);
  return;
}
