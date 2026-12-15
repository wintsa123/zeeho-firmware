// 功能：filesystem：调整大小 file。
// 名称：resize_file
// 地址：0x41d1caa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::resize_file(std::filesystem::__cxx11::path const&, unsigned long long,
   std::error_code&) */

void std::filesystem::resize_file(path *param_1,ulonglong param_2,error_code *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if ((int)(param_2 >> 0x20) != 0 || 0x7fffffff < (uint)param_2) {
    uVar2 = _V2::generic_category();
    *(undefined4 *)param_3 = 0x16;
    *(undefined4 *)(param_3 + 4) = uVar2;
    return;
  }
  iVar3 = truncate(*(char **)param_1,(uint)param_2);
  if (iVar3 == 0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar2;
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  uVar2 = _V2::generic_category();
  *(int *)param_3 = iVar3;
  *(undefined4 *)(param_3 + 4) = uVar2;
  return;
}
