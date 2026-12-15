// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002448c、FUN_0003014c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000254b8
// 地址：0x254b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000254b8(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0002448c();
  if ((int)((uint)(byte)param_1[2] << 0x1e) < 0) {
    iVar1 = FUN_0003014c(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2,
                         param_3,param_4,*param_1,param_1 + 0x10);
    return iVar1 != 0;
  }
  return true;
}
