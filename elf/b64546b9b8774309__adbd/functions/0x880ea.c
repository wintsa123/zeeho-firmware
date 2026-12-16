// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memcpy，使用字符串 "hm_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000880ea
// 地址：0x880ea
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000880ea(int param_1,int *param_2)

{
  int iVar1;
  size_t *psVar2;
  int iVar3;

  psVar2 = *(size_t **)(param_1 + 0x14);
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      iVar1 = FUN_00029df8(*psVar2,"hm_ameth.c",0x7d);
      *param_2 = iVar1;
    }
    memcpy((void *)*param_2,(void *)psVar2[2],*psVar2);
    if (iVar3 != 0) {
      *param_2 = *psVar2 + *param_2;
    }
  }
  return *psVar2;
}
