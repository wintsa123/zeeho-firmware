// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a9e0，操作全局量 DAT_000b0ee8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027014
// 地址：0x27014
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027014(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  undefined2 auStack_38 [18];

  iVar4 = (param_4 & 1) * 4;
  psVar3 = (short *)(param_2 + -2);
  sVar1 = *(short *)(&DAT_000b0ee8 + (iVar4 + param_3) * 2);
  psVar5 = (short *)(param_1 + -2);
  sVar2 = *(short *)(&DAT_000b0ee8 + (((param_4 - 1) - param_3) + iVar4) * 2);
  puVar6 = auStack_38;
  do {
    psVar5 = psVar5 + 1;
    psVar3 = psVar3 + 1;
    *puVar6 = (short)((uint)(((int)*psVar3 * (int)sVar1 + (int)*psVar5 * (int)sVar2) * 2) >> 0x10);
    puVar6 = puVar6 + 1;
  } while ((short *)(param_1 + 0x1e) != psVar5);
  FUN_0002a9e0(auStack_38,param_5,param_6);
  return;
}
