// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN_00011648，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011684
// 地址：0x11684
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_00011684(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[2];
  if (iVar3 == 0) {
    iVar4 = *param_1 + 1;
    *param_1 = iVar4;
    pvVar1 = realloc((void *)param_1[1],iVar4 * 0xc);
    puVar2 = (undefined4 *)((iVar4 * 0xc - 0xcU) + (int)pvVar1);
    param_1[1] = (int)pvVar1;
  }
  else {
    iVar4 = iVar3 + 1;
    puVar2 = (undefined4 *)(param_1[1] + iVar3 * 0xc);
    param_1[2] = *(int *)(param_1[1] + iVar3 * 0xc);
  }
  *puVar2 = 0xffffffff;
  puVar2[1] = 0xffffffff;
  puVar2[2] = 0;
  FUN_00011648(param_1,iVar4,param_2,puVar2,param_4);
  return iVar4;
}
