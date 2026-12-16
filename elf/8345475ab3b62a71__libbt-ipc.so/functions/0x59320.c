// 功能：提交 PIN 码应答：保存 PIN 码长度和对端地址到 HCI 栈上下文，置位待发送标志 0x80000 后运行状态机。
// 名称：lib_gap_pin_code_response
// 地址：0x59320
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_pin_code_response(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  *(undefined4 *)(DAT_00159b68 + 0x2c) = param_2;
  *(undefined4 *)(iVar1 + 0x343) = *param_1;
  *(undefined2 *)(iVar1 + 0x347) = *(undefined2 *)(param_1 + 1);
  if ((int)(*(uint *)(iVar1 + 0x34c) << 0xc) < 0) {
    return;
  }
  *(uint *)(iVar1 + 0x34c) = *(uint *)(iVar1 + 0x34c) | 0x80000;
  FUN_00058010();
  return;
}
