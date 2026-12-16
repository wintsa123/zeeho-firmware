// 功能：实现 root_name：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::root_name、_List::_List、_List::begin，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：root_name
// 地址：0x41d262c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::root_name() const */

void std::filesystem::__cxx11::path::root_name(void)

{
  path *in_r0;
  int iVar1;
  path *ppVar2;
  path *in_r1;
  int *piVar3;

  *(path **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (path)0x0;
  _List::_List((_List *)(in_r0 + 0x18));
  if ((*(uint *)(in_r1 + 0x18) & 3) == 1) {
    operator=(in_r0,in_r1);
    return;
  }
  piVar3 = (int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    iVar1 = _List::begin((_List *)(in_r1 + 0x18));
    if ((*(uint *)(iVar1 + 0x18) & 3) == 1) {
      ppVar2 = (path *)_List::begin((_List *)(in_r1 + 0x18));
      operator=(in_r0,ppVar2);
    }
  }
  return;
}
