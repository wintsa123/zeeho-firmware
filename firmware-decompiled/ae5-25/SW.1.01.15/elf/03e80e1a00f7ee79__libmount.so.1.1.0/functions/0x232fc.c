// 功能：实现 mnt_update_get_filename：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_update_get_filename
// 地址：0x232fc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_update_get_filename(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
