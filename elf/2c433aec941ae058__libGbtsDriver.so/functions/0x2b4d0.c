// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_CsrPmemAlloc、memcpy、driver_CsrHciCommandReqSend，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b4d0
// 地址：0x2b4d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002b4d0(undefined2 param_1,size_t param_2,void *param_3)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)driver_CsrPmemAlloc(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    memcpy((void *)((int)puVar1 + 3),param_3,param_2);
  }
  driver_CsrHciCommandReqSend(param_2 + 3,puVar1);
  return;
}
