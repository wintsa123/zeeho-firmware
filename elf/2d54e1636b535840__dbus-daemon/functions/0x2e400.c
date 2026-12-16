// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0003096c、FUN_0002e718、FUN_0002d170、FUN_00033580，操作全局量 PTR_FUN_0002db70_1_00058d70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e400
// 地址：0x2e400
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002e400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0003059c(0x80);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0003096c(iVar1 + 0x60);
  if (iVar2 != 0) {
    iVar2 = FUN_0003096c(iVar1 + 0x70);
    if (iVar2 != 0) {
      iVar2 = FUN_0002e718(param_1,2,0,0,0,0);
      *(int *)(iVar1 + 0x50) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0002e718(param_1,1,0,0,0,0);
        *(int *)(iVar1 + 0x4c) = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_0002d170(iVar1,&PTR_FUN_0002db70_1_00058d70,param_2,param_3);
          if (iVar2 != 0) {
            uVar4 = *(undefined4 *)(iVar1 + 0x10);
            uVar3 = FUN_00033580(param_1);
            FUN_00039c24(uVar4,uVar3);
            *(undefined4 *)(iVar1 + 0x48) = param_1;
            *(undefined4 *)(iVar1 + 0x5c) = 0;
            *(undefined4 *)(iVar1 + 0x54) = 0x800;
            *(undefined4 *)(iVar1 + 0x58) = 0x800;
            return iVar1;
          }
          FUN_0002e754(*(undefined4 *)(iVar1 + 0x4c));
          FUN_0002eaa4(*(undefined4 *)(iVar1 + 0x4c));
        }
        FUN_0002e754(*(undefined4 *)(iVar1 + 0x50));
        FUN_0002eaa4(*(undefined4 *)(iVar1 + 0x50));
      }
      FUN_000309b0(iVar1 + 0x70);
    }
    FUN_000309b0(iVar1 + 0x60);
  }
  FUN_000305a8(iVar1);
  return 0;
}
