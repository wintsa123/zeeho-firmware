// 功能：实现 root_path：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::root_path、_List::_List、std::__cxx11::string::_M_replace_aux、_List::begin、_List::end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：root_path
// 地址：0x41d26c3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::root_path() const */

void std::filesystem::__cxx11::path::root_path(void)

{
  path *in_r0;
  path *ppVar1;
  path *ppVar2;
  path *in_r1;
  uint uVar3;
  int *piVar4;

  *(path **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (path)0x0;
  _List::_List((_List *)(in_r0 + 0x18));
  uVar3 = *(uint *)(in_r1 + 0x18) & 3;
  if (uVar3 == 1) {
    operator=(in_r0,in_r1);
    return;
  }
  if (uVar3 == 2) {
    std::__cxx11::string::_M_replace_aux((string *)in_r0,0,*(uint *)(in_r0 + 4),1,'/');
    *(uint *)(in_r0 + 0x18) = *(uint *)(in_r0 + 0x18) & 0xfffffffc | 2;
    return;
  }
  piVar4 = (int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc);
  if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
    ppVar1 = (path *)_List::begin((_List *)(in_r1 + 0x18));
    if ((*(uint *)(ppVar1 + 0x18) & 3) == 1) {
      operator=(in_r0,ppVar1);
      ppVar2 = (path *)_List::end((_List *)(in_r1 + 0x18));
      if ((ppVar1 + 0x20 != ppVar2) && ((*(uint *)(ppVar1 + 0x38) & 3) == 2)) {
        operator/=(in_r0,ppVar1 + 0x20);
      }
    }
    else if ((*(uint *)(ppVar1 + 0x18) & 3) == 2) {
      operator=(in_r0,ppVar1);
    }
  }
  return;
}
