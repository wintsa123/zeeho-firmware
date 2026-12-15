// 功能：path：检查是否具有 filename。
// 名称：has_filename
// 地址：0x41d36360
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::has_filename() const */

undefined4 __thiscall std::filesystem::path::has_filename(path *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + -0xc);
  if (iVar3 == 0) {
    return 0;
  }
  do {
    piVar1 = *(int **)(this + 4);
    if (((uint)piVar1 & 3) == 3) {
      return 1;
    }
    if (((uint)piVar1 & 3) != 0) {
      return 0;
    }
    if (*(char *)(iVar3 + iVar2 + -1) == '/') {
      return 0;
    }
    this = (path *)(piVar1 + *piVar1 * 3 + -1);
    iVar2 = piVar1[*piVar1 * 3 + -1];
    iVar3 = *(int *)(iVar2 + -0xc);
  } while (iVar3 != 0);
  return 0;
}
