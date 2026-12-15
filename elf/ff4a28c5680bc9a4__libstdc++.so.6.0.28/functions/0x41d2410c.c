// 功能：path：检查是否具有 root_path。
// 名称：has_root_path
// 地址：0x41d2410c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::has_root_path() const */

bool __thiscall std::filesystem::__cxx11::path::has_root_path(path *this)

{
  bool bVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 0x18);
  if ((uVar2 & 3) - 1 < 2) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (((int *)(uVar2 & 0xfffffffc) != (int *)0x0) &&
       (bVar1 = false, *(int *)(uVar2 & 0xfffffffc) != 0)) {
      return (*(uint *)(uVar2 + 0x20) & 3) - 1 < 2;
    }
  }
  return bVar1;
}
