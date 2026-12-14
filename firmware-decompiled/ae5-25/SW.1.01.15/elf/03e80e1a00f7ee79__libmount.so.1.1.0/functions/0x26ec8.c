// 功能：实现 mnt_context_set_user_mflags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。
// 名称：mnt_context_set_user_mflags
// 地址：0x26ec8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_user_mflags(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return 0;
}
