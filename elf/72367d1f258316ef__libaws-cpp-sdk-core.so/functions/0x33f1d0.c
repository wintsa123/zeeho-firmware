// 功能：时间戳解析器基类构造函数：设置基类虚表、保存输入字符串指针、把错误标志置 1，并清零 tm 与 7 字节时区缓冲。
// 名称：FUN_0033f1d0
// 地址：0x33f1d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033f1d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  *param_1 = &DAT_0065d5b0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 0xe) = 1;
  CreateZeroedTm();
  param_1[3] = local_48;
  param_1[4] = uStack_44;
  param_1[5] = uStack_40;
  param_1[6] = uStack_3c;
  param_1[7] = local_38;
  param_1[8] = uStack_34;
  param_1[9] = uStack_30;
  param_1[10] = uStack_2c;
  param_1[0xb] = local_28;
  param_1[0xc] = uStack_24;
  param_1[0xd] = uStack_20;
  memset((void *)((int)param_1 + 0x39),0,7);
  return param_1;
}
