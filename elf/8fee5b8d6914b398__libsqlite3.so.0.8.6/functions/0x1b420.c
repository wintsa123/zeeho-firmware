// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b420
// 地址：0x1b420
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b420(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  byte *__src;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  size_t __n;

  __src = (byte *)*param_2;
  bVar3 = *__src;
  pbVar2 = __src;
  if (bVar3 != 0) {
    do {
      bVar4 = bVar3 & 0x80;
      pbVar2 = pbVar2 + 1;
      bVar3 = *pbVar2;
    } while (bVar3 != 0 || bVar4 != 0);
  }
  __n = (int)(pbVar2 + 1) - (int)__src;
  pvVar1 = memcpy((void *)*param_1,__src,__n);
  *param_1 = (int)pvVar1 + __n;
  *param_2 = pbVar2 + 1;
  return;
}
