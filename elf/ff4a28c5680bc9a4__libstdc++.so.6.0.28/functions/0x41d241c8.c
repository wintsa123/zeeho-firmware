// 功能：path：检查是否具有 filename。
// 名称：has_filename
// 地址：0x41d241c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::has_filename() const */

undefined4 __thiscall std::filesystem::__cxx11::path::has_filename(path *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    piVar1 = *(int **)(this + 0x18);
    if (((uint)piVar1 & 3) == 3) {
      return 1;
    }
    if (((uint)piVar1 & 3) != 0) {
      return 0;
    }
    if (*(char *)(*(int *)this + iVar2 + -1) == '/') break;
    this = (path *)(piVar1 + (*piVar1 + 0x7ffffff) * 8 + 2);
    iVar2 = piVar1[(*piVar1 + 0x7ffffff) * 8 + 3];
  }
  return 0;
}
