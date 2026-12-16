// 功能：_Rep：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x28823c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288280) */
/* WARNING: Removing unreachable block (ram,0x0028828c) */
/* std::string::_Rep::_M_dispose(std::allocator<char> const&) */

void std::string::_Rep::_M_dispose(allocator *param_1)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;

  if (param_1 == (allocator *)_S_empty_rep_storage) {
    return;
  }
  paVar2 = param_1 + 8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(paVar2);
    iVar3 = *(int *)paVar2;
    bVar1 = (bool)hasExclusiveAccess(paVar2);
  } while (!bVar1);
  *(int *)paVar2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 < 1) {
    _M_destroy(param_1);
    return;
  }
  return;
}
