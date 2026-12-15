// 功能：判断客户端流是否成功升级协议：仅当流状态字段 offset 0x30 等于 3 且响应消息状态码为 200 时返回 1，否则返回 0
// 名称：FUN_0042a828
// 地址：0x42a828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042a828(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x30) == 3) {
    if (*(int *)(param_1 + 0xa8) == 0) {
      uVar1 = 0;
    }
    else if (**(int **)(param_1 + 0xa8) == 200) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
