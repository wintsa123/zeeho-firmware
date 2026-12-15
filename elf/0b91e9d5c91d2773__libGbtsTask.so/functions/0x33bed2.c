// 功能：内嵌驱动 0x1a9b4，以当前 H4 实例和类型 7 转交输入消息给 CsrH4MsgSend。
// 名称：FUN_0033bed2
// 地址：0x33bed2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2a9b4。
void FUN_0033bed2(undefined4 param_1)

{
  CsrH4MsgSend(CsrH4Inst,param_1,7);
  return;
}
