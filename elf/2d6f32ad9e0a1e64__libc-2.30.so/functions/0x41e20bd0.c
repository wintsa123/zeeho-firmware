// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e20a38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20bd0
// 地址：0x41e20bd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20bd0(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint local_c;

  iVar4 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar4 + 0x34) < 4) ||
     (puVar3 = *(uint **)(iVar4 + 0x2c), *(int *)(iVar4 + 0x30) - (int)puVar3 < 4)) {
    iVar4 = FUN_41e20a38(param_1,&local_c);
    uVar1 = 0;
    if (iVar4 != 0) {
      *param_2 = local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
                 local_c >> 0x18;
      return 1;
    }
  }
  else {
    uVar2 = *puVar3;
    uVar1 = 1;
    *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    *(uint **)(iVar4 + 0x2c) = puVar3 + 1;
    *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + -4;
  }
  return uVar1;
}
