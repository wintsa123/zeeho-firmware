// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_00001505，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016f8f4
// 地址：0x16f8f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0016f8f4(int *param_1,int *param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;

  puVar5 = &DAT_00001505;
  uVar2 = (uint)*param_3;
  if (uVar2 != 0) {
    puVar5 = &DAT_00001505;
    pbVar3 = param_3;
    do {
      puVar5 = (undefined1 *)((int)puVar5 * 0x21 ^ uVar2);
      pbVar3 = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
    } while (uVar2 != 0);
  }
  if (*param_2 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *param_2 - 1U & (uint)puVar5;
    puVar4 = *(undefined4 **)(*param_1 + uVar2 * 4);
    puVar6 = (undefined4 *)(*param_1 + uVar2 * 4);
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if (((undefined1 *)*puVar4 == puVar5) &&
         (iVar1 = strcmp((char *)puVar4[1],(char *)param_3), iVar1 == 0)) break;
      puVar6 = puVar4 + 4;
      puVar4 = (undefined4 *)puVar4[4];
    }
  }
  return puVar6;
}
