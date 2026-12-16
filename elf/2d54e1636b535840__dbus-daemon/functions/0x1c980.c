// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00036ed4、FUN_0003692c、FUN_0001c5c4、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c980
// 地址：0x1c980
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c980(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = thunk_FUN_00036ed4(param_2,&local_18,&local_14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0003692c(param_2);
    uVar2 = FUN_0001c5c4(uVar2,param_1 + 4,param_2,local_18,local_14);
    uVar2 = FUN_0001c5c4(uVar2,param_1 + 8,param_2,local_18,local_14);
    FUN_000305a8(local_18);
  }
  return uVar2;
}
