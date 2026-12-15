// 功能：判断一段内存是否全部等于指定字节值，是返回1否则0。
// 名称：mem_is_value
// 地址：0x5478c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 mem_is_value(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  if (param_2 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 != param_3) {
        return 0;
      }
    } while (pbVar1 != (byte *)(param_1 + (param_2 - 1U & 0xffff)));
  }
  return 1;
}
