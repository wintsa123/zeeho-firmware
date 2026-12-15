// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004a97c
// 地址：0x4a97c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004a97c(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_1c [2];

  iVar1 = ft_mem_alloc(*(undefined4 *)(param_3 + 0x34),0x120,local_1c);
  if (local_1c[0] == 0) {
    uVar4 = *param_2;
    puVar2 = (undefined2 *)(iVar1 + 0x1e);
    uVar3 = param_2[1];
    *(uint *)(iVar1 + 0x1c) = param_2[2] & 0xffffff80;
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    *(undefined4 *)(iVar1 + 0x18) = uVar3;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0xffff;
    } while (puVar2 != (undefined2 *)(iVar1 + 0x11e));
  }
  *param_1 = iVar1;
  return;
}
