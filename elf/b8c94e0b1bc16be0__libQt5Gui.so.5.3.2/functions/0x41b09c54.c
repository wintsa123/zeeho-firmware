// 功能：调用 memset 按字节填充内存。
// 名称：FUN_41b09c54
// 地址：0x41b09c54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b09c54(undefined4 *param_1)

{
  int iVar1;

  *param_1 = 0;
  iVar1 = FUN_41b09c10();
  param_1[1] = *(undefined4 *)(iVar1 + 0x28);
  memset(param_1 + 2,0,0x19c);
  return param_1;
}
