// 功能：实现 mnt_fs_prepend_attributes：处理相关业务逻辑；调用 mnt_optstr_prepend_option，根据条件分支处理，读写参数对象字段，返回处理结果。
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
