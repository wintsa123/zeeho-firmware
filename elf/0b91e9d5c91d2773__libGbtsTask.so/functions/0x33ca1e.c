// 功能：内嵌驱动 0x1b500，用两字节操作码和一字节长度封装 HCI 命令，复制载荷并发出请求后登记超时回调。
// 名称：FUN_0033ca1e
// 地址：0x33ca1e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2b500。
void FUN_0033ca1e(undefined2 param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  if (DAT_00143ba4 != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00143ba4,0,0,*(code **)(g_profile_func + 0x78),param_4)
    ;
    DAT_00143ba4 = 0;
  }
  puVar1 = (undefined2 *)driver_CsrPmemAlloc(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    memcpy((void *)((int)puVar1 + 3),param_3,param_2);
  }
  driver_CsrHciCommandReqSend(param_2 + 3,puVar1);
  DAT_00143ba4 = (**(code **)(g_profile_func + 0x74))(2000000,0x2b9b9,0);
  return;
}
