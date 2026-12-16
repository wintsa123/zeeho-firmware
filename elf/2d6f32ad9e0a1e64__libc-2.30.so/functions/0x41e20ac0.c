// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e20a80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e20ac0
// 地址：0x41e20ac0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20ac0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  puVar4 = *(uint **)(iVar5 + 0x10);
  puVar2 = puVar4 + 1;
  *(uint **)(iVar5 + 0x10) = puVar2;
  if (*(uint **)(iVar5 + 0x14) < puVar2) {
    *(uint **)(iVar5 + 0x10) = puVar4;
    *(undefined4 *)(iVar5 + 0x1c) = 1;
    iVar1 = FUN_41e20a80(iVar5,0,puVar2,1,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    puVar4 = *(uint **)(iVar5 + 0x10);
    *(uint **)(iVar5 + 0x10) = puVar4 + 1;
  }
  uVar3 = *param_2;
  *puVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
  return 1;
}
