// 功能：filesystem：创建 directory。
// 名称：create_directory
// 地址：0x41d1cc4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_directory(std::filesystem::__cxx11::path const&, std::error_code&) */

undefined4 std::filesystem::create_directory(path *param_1,error_code *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = mkdir(*(char **)param_1,0x1ff);
  if (iVar1 == 0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar2;
    return 1;
  }
  uVar2 = FUN_41d1cbc4(param_1,param_2);
  return uVar2;
}
