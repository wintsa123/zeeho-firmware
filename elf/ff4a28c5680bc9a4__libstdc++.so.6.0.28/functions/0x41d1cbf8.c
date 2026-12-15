// 功能：filesystem：创建 directory。
// 名称：create_directory
// 地址：0x41d1cbf8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_directory(std::filesystem::__cxx11::path const&,
   std::filesystem::__cxx11::path const&, std::error_code&) */

undefined4 std::filesystem::create_directory(path *param_1,path *param_2,error_code *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  stat sStack_68;

  iVar1 = __xstat(3,*(char **)param_2,&sStack_68);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = _V2::generic_category();
    *(int *)param_3 = iVar1;
    *(undefined4 *)(param_3 + 4) = uVar3;
    return 0;
  }
  iVar1 = mkdir(*(char **)param_1,sStack_68.st_mode);
  if (iVar1 == 0) {
    uVar3 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar3;
    return 1;
  }
  uVar3 = FUN_41d1cbc4(param_1,param_3);
  return uVar3;
}
