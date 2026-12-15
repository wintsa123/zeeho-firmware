// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a458
// 地址：0x6a458
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006a458(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;

  iVar2 = *param_1;
  if (param_3 + iVar2 < 0x101) {
    __n = 0;
    iVar4 = param_3;
  }
  else {
    iVar1 = 0;
    do {
      iVar3 = 0x100 - iVar2;
      __n = iVar3 * 2;
      iVar4 = param_3 - iVar3;
      memcpy((void *)((int)param_1 + iVar2 * 2 + 0x24),(void *)(param_2 + iVar1 * 2),__n);
      *param_1 = 0;
      iVar2 = 0;
      iVar1 = iVar3;
    } while (0x100 < iVar4);
  }
  memcpy((void *)((int)param_1 + iVar2 * 2 + 0x24),(void *)(param_2 + __n),iVar4 << 1);
  *param_1 = *param_1 + iVar4;
  return;
}
