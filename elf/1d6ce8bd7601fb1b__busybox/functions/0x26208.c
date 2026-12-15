// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000914f4、FUN_000976be、FUN_00091476、FUN_0008603c、FUN_0008b934，操作全局量 DAT_000a53c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026208
// 地址：0x26208
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00026208(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  iVar1 = FUN_000914f4();
  if (iVar1 == 0) {
    uVar6 = *param_1;
    *param_1 = uVar6 + 1;
    if ((10 < (uVar6 + 1) / param_1[1]) && (uVar6 = param_1[2], uVar6 != 5)) {
      param_1[2] = uVar6 + 1;
      uVar7 = (uint)*(ushort *)(&DAT_000a53c4 + uVar6 * 2);
      uVar2 = FUN_000976be(uVar7 << 2);
      uVar8 = param_1[1];
      uVar4 = param_1[4];
      for (uVar6 = 0; uVar6 != uVar8; uVar6 = uVar6 + 1) {
        iVar1 = *(int *)(uVar4 + uVar6 * 4);
        while (iVar1 != 0) {
          iVar5 = *(int *)(iVar1 + 0x18);
          uVar9 = FUN_00091476(iVar1 + 0x1c);
          uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
          iVar3 = (uint)uVar9 - ((uint)uVar9 / uVar7) * uVar7;
          *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(uVar2 + iVar3 * 4);
          *(int *)(uVar2 + iVar3 * 4) = iVar1;
          iVar1 = iVar5;
        }
      }
      FUN_0008603c(uVar4);
      param_1[1] = uVar7;
      param_1[4] = uVar2;
    }
    iVar3 = FUN_0008b934(param_2);
    iVar1 = FUN_000976be(iVar3 + 0x21);
    FUN_0008b908(iVar1 + 0x1c,param_2);
    uVar6 = FUN_00091476(param_2);
    iVar5 = uVar6 - (uVar6 / param_1[1]) * param_1[1];
    uVar6 = param_1[4];
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(uVar6 + iVar5 * 4);
    *(int *)(uVar6 + iVar5 * 4) = iVar1;
    param_1[3] = param_1[3] + 1 + iVar3;
  }
  return iVar1;
}
