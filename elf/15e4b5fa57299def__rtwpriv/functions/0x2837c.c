// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002832c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002837c
// 地址：0x2837c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002837c(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar4 = *param_2;
  uVar6 = *param_3;
  (*(code *)param_1[4])(uVar4,&local_38);
  iVar1 = FUN_0002832c(param_1,(1 << (param_1[3] & 0xff)) - 1U & local_38,uVar4,uVar6);
  if (iVar1 != 0) {
    uVar9 = (1 << (param_1[3] & 0xff)) - 1U & local_34;
    iVar1 = FUN_0002832c(param_1,uVar9,uVar4,uVar6);
    if (iVar1 != 0) {
      puVar12 = &local_30;
      uVar4 = *param_2;
      uVar5 = uVar9;
      uVar6 = *param_3;
      while( true ) {
        uVar3 = param_1[6];
        uVar7 = *param_1 * 0x41c64e69 + 0x303b;
        *param_1 = uVar7;
        iVar2 = (uVar7 >> 0x1d) + uVar5 * 8;
        uVar10 = *(undefined4 *)(uVar3 + iVar2 * 8);
        iVar11 = uVar3 + iVar2 * 8;
        uVar8 = *(undefined4 *)(iVar11 + 4);
        *(undefined4 *)(uVar3 + iVar2 * 8) = uVar4;
        *(undefined4 *)(iVar11 + 4) = uVar6;
        uVar3 = uVar5;
        (*(code *)param_1[4])(uVar10,&local_30);
        uVar7 = (1 << (param_1[3] & 0xff)) - 1;
        uVar5 = uVar7 & local_2c;
        if (uVar5 == uVar3) {
          uVar5 = local_30 & uVar7;
        }
        if (uVar5 == uVar9) break;
        iVar2 = FUN_0002832c(param_1,uVar5,uVar10,uVar8,uVar3,puVar12);
        if (iVar2 == 0) {
          return 0;
        }
        uVar4 = uVar10;
        uVar6 = uVar8;
      }
      *param_2 = uVar10;
      *param_3 = uVar8;
      return iVar1;
    }
  }
  return 0;
}
