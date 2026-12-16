// 功能：实现 parent_path：处理相关业务逻辑；调用 block、std::filesystem::path::parent_path、_List::_List、has_relative_path、_List::end，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：parent_path
// 地址：0x41d37ab0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d37c3a) */
/* WARNING: Removing unreachable block (ram,0x41d37c46) */
/* WARNING: Removing unreachable block (ram,0x41d37c2e) */
/* std::filesystem::path::parent_path() const */

void std::filesystem::path::parent_path(void)

{
  bool bVar1;
  _Impl *p_Var2;
  path *in_r0;
  int iVar3;
  path *in_r1;
  _Impl *p_Var4;
  int *piVar5;
  undefined1 *local_2c;
  undefined1 *local_28;
  _Impl *local_24 [2];

  *(undefined4 *)in_r0 = 0x41d6af20;
  _List::_List((_List *)(in_r0 + 4));
  iVar3 = has_relative_path(in_r1);
  if (iVar3 == 0) {
    operator=(in_r0,in_r1);
    return;
  }
  if (((int *)(*(uint *)(in_r1 + 4) & 0xfffffffc) != (int *)0x0) &&
     (1 < *(int *)(*(uint *)(in_r1 + 4) & 0xfffffffc))) {
    iVar3 = _List::end((_List *)(in_r1 + 4));
    std::string::string((string *)&local_2c,(string *)in_r1,0,
                        *(int *)(iVar3 + -0x10) + *(int *)(*(int *)(iVar3 + -0x18) + -0xc));
    local_28 = local_2c;
    local_2c = (undefined1 *)0x41d6af20;
    _List::_List((_List *)local_24);
    _M_split_cmpts((path *)&local_28);
    std::string::swap((string *)in_r0,(string *)&local_28);
    p_Var2 = local_24[0];
    p_Var4 = *(_Impl **)(in_r0 + 4);
    local_24[0] = (_Impl *)0x0;
    *(_Impl **)(in_r0 + 4) = p_Var2;
    if (p_Var4 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(in_r0 + 4),p_Var4);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_28 + -4) < 1) {
      if (local_28 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_28 + -4) = 0;
        *(undefined4 *)(local_28 + -0xc) = 0;
        *local_28 = 0;
      }
    }
    else {
      if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar5 = (int *)(local_28 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
        }
      }
      local_28 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)&local_28);
    if (local_24[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_24,local_24[0]);
    }
    if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_28 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
      }
    }
    if ((allocator *)((int)local_2c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
    {
      piVar5 = (int *)((int)local_2c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_2c + -0xc));
      }
    }
  }
  return;
}
