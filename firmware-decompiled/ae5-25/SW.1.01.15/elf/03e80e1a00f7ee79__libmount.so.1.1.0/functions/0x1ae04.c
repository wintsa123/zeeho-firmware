// 功能：功能未能确认；可见对 mnt_optstr_prepend_option 的调用。
// 名称：mnt_fs_prepend_attributes
// 地址：0x1ae04
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_prepend_attributes(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = mnt_optstr_prepend_option(param_1 + 0x50,param_2,0);
  return uVar1;
}
