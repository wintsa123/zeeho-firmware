// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042724、FUN_0003dab8，使用字符串 "Failed to read ptrmap key=%d"，根据条件分支处理。
// 名称：FUN_000427e4
// 地址：0x427e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000427e4(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  byte local_1d;
  int local_1c [2];

  iVar1 = FUN_00042724(*param_1,param_2,&local_1d,local_1c);
  if (iVar1 != 0) {
    if (iVar1 == 0xc0a || iVar1 == 7) {
      param_1[6] = 1;
    }
    FUN_0003dab8(param_1,"Failed to read ptrmap key=%d",param_2);
    return;
  }
  if ((local_1d != param_3) || (local_1c[0] != param_4)) {
    FUN_0003dab8(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",param_2,param_3,
                 param_4,(uint)local_1d,local_1c[0]);
  }
  return;
}
