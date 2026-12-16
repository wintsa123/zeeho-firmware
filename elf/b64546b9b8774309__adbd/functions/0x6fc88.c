// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0003da06、FUN_0003d528、memcpy，使用字符串 "bss_mem.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006fc88
// 地址：0x6fc88
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0006fc88(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t local_c;

  local_c = 0xffffffff;
  piVar2 = *(int **)(param_1 + 0x20);
  if (param_2 == (void *)0x0) {
    FUN_00020326(0x20,0x75,0x73,"bss_mem.c",0xb2);
  }
  else if ((*(uint *)(param_1 + 0x14) & 0x200) == 0) {
    FUN_0003da06(param_1,0xf);
    iVar3 = *piVar2;
    iVar1 = FUN_0003d528(piVar2,param_3 + iVar3);
    if (iVar1 == param_3 + iVar3) {
      memcpy((void *)(iVar3 + piVar2[1]),param_2,param_3);
      local_c = param_3;
    }
  }
  else {
    FUN_00020326(0x20,0x75,0x7e,"bss_mem.c",0xb7);
  }
  return local_c;
}
