// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002beda
// 地址：0x2beda
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

ushort * FUN_0002beda(ushort *param_1,int param_2,uint param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;

  puVar3 = param_1;
  while( true ) {
    if ((int)param_1 + (param_2 - (int)puVar3) < 4) {
      return (ushort *)0x0;
    }
    puVar2 = puVar3 + 2;
    uVar1 = puVar3[1];
    if ((int)param_1 + (param_2 - (int)puVar2) < (int)(uint)uVar1) break;
    if (param_3 == *puVar3) {
      *param_4 = uVar1;
      return puVar2;
    }
    puVar3 = (ushort *)((int)puVar2 + (uint)uVar1);
  }
  return (ushort *)0x0;
}
