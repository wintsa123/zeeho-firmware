// 功能：实现 mnt_unref_fs：处理相关业务逻辑；调用 mnt_free_fs，根据条件分支处理，读写参数对象字段。
// 名称：mnt_unref_fs
// 地址：0x1a35c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unref_fs(int param_1)

{
  int iVar1;

  if ((param_1 == 0) ||
     (iVar1 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar1, 0 < iVar1)) {
    return;
  }
  mnt_free_fs();
  return;
}
