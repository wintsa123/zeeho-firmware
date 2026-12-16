// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00028d00
// 地址：0x28d00
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined2 * FUN_00028d00(undefined2 param_1,void *param_2,size_t param_3)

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
