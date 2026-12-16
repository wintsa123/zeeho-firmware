// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000504e4、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000391e0
// 地址：0x391e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_000391e0(byte *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;

  uVar6 = (uint)*param_1;
  if (uVar6 == 0) {
    puVar4 = param_3;
  }
  else {
    iVar1 = 0;
    pbVar2 = param_1;
    uVar3 = uVar6;
    do {
      iVar1 = iVar1 * 0x1f + uVar3;
      pbVar2 = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    } while (uVar3 != 0);
    FUN_000504e4(iVar1,param_2,pbVar2,0,param_4);
    puVar4 = param_3 + extraout_r1;
  }
  while( true ) {
    puVar5 = puVar4 + -1;
    if (((undefined4 *)*puVar4 == (undefined4 *)0x0) ||
       ((pbVar2 = *(byte **)*puVar4, *pbVar2 == uVar6 &&
        (iVar1 = strcmp((char *)pbVar2,(char *)param_1), iVar1 == 0)))) break;
    puVar4 = puVar5;
    if (puVar5 < param_3) {
      puVar4 = param_3 + param_2 + 0x3fffffff;
    }
  }
  return puVar4;
}
