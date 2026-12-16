// 功能：实现 mnt_context_get_fstab_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_get_fstab_userdata
// 地址：0x26b40
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_get_fstab_userdata(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x30);
  }
  return uVar1;
}
