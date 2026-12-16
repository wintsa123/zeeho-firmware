// 功能：记录 TLS 协商结束时间，按结果把协商状态置为完成或失败
// 名称：aws_on_tls_negotiation_completed
// 地址：0x46f522
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_on_tls_negotiation_completed(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  aws_channel_current_clock_time
            (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),param_1 + 0x58);
  return;
}
