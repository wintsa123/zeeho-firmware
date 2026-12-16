// 功能：path：检查是否具有 relative_path。
// 名称：has_relative_path
// 地址：0x41d362c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::has_relative_path() const */

bool __thiscall std::filesystem::path::has_relative_path(path *this)

{
  int *piVar1;
  int *piVar2;
  _List *this_00;

  if (((*(uint *)(this + 4) & 3) == 3) && (*(int *)(*(int *)this + -0xc) != 0)) {
    return true;
  }
  piVar2 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    this_00 = (_List *)(this + 4);
    piVar2 = (int *)_List::begin(this_00);
    if ((piVar2[1] & 3U) == 1) {
      piVar2 = piVar2 + 3;
    }
    piVar1 = (int *)_List::end(this_00);
    if ((piVar2 != piVar1) && ((piVar2[1] & 3U) == 2)) {
      piVar2 = piVar2 + 3;
    }
    piVar1 = (int *)_List::end(this_00);
    if (piVar2 != piVar1) {
      return *(int *)(*piVar2 + -0xc) != 0;
    }
  }
  return false;
}
