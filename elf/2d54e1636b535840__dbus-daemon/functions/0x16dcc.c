// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016da4、FUN_0002fa28、FUN_000305a8、FUN_0002f9b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016dcc
// 地址：0x16dcc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00016dcc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_00016da4(*param_1,uVar2);
  if (iVar1 == 0) {
    FUN_0002fa28(param_1,param_2);
    return;
  }
  FUN_000305a8(uVar2);
  FUN_0002f9b4(param_2);
  return;
}
