// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41595e3e、FUN_41595e88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41595ed2
// 地址：0x41595ed2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41595ed2(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;

  if (*(short *)*param_1 == 0x7b) {
    *param_1 = (short *)*param_1 + 1;
  }
  puVar5 = (ushort *)*param_1;
  *param_2 = 0;
  puVar7 = puVar5;
  do {
    puVar6 = puVar7;
    puVar7 = puVar6 + 1;
    uVar8 = (uint)*puVar6;
    uVar1 = uVar8 - 0x30;
    if (9 < uVar1) {
      if (uVar8 - 0x61 < 6) {
        uVar1 = uVar8 - 0x57;
      }
      else {
        if (5 < uVar8 - 0x41) {
          *param_1 = puVar7;
          return 0;
        }
        uVar1 = uVar8 - 0x37;
      }
    }
    *param_2 = uVar1 + *param_2 * 0x10;
  } while (puVar7 != puVar5 + 8);
  *param_1 = puVar6 + 2;
  if (((((puVar6[1] == 0x2d) && (iVar2 = FUN_41595e3e(param_1,param_3), iVar2 != 0)) &&
       (psVar4 = (short *)*param_1, *param_1 = psVar4 + 1, *psVar4 == 0x2d)) &&
      (((iVar2 = FUN_41595e3e(param_1,param_4), iVar2 != 0 &&
        (psVar4 = (short *)*param_1, *param_1 = psVar4 + 1, *psVar4 == 0x2d)) &&
       ((iVar2 = FUN_41595e88(param_1,param_5), iVar2 != 0 &&
        ((iVar2 = FUN_41595e88(param_1,param_5 + 1), iVar2 != 0 &&
         (psVar4 = (short *)*param_1, *param_1 = psVar4 + 1, *psVar4 == 0x2d)))))))) &&
     ((iVar2 = FUN_41595e88(param_1,param_5 + 2), iVar2 != 0 &&
      ((((iVar2 = FUN_41595e88(param_1,param_5 + 3), iVar2 != 0 &&
         (iVar2 = FUN_41595e88(param_1,param_5 + 4), iVar2 != 0)) &&
        (iVar2 = FUN_41595e88(param_1,param_5 + 5), iVar2 != 0)) &&
       (iVar2 = FUN_41595e88(param_1,param_5 + 6), iVar2 != 0)))))) {
    uVar3 = FUN_41595e88(param_1,param_5 + 7);
    return uVar3;
  }
  return 0;
}
