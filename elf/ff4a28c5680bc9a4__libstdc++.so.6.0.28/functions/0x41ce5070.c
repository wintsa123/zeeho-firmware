// 功能：实现 _M_get_ext_pos：查询、读取或获取所需数据；调用 std::filebuf::_M_get_ext_pos，根据条件分支处理，返回处理结果。
// 名称：_M_get_ext_pos
// 地址：0x41ce5070
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_get_ext_pos(__mbstate_t&) */

int __thiscall std::filebuf::_M_get_ext_pos(filebuf *this,__mbstate_t *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x1c))
                      (*(int **)(this + 0x74),param_1,*(undefined4 *)(this + 0x78),
                       *(undefined4 *)(this + 0x80),*(int *)(this + 8) - *(int *)(this + 4));
    return (iVar1 + *(int *)(this + 0x78)) - *(int *)(this + 0x84);
  }
  return *(int *)(this + 8) - *(int *)(this + 0xc);
}
