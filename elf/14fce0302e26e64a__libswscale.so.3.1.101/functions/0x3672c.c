// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0003672c
// 地址：0x3672c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003672c(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  if (0 < param_5) {
    puVar3 = param_3 + param_4;
    iVar4 = param_1 + 2;
    do {
      uVar1 = *(undefined1 *)(iVar4 + param_2 + -2);
      *puVar3 = uVar1;
      puVar3[3] = uVar1;
      param_3[3] = uVar1;
      *param_3 = uVar1;
      param_3[1] = *(undefined1 *)(iVar4 + -2);
      bVar2 = *(byte *)(iVar4 + param_2 + -1);
      iVar5 = iVar4 + 2;
      puVar3[4] = bVar2;
      uVar1 = (undefined1)((uint)*(byte *)(iVar4 + -2) + (uint)bVar2 >> 1);
      puVar3[1] = uVar1;
      param_3[4] = uVar1;
      uVar1 = *(undefined1 *)(iVar4 + -1);
      puVar3[2] = uVar1;
      param_3[5] = uVar1;
      param_3[2] = uVar1;
      puVar3[5] = uVar1;
      puVar3 = puVar3 + 6;
      iVar4 = iVar5;
      param_3 = param_3 + 6;
    } while (iVar5 != (param_5 - 1U & 0xfffffffe) + 4 + param_1);
  }
  return;
}
