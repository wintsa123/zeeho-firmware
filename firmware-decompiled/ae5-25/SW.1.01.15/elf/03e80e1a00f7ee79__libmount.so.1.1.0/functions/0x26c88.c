// 功能：实现 mnt_context_set_fstab：设置、写入或发送数据；调用 mnt_ref_table、mnt_unref_table，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_set_fstab
// 地址：0x26c88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_fstab(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_table(param_2);
  mnt_unref_table(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 0;
}
