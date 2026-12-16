// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc、FUN_0002ccb0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002cd58
// 地址：0x2cd58
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002cd58(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_1c [2];

  iVar6 = *(int *)(param_1 + 0x290);
  local_1c[0] = 0;
  if (iVar6 == 0) {
    return 0;
  }
  puVar4 = *(undefined4 **)(iVar6 + 0xb90);
  iVar5 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)ft_mem_alloc(*(undefined4 *)(param_1 + 100),0x20,local_1c);
    if (local_1c[0] != 0) {
      return local_1c[0];
    }
    uVar1 = FUN_0002ccb0(iVar6,*(undefined4 *)(iVar6 + 0x52c));
    uVar2 = *(undefined4 *)(iVar6 + 0x530);
    *puVar4 = uVar1;
    uVar1 = FUN_0002ccb0(iVar6,uVar2);
    uVar2 = *(undefined4 *)(iVar6 + 0x538);
    puVar4[1] = uVar1;
    uVar1 = FUN_0002ccb0(iVar6,uVar2);
    uVar2 = *(undefined4 *)(iVar6 + 0x53c);
    puVar4[2] = uVar1;
    uVar1 = FUN_0002ccb0(iVar6,uVar2);
    uVar2 = *(undefined4 *)(iVar6 + 0x540);
    puVar4[3] = uVar1;
    uVar1 = FUN_0002ccb0(iVar6,uVar2);
    puVar4[5] = *(undefined4 *)(iVar6 + 0x548);
    puVar4[4] = uVar1;
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(iVar6 + 0x544);
    uVar1 = *(undefined4 *)(iVar6 + 0x550);
    *(short *)((int)puVar4 + 0x1a) = (short)*(undefined4 *)(iVar6 + 0x54c);
    *(short *)(puVar4 + 7) = (short)uVar1;
    *(undefined4 **)(iVar6 + 0xb90) = puVar4;
    iVar5 = local_1c[0];
  }
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *param_2 = *puVar4;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  param_2[4] = puVar4[4];
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  return iVar5;
}
