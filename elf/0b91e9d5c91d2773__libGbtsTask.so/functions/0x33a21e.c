// 功能：内嵌驱动 0x18d00，为消息分配载荷长度加 8 的缓冲，写入类型和长度并清两个半字，再复制载荷。
// 名称：FUN_0033a21e
// 地址：0x33a21e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28d00。
undefined2 * FUN_0033a21e(undefined2 param_1,void *param_2,size_t param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)driver_CsrPmemAlloc(param_3 + 8);
  puVar1[2] = 0;
  puVar1[1] = (short)param_3;
  puVar1[3] = 0;
  *puVar1 = param_1;
  memcpy(puVar1 + 4,param_2,param_3);
  return puVar1;
}
