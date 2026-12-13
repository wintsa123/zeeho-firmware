// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mnt_table_get_userdata
// 地址：0x1daa0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_get_userdata(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
  }
  return uVar1;
}
