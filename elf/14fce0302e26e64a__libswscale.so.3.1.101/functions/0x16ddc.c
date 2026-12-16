// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffff、0xff00。
// 名称：FUN_00016ddc
// 地址：0x16ddc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016ddc(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  uint *puVar2;
  uint *puVar1;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *param_6;
  iVar7 = param_6[1];
  iVar6 = param_6[2];
  if (0 < param_5) {
    puVar4 = (ushort *)(param_1 + -2);
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      uVar3 = *puVar1 >> 8;
      puVar4 = puVar4 + 1;
      *puVar4 = (ushort)(iVar6 * 0x100 * ((int)uVar3 >> 0x10) +
                         iVar5 * 0x100 * ((*puVar1 & 0xffff) >> 8) + iVar7 * (uVar3 & 0xff00) +
                         0x8010000 >> 0x11);
      puVar1 = puVar2;
    } while (param_2 + param_5 != puVar2);
  }
  return;
}
