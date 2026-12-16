// 功能：获取本地已发送 RST_STREAM 错误码：若保存的两个字段均为 -1 则返回错误 0x80e，否则输出已发送的错误码
// 名称：FUN_00441b24
// 地址：0x441b24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441b24(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x184) == -1 && *(int *)(param_1 + 0x180) == -1) {
    uVar1 = FUN_0043fe40(0x80e);
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x180);
    uVar1 = 0;
  }
  return uVar1;
}
