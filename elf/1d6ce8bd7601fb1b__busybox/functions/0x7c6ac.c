// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009777e、FUN_0001c630、FUN_000976be、FUN_0007c660、FUN_0009ea74，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c6ac
// 地址：0x7c6ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  piVar2 = DAT_000d9a80;
  uVar3 = FUN_0009777e(DAT_000d9a80 + 0x25,0,param_3,&DAT_000d9a80,param_4);
  FUN_0001c630(uVar3,(int)piVar2 + 0x51,4);
  iVar8 = (uint)*(byte *)((int)piVar2 + 0x52) * 2;
  piVar2[10] = iVar8 * piVar2[3];
  iVar8 = (uint)*(byte *)((int)piVar2 + 0x51) * iVar8;
  if (*piVar2 == 0) {
    piVar2[1] = iVar8;
    iVar4 = FUN_000976be(iVar8 * 2);
    *piVar2 = iVar4;
  }
  if (piVar2[1] != iVar8) {
    FUN_0007c660(1);
  }
  iVar4 = piVar2[9];
  iVar7 = *piVar2;
  FUN_0001c630(uVar3,iVar7 + iVar4,iVar8);
  FUN_0009ea74(uVar3);
  iVar8 = iVar7 + iVar4;
  for (uVar5 = 0; uVar5 < *(byte *)((int)piVar2 + 0x51); uVar5 = uVar5 + 1) {
    for (uVar6 = 0; uVar6 < *(byte *)((int)piVar2 + 0x52); uVar6 = uVar6 + 1) {
      if ((uVar5 - piVar2[3] < (uint)piVar2[0xd]) && (uVar6 - piVar2[2] < (uint)piVar2[0xc])) {
        bVar1 = *(byte *)(iVar8 + uVar6 * 2);
        if (bVar1 < 0x20) {
          *(byte *)(iVar8 + uVar6 * 2) = bVar1 | 0x40;
        }
        else if (0x7e < bVar1) {
          *(undefined1 *)(iVar8 + uVar6 * 2) = 0x3f;
        }
      }
      else {
        *(undefined2 *)(iVar8 + uVar6 * 2) = 0;
      }
    }
    iVar8 = iVar8 + uVar6 * 2;
  }
  return;
}
