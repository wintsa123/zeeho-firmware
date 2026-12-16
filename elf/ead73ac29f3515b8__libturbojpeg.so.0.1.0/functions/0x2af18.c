// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0002af18
// 地址：0x2af18
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002af18(int *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)param_1[6];
  pbVar3 = (byte *)*puVar7;
  iVar6 = puVar7[1];
  while( true ) {
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar7[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      pbVar3 = (byte *)*puVar7;
      iVar6 = puVar7[1];
    }
    bVar1 = *pbVar3;
    while( true ) {
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
      pbVar5 = pbVar3;
      if (bVar1 == 0xff) break;
      *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + 1;
      *puVar7 = pbVar3;
      puVar7[1] = iVar6;
      if (iVar6 == 0) {
        iVar6 = (*(code *)puVar7[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        pbVar3 = (byte *)*puVar7;
        iVar6 = puVar7[1];
      }
      bVar1 = *pbVar3;
    }
    do {
      if (iVar6 == 0) {
        iVar6 = (*(code *)puVar7[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        pbVar5 = (byte *)*puVar7;
        iVar6 = puVar7[1];
      }
      pbVar3 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      iVar6 = iVar6 + -1;
      pbVar5 = pbVar3;
    } while (uVar4 == 0xff);
    if (uVar4 != 0) break;
    *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + 2;
    *puVar7 = pbVar3;
    puVar7[1] = iVar6;
  }
  if (*(int *)(param_1[0x6e] + 0x18) != 0) {
    iVar2 = *param_1;
    *(int *)(iVar2 + 0x18) = *(int *)(param_1[0x6e] + 0x18);
    *(uint *)(iVar2 + 0x1c) = uVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0x74;
    (**(code **)(iVar2 + 4))(param_1,0xffffffff);
    *(undefined4 *)(param_1[0x6e] + 0x18) = 0;
  }
  param_1[0x68] = uVar4;
  *puVar7 = pbVar3;
  puVar7[1] = iVar6;
  return 1;
}
