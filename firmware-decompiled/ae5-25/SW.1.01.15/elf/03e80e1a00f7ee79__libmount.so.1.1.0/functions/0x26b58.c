// 功能：实现 mnt_context_set_source：设置、写入或发送数据；调用 mnt_context_get_fs、mnt_fs_set_source。
// 名称：mnt_context_set_source
// 地址：0x26b58
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_set_source(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = mnt_context_get_fs();
  mnt_fs_set_source(uVar1,param_2);
  return;
}
