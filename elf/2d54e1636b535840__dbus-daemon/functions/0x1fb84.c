// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d8e0、FUN_0002d7cc、FUN_0002d508、FUN_00039db4、FUN_0002fb4c，操作全局量 LAB_0001fbba，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fb84
// 地址：0x1fb84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0001fb84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_28 [24];

  if (*(int *)(param_1 + 0x2c) < 1) {
    iVar1 = FUN_0002d8e0(*(undefined4 *)(param_1 + 0x34));
    uVar4 = 2;
    if (iVar1 != 0) {
      uVar4 = FUN_0002d7cc(*(undefined4 *)(param_1 + 0x34));
      iVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34));
      if (iVar1 == 0) {
        FUN_00039db4(param_1);
        if (0 < *(int *)(param_1 + 0x28)) {
          while (iVar1 = FUN_0002fb4c(param_1 + 0x18), iVar1 != 0) {
            FUN_0001fa44(param_1,*(undefined4 *)(iVar1 + 8));
          }
        }
        if (uVar4 == 1) {
          if (*(int *)(param_1 + 0x58) == 0) goto LAB_0001fbba;
          while (iVar1 = FUN_0002f408(*(undefined4 *)(param_1 + 0x50)), 0 < iVar1) {
            FUN_0002ef0c(*(undefined4 *)(param_1 + 0x50),auStack_28);
            FUN_0002ef20(auStack_28);
            uVar2 = FUN_0002efa8(auStack_28);
            FUN_0002abbc();
            FUN_0002ab2c(uVar2,param_1);
            iVar1 = FUN_0002ab40(uVar2);
            if (iVar1 != 0) {
              uVar3 = FUN_0002ab5c(uVar2);
              FUN_0001faac(param_1,uVar3);
            }
            FUN_0002ab4c(uVar2,0);
            FUN_0002ef70(auStack_28);
            FUN_0002b048(uVar2);
            FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
          }
          FUN_0001f9a4(param_1,*(undefined4 *)(param_1 + 0x58));
          uVar4 = 0;
          *(undefined4 *)(param_1 + 0x58) = 0;
        }
      }
      else if (uVar4 == 1) {
LAB_0001fbba:
        return (uint)(*(int *)(param_1 + 0x2c) < 1);
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
