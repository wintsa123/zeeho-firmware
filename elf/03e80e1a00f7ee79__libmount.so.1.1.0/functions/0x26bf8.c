// 功能：实现 mnt_context_set_options：设置、写入或发送数据；调用 mnt_context_get_fs、mnt_fs_set_options。
// 名称：mnt_context_set_options
// 地址：0x26bf8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_set_options(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = mnt_context_get_fs();
  mnt_fs_set_options(uVar1,param_2);
  return;
}
