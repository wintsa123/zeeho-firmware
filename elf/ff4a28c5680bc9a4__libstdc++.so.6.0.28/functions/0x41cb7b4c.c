// 功能：实现 _M_message：输出日志或调试信息；调用 block、std::_V2::error_category::_M_message、__sso_string::__sso_string、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_message
// 地址：0x41cb7b4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cb7ba8) */
/* std::_V2::error_category::_M_message(int) const */

error_category * __thiscall std::_V2::error_category::_M_message(error_category *this,int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *local_14 [2];

  (**(code **)(*(int *)param_1 + 0xc))(local_14);
  __sso_string::__sso_string((__sso_string *)this,local_14[0],*(uint *)(local_14[0] + -0xc));
  if ((allocator *)(local_14[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar2 = (int *)(local_14[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14[0] + -0xc));
    }
  }
  return this;
}
