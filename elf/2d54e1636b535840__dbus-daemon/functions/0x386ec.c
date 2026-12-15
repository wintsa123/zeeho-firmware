// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00030b60、FUN_00030ce8、FUN_000309b0、FUN_000385e0，使用字符串 "AUTH"，并访问全局量 DAT_00040040，根据条件分支处理。
// 名称：FUN_000386ec
// 地址：0x386ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000386ec(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_0003096c(auStack_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_00030b60(auStack_20,"AUTH ");
    if ((((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_20,*param_2), iVar1 == 0)) ||
        ((param_2[5] != 0 &&
         ((iVar1 = FUN_00030b60(auStack_20,&DAT_00040040), iVar1 == 0 ||
          (iVar1 = (*(code *)param_2[5])(param_1,auStack_20), iVar1 == 0)))))) ||
       ((iVar1 = FUN_00030b60(auStack_20,"\r\n"), iVar1 == 0 ||
        (iVar1 = FUN_00030ce8(auStack_20,0,param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c)),
        iVar1 == 0)))) {
      FUN_000309b0(auStack_20);
      return 0;
    }
    FUN_000309b0(auStack_20);
    FUN_000385e0(param_1);
    uVar2 = 1;
    *(undefined4 **)(param_1 + 0x2c) = param_2;
    *(undefined **)(param_1 + 0x28) = &DAT_00058e44;
  }
  return uVar2;
}
