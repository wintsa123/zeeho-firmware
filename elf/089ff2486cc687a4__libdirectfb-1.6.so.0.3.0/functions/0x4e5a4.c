// 功能：实现 dfb_gfxcard_reserve_auxmemory：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_gfxcard_reserve_auxmemory
// 地址：0x4e5a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_reserve_auxmemory(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar2 + 0xc);
  if (*(uint *)(iVar2 + 8) < (uint)(param_2 + iVar1)) {
    iVar1 = -1;
  }
  else {
    *(int *)(iVar2 + 0xc) = param_2 + iVar1;
  }
  return iVar1;
}
