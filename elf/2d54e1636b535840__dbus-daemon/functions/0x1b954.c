// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000274f8、FUN_00030994、FUN_0001e548、FUN_0001b8d4、FUN_00018e88，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b954
// 地址：0x1b954
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b954(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined1 auStack_28 [16];

  local_2c = 0;
  iVar1 = FUN_000274f8(param_3,param_4,0x73,&local_2c,0);
  if (iVar1 != 0) {
    FUN_00030994(auStack_28,local_2c);
    iVar1 = FUN_0001e548(param_1,auStack_28,param_4);
    if (iVar1 != 0) {
      iVar2 = FUN_0001b8d4(param_1,param_2,param_3,param_4);
      if (iVar2 != 0) {
        uVar3 = FUN_00018e88(param_1);
        iVar2 = FUN_0001eed8(uVar3,iVar1,param_4);
        if (iVar2 != 0) {
          FUN_0001e38c(iVar1);
          return 1;
        }
      }
      FUN_0001e38c(iVar1);
    }
  }
  return 0;
}
