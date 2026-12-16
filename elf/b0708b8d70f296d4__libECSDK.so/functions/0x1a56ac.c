// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00197ec8、FUN_001adba0，操作全局量 LAB_001a56d2、LAB_001a5716，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001a56ac
// 地址：0x1a56ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a56ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  iVar8 = *param_1;
  iVar3 = *(int *)(iVar8 + 0x128);
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = *(int *)(iVar8 + 0x7fc);
  if (iVar6 == 1) {
    return 0;
  }
  if (iVar6 == 6) {
    return 0;
  }
  uVar9 = *(uint *)(iVar8 + 0xa0);
  uVar10 = *(uint *)(iVar8 + 0xa4);
  uVar2 = (uint)*(byte *)((int)param_1 + 0x256) << 0x1f;
  if (((int)uVar2 < 0) || (uVar2 = (uint)*(byte *)((int)param_1 + 0x255), -1 < (int)(uVar2 << 0x1a))
     ) {
    uVar4 = uVar10 >> 0x1f;
    goto LAB_001a56d2;
  }
  switch(iVar6) {
  case 2:
  case 5:
    uVar4 = *(uint *)(iVar8 + 0xe18);
    iVar3 = *(int *)(iVar8 + 0xe1c);
    uVar2 = iVar3 + 1;
    if (uVar2 == 0 && uVar4 == 0xffffffff) goto switchD_001a56f8_default;
    uVar4 = (uint)((int)((uVar10 - iVar3) - (uint)(uVar9 < uVar4)) < 0 !=
                  (SBORROW4(uVar10,iVar3) != SBORROW4(uVar10 - iVar3,(uint)(uVar9 < uVar4))));
    break;
  case 3:
  case 4:
    uVar5 = *(uint *)(iVar3 + 8);
    uVar7 = *(uint *)(iVar3 + 0xc);
    uVar2 = (uVar10 - uVar7) - (uint)(uVar9 < uVar5);
    uVar4 = (uint)((int)uVar2 < 0 !=
                  (SBORROW4(uVar10,uVar7) != SBORROW4(uVar10 - uVar7,(uint)(uVar9 < uVar5))));
    if ((uVar7 & uVar5) == 0xffffffff) {
      uVar4 = 1;
    }
    break;
  default:
switchD_001a56f8_default:
    *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xfd;
    goto LAB_001a5716;
  }
LAB_001a56d2:
  *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xfd;
  if (uVar4 != 0) {
LAB_001a5716:
    FUN_00197ec8(param_1,2);
    *(undefined4 *)(iVar8 + 0x88) = 0;
    *(undefined4 *)(iVar8 + 0x8c) = 0;
    uVar2 = extraout_r1;
  }
  if (uVar9 == 0 && uVar10 == 0) {
    return 0;
  }
  uVar1 = FUN_001adba0(param_1,uVar2,0,param_4);
  return uVar1;
}
