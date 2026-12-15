// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023418、FUN_0003059c、FUN_0002ee38、FUN_0002cd80、FUN_0002cdbc，操作全局量 DAT_000592e4、LAB_00018ac8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0001892c
// 地址：0x1892c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001892c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_00023418(&DAT_000592e4);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_0003059c(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_0002ee38(2,0);
    puVar2[6] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0002cd80(100,&LAB_00018ac8_1,puVar2,0);
      puVar2[7] = iVar1;
      if (iVar1 != 0) {
        FUN_0002cdbc(iVar1,0);
        uVar3 = FUN_0001509c(param_1);
        uVar4 = FUN_000150f0(param_1);
        iVar1 = FUN_0001c378(uVar3,uVar4,0x1984d,puVar2);
        puVar2[9] = iVar1;
        if (iVar1 != 0) {
          uVar3 = FUN_0001509c(param_1);
          iVar1 = FUN_00035560(uVar3,puVar2[7]);
          if (iVar1 != 0) {
            puVar2[5] = param_1;
            *puVar2 = 1;
            return puVar2;
          }
          FUN_0001c3dc(puVar2[9]);
        }
        FUN_0002cf00(puVar2[7]);
      }
      FUN_0002eeb4(puVar2[6]);
    }
    FUN_000305a8(puVar2);
  }
  FUN_00023428(&DAT_000592e4);
  return (undefined4 *)0x0;
}
