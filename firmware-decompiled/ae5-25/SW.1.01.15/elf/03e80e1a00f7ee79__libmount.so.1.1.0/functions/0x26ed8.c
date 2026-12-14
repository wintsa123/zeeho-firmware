// 功能：实现 mnt_context_get_user_mflags：查询、读取或获取所需数据；调用 mnt_fs_get_user_options、mnt_get_builtin_optmap、mnt_optstr_get_flags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_get_user_mflags
// 地址：0x26ed8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_user_mflags(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return -0x16;
  }
  iVar2 = *(int *)(param_1 + 0x74);
  *param_2 = 0;
  uVar3 = 0;
  if (-1 < iVar2 << 9) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_2 = *(uint *)(param_1 + 0x48);
      return 0;
    }
    iVar2 = mnt_fs_get_user_options();
    if (iVar2 != 0) {
      uVar1 = mnt_get_builtin_optmap(2);
      iVar2 = mnt_optstr_get_flags(iVar2,param_2,uVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    uVar3 = *param_2;
  }
  *param_2 = uVar3 | *(uint *)(param_1 + 0x48);
  return 0;
}
