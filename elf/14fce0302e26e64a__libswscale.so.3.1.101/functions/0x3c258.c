// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c258
// 地址：0x3c258
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003c258(int param_1,undefined4 *param_2,uint *param_3,int param_4,int param_5,int *param_6,
                uint *param_7)

{
  uint uVar1;
  void *pvVar2;
  size_t __n;
  size_t sVar3;
  int iVar4;
  void *__src;
  uint uVar5;

  uVar1 = *param_3;
  uVar5 = *param_7;
  if (uVar5 == uVar1 && 0 < (int)uVar1) {
    memcpy((void *)(param_4 * uVar5 + *param_6),(void *)*param_2,param_5 * uVar5);
    return param_5;
  }
  __src = (void *)*param_2;
  if ((int)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  pvVar2 = (void *)(param_4 * uVar5 + *param_6);
  sVar3 = 0;
  do {
    __n = sVar3;
    sVar3 = __n + *(int *)(param_1 + 8);
    if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < (int)sVar3) break;
  } while ((int)sVar3 <= (int)uVar1);
  if (0 < param_5) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      pvVar2 = memcpy(pvVar2,__src,__n);
      pvVar2 = (void *)((int)pvVar2 + *param_7);
      __src = (void *)((int)__src + *param_3);
    } while (param_5 != iVar4);
  }
  return param_5;
}
