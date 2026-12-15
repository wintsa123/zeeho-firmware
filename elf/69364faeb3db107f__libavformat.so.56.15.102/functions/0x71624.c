// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段，返回处理结果。
// 名称：FUN_00071624
// 地址：0x71624
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00071624(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = *(uint *)(param_1 + 0x18);
  iVar3 = 1 << (uVar2 & 0xff);
  uVar4 = iVar3 - 1;
  uVar5 = ((0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) - 1) +
          (uint)(iVar3 != 0);
  iVar3 = uVar5 + CARRY4(uVar4,-((int)uVar5 >> 0x1f));
  uVar2 = uVar4 + -((int)uVar5 >> 0x1f) >> 1 | iVar3 * -0x80000000;
  uVar1 = *(uint *)(param_1 + 8) - uVar2;
  iVar3 = (*(int *)(param_1 + 0xc) - (iVar3 >> 1)) - (uint)(*(uint *)(param_1 + 8) < uVar2);
  uVar4 = uVar4 & param_3 - uVar1;
  return CONCAT44(iVar3 + (uVar5 & (param_4 - iVar3) - (uint)(param_3 < uVar1)) +
                  (uint)CARRY4(uVar1,uVar4),uVar1 + uVar4);
}
