// 功能：获取对端 RST_STREAM 错误码：若保存的两个字段均为 -1 则返回错误 0x80e，否则输出接收到的错误码
// 名称：FUN_00441ae4
// 地址：0x441ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441ae4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x18c) == -1 && *(int *)(param_1 + 0x188) == -1) {
    uVar1 = FUN_0043fe40(0x80e);
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x188);
    uVar1 = 0;
  }
  return uVar1;
}
