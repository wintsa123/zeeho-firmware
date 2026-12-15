// 功能：实现 dlinfo：处理相关业务逻辑；调用 FUN_421c0f5c，根据条件分支处理，返回处理结果，反编译提示：通过 _dlfcn_hook + 0x1c 处的函数指针间接调用。
// 名称：dlinfo
// 地址：0x421c1204
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dlinfo(void)

{
  int iVar1;
  undefined1 auStack_a8 [128];

  if (_DAT_831fbaac == 0) {
    iVar1 = (**(code **)(_dlfcn_hook + 0x1c))();
    return iVar1;
  }
  iVar1 = FUN_421c0f5c(0x421c1171,auStack_a8 + 0x80);
  return -(uint)(iVar1 != 0);
}
