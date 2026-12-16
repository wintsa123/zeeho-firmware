// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039be8、FUN_00023b00、FUN_00023b38，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d9e4
// 地址：0x2d9e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d9e4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *param_2 = 0xffffffff;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1e) < 0) {
    uVar1 = FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_00023b00(uVar1,0);
    if (iVar2 != 0) {
      uVar1 = FUN_00023b38(uVar1);
      *param_2 = uVar1;
      return 1;
    }
  }
  return 0;
}
