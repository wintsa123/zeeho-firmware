// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、strlen、FUN_0006fa9c、FUN_0003d850，使用字符串 "bss_mem.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006fab2
// 地址：0x6fab2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006fab2(char *param_1,size_t param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t *psVar3;

  if (param_1 == (char *)0x0) {
    FUN_00020326(0x20,0x7e,0x73,"bss_mem.c",100);
    iVar2 = 0;
  }
  else {
    if ((int)param_2 < 0) {
      param_2 = strlen(param_1);
    }
    uVar1 = FUN_0006fa9c();
    iVar2 = FUN_0003d850(uVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      psVar3 = *(size_t **)(iVar2 + 0x20);
      psVar3[1] = (size_t)param_1;
      *psVar3 = param_2;
      psVar3[2] = param_2;
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x200;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
  }
  return iVar2;
}
