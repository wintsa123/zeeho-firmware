// 功能：实现 mnt_context_is_child：检查条件或比较数据并返回判断结果；调用 mnt_context_is_fork，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_is_child
// 地址：0x268f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_is_child(int param_1)

{
  int iVar1;

  iVar1 = mnt_context_is_fork();
  if (iVar1 == 0) {
    return *(int *)(param_1 + 0x90) != 0;
  }
  return false;
}
