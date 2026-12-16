// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_00030594、FUN_0002b364、FUN_0002cfcc、FUN_0002cfdc，操作全局量 DAT_00058d68、LAB_0002c304，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c1d4
// 地址：0x2c1d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002c1d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;

  iVar1 = FUN_0003059c(0x70);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    iVar2 = FUN_00030594(param_2 << 2);
    *(int *)(iVar1 + 0x60) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0003059c(param_2 << 2);
      *(int *)(iVar1 + 100) = iVar2;
      if (iVar2 != 0) {
        if (param_2 < 1) {
          iVar2 = FUN_0002b364(iVar1,&DAT_00058d68,param_3);
          if (iVar2 != 0) {
            FUN_0002cfcc(*(undefined4 *)(iVar1 + 8));
LAB_0002c304:
            *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfd;
            FUN_0002cfdc(*(undefined4 *)(iVar1 + 8));
            return iVar1;
          }
          iVar2 = *(int *)(iVar1 + 100);
        }
        else {
          puVar6 = (undefined4 *)(param_1 + -4);
          iVar2 = 0;
          while( true ) {
            puVar6 = puVar6 + 1;
            iVar3 = FUN_0002e718(*puVar6,1,1,0x2c0bd,iVar1,0);
            if (iVar3 == 0) break;
            uVar5 = *puVar6;
            *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + 1;
            *(undefined4 *)(*(int *)(iVar1 + 0x60) + iVar2 * 4) = uVar5;
            *(int *)(*(int *)(iVar1 + 100) + iVar2 * 4) = iVar3;
            if (param_2 == iVar2 + 1) {
              iVar3 = FUN_0002b364(iVar1,&DAT_00058d68,param_3);
              if (iVar3 != 0) {
                FUN_0002cfcc(*(undefined4 *)(iVar1 + 8));
                *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) | 2;
                iVar3 = 0;
                goto LAB_0002c2ba;
              }
              break;
            }
            iVar2 = iVar2 + 1;
          }
LAB_0002c254:
          iVar2 = *(int *)(iVar1 + 100);
          iVar3 = 0;
          do {
            if (*(int *)(iVar2 + iVar3 * 4) != 0) {
              FUN_0002eaa4();
              *(undefined4 *)(*(int *)(iVar1 + 100) + iVar3 * 4) = 0;
              iVar2 = *(int *)(iVar1 + 100);
            }
            iVar3 = iVar3 + 1;
          } while (param_2 != iVar3);
        }
        FUN_000305a8(iVar2);
      }
      FUN_000305a8(*(undefined4 *)(iVar1 + 0x60));
    }
    FUN_000305a8(iVar1);
  }
  return 0;
LAB_0002c2ba:
  iVar4 = FUN_0002b510(iVar1,*(undefined4 *)(*(int *)(iVar1 + 100) + iVar3 * 4));
  if (iVar4 != 0) goto LAB_0002c2b4;
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      puVar6 = (undefined4 *)(*(int *)(iVar1 + 100) + iVar2);
      iVar2 = iVar2 + 4;
      FUN_0002b5ac(iVar1,*puVar6);
    } while (iVar3 * 4 != iVar2);
  }
  *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(iVar1 + 8));
  FUN_0002bbc4(iVar1);
  goto LAB_0002c254;
LAB_0002c2b4:
  bVar7 = iVar2 == iVar3;
  iVar3 = iVar3 + 1;
  if (bVar7) goto LAB_0002c304;
  goto LAB_0002c2ba;
}
