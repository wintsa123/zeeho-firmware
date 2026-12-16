// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005610c、FUN_0001cbe8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056f80
// 地址：0x56f80
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00056f80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c [2];

  iVar1 = FUN_0005610c(local_1c,*(undefined1 *)(param_1 + 0xb94),param_2);
  if (iVar1 == 0) {
    FUN_0001cbe8(param_1,param_2,param_3,local_1c[0]);
    return 0;
  }
  return iVar1;
}
