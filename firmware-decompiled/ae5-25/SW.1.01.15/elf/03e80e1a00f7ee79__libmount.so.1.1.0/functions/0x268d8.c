// 功能：实现 mnt_context_is_parent：检查条件或比较数据并返回判断结果；调用 mnt_context_is_fork，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_is_parent
// 地址：0x268d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_is_parent(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = mnt_context_is_fork();
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 0x90) == 0;
  }
  return bVar1;
}
