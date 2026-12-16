// 功能：实现 permissions：处理相关业务逻辑；调用 std::filesystem::permissions、_V2::generic_category、fchmodat、symlink_status、status，操作全局量 LAB_41d1ced8，根据条件分支处理，读写参数对象字段。
// 名称：permissions
// 地址：0x41d1ce10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::permissions(std::filesystem::__cxx11::path const&, std::filesystem::perms,
   std::filesystem::perm_options, std::error_code&) */

void std::filesystem::permissions(path *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  __mode_t __mode;
  uint uVar4;
  filesystem local_28 [4];
  uint local_24;

  if (((param_3 & 1) - ((int)(param_3 << 0x1e) >> 0x1f)) - ((int)(param_3 << 0x1d) >> 0x1f) != 1) {
    iVar1 = _V2::generic_category();
    *param_4 = 0x16;
    param_4[1] = iVar1;
    return;
  }
  __mode = param_2 & 0xfff;
  uVar4 = param_3 & 8;
  if ((param_3 & 6) == 0) {
    if (uVar4 == 0) {
      iVar1 = fchmodat(-100,*(char **)param_1,__mode,0);
      goto joined_r0x41d1ced4;
    }
LAB_41d1ced8:
    symlink_status(local_28,param_1,(error_code *)param_4);
  }
  else {
    if (uVar4 != 0) goto LAB_41d1ced8;
    status(local_28,param_1,(error_code *)param_4);
  }
  if (*param_4 != 0) {
    return;
  }
  if ((param_3 & 2) == 0) {
    if ((param_3 & 4) != 0) {
      __mode = local_24 & ~__mode;
    }
  }
  else {
    __mode = __mode | local_24;
  }
  iVar1 = 0;
  if (uVar4 != 0 && local_28[0] == (filesystem)0x3) {
    iVar1 = 0x100;
  }
  iVar1 = fchmodat(-100,*(char **)param_1,__mode,iVar1);
joined_r0x41d1ced4:
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      iVar3 = _V2::generic_category();
      *param_4 = iVar1;
      param_4[1] = iVar3;
      return;
    }
  }
  iVar1 = _V2::system_category();
  *param_4 = 0;
  param_4[1] = iVar1;
  return;
}
