// 功能：实现 sqlite3_value_double：处理相关业务逻辑；调用 FUN_0007db7c、FUN_00016e70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_value_double
// 地址：0x1fac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_value_double(undefined8 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uVar1 = *(ushort *)(param_1 + 1);
  if ((int)((uint)uVar1 << 0x1c) < 0) {
    return (int)*param_1;
  }
  if ((int)((uint)uVar1 << 0x1d) < 0) {
    uVar2 = FUN_0007db7c(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
    return uVar2;
  }
  if ((uVar1 & 0x12) == 0) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_00016e70(*(undefined4 *)(param_1 + 2),&uStack_18,*(undefined4 *)((int)param_1 + 0xc),
               *(undefined1 *)((int)param_1 + 10));
  return uStack_18;
}
