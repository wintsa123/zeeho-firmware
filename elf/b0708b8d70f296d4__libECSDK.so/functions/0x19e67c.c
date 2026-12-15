// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0019e67c
// 地址：0x19e67c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019e67c(void *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = memset(param_1,0,0x168);
  *puVar1 = param_2;
  return;
}
