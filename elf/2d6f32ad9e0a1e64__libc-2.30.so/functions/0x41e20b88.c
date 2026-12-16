// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e20a38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20b88
// 地址：0x41e20b88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20b88(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint local_14 [2];

  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar4 + 0x34);
  if ((iVar2 < 4) || (puVar3 = *(uint **)(iVar4 + 0x2c), *(int *)(iVar4 + 0x30) - (int)puVar3 < 4))
  {
    iVar2 = FUN_41e20a38(param_1,local_14);
    uVar1 = 0;
    if (iVar2 != 0) {
      *param_2 = local_14[0] << 0x18 | (local_14[0] >> 8 & 0xff) << 0x10 |
                 (local_14[0] >> 0x10 & 0xff) << 8 | local_14[0] >> 0x18;
      return 1;
    }
  }
  else {
    uVar5 = *puVar3;
    uVar1 = 1;
    *param_2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
    *(int *)(iVar4 + 0x34) = iVar2 + -4;
    *(uint **)(iVar4 + 0x2c) = puVar3 + 1;
  }
  return uVar1;
}
