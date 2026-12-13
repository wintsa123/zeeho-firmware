// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：FUN_000374f8
// 地址：0x374f8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000374f8(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16;

  iVar1 = ioctl(1,0x5413,&local_18);
  if (iVar1 == 0) {
    if (param_1 != (uint *)0x0) {
      uVar2 = (uint)local_16;
      if (uVar2 == 0) {
        uVar2 = FUN_000374a4("COLUMNS");
      }
      *param_1 = uVar2;
    }
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    if (local_18 != 0) {
      *param_2 = (uint)local_18;
      return 0;
    }
  }
  else {
    if (param_1 != (uint *)0x0) {
      uVar2 = FUN_000374a4("COLUMNS");
      *param_1 = uVar2;
    }
    if (param_2 == (uint *)0x0) {
      return 0;
    }
  }
  uVar2 = FUN_000374a4("LINES");
  *param_2 = uVar2;
  return 0;
}
