// 功能：实现 current_path：处理相关业务逻辑；调用 std::filesystem::current_path、chdir、_V2::system_category、__errno_location、_V2::generic_category，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：current_path
// 地址：0x41d1c624
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::current_path(std::filesystem::__cxx11::path const&, std::error_code&) */

void std::filesystem::current_path(path *param_1,error_code *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = chdir(*(char **)param_1);
  if (iVar3 == 0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar2;
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  uVar2 = _V2::generic_category();
  *(int *)param_2 = iVar3;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}
