// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c3bc
// 地址：0x2c3bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c3bc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;
  int local_1c [2];

  local_1c[0] = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar2 = ft_mem_realloc(param_3,2,0,1,0,local_1c);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar5 = 0;
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
  }
  else {
    uVar5 = 0;
    puVar6 = *(ushort **)(param_1 + 8);
    do {
      puVar3 = puVar6 + 1;
      if (uVar5 < *puVar6) {
        uVar5 = (uint)*puVar6;
      }
      puVar6 = puVar3;
    } while (*(ushort **)(param_1 + 8) + param_2 != puVar3);
    iVar1 = ft_mem_realloc(param_3,2,0,uVar5 + 1,0,local_1c);
    *(int *)(param_1 + 0xc) = iVar1;
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    iVar4 = param_2 + -1;
    if (-1 < iVar4) {
      puVar6 = (ushort *)(param_2 * 2 + *(int *)(param_1 + 8));
      do {
        puVar6 = puVar6 + -1;
        *(short *)(iVar1 + (uint)*puVar6 * 2) = (short)iVar4;
        bVar7 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar7);
    }
  }
  *(uint *)(param_1 + 0x10) = uVar5;
  *(int *)(param_1 + 0x14) = param_2;
  return 0;
}
