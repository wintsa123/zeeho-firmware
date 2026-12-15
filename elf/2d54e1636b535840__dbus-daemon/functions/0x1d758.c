// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f01c、FUN_000306d4、FUN_00030acc、FUN_000192a8、FUN_0001bc78，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001d800，根据条件分支处理。
// 名称：FUN_0001d758
// 地址：0x1d758
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0001d758(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_0002f01c(*(undefined4 *)(param_1 + 8),*param_2);
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  piVar1 = (int *)FUN_000306d4(*(undefined4 *)(param_1 + 0xc));
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_1;
    *piVar1 = 1;
    iVar2 = FUN_00030acc(param_2,piVar1 + 2);
    if (iVar2 != 0) {
      iVar2 = piVar1[2];
      uVar3 = FUN_000192a8(param_3);
      iVar2 = FUN_0001bc78(iVar2,0,uVar3,param_5,param_6);
      if (iVar2 != 0) {
        uVar3 = FUN_00015094(*(undefined4 *)(param_1 + 4));
        iVar2 = FUN_00014074(uVar3,piVar1[2],param_5,param_6);
        if ((iVar2 != 0) &&
           (iVar2 = FUN_0001d5ec(piVar1,param_3,param_4,param_5,param_6), iVar2 != 0)) {
          iVar2 = FUN_0002f3e8(*(undefined4 *)(param_1 + 8),piVar1[2],piVar1);
          if (iVar2 != 0) {
            return piVar1;
          }
          goto LAB_0001d800;
        }
      }
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        FUN_0001d2c0(piVar1);
        return (int *)0x0;
      }
      return (int *)0x0;
    }
    FUN_00030758(*(undefined4 *)(param_1 + 0xc),piVar1);
  }
LAB_0001d800:
  FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return (int *)0x0;
}
