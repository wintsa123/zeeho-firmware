// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000143d4
// 地址：0x143d4
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

uint FUN_000143d4(int *param_1,size_t param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  void *__src;
  uint local_14;

  uVar1 = 0;
  local_14 = 0;
  if (param_3 != 1) {
    __src = (void *)*param_1;
    memcpy(&local_14,__src,param_2);
    *param_1 = param_2 + (int)__src;
    return local_14;
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    pbVar2 = (byte *)*param_1;
    pbVar4 = pbVar2;
    do {
      pbVar3 = pbVar4 + 1;
      *param_1 = (int)pbVar3;
      uVar1 = (uint)*pbVar4 | uVar1 << 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar2 + (param_2 - 1 & 0xff) + 1);
  }
  return uVar1;
}
