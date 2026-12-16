// 功能：实现 dfb_colorhash_invalidate：处理相关业务逻辑；调用 direct_mutex_lock、direct_mutex_unlock，操作全局量 DAT_000c0c24，根据条件分支处理，包含循环遍历。
// 名称：dfb_colorhash_invalidate
// 地址：0x452ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_colorhash_invalidate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    param_1 = DAT_000c0c24;
  }
  direct_mutex_lock(param_1 + 0x14);
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xc) + 0x2690;
  iVar3 = *(int *)(param_2 + 0x14);
  do {
    if (*(int *)(iVar1 + iVar2) == iVar3) {
      *(undefined4 *)(iVar1 + iVar2) = 0;
    }
    iVar2 = iVar2 + -0xc;
  } while (iVar2 != -0x2694);
  direct_mutex_unlock(param_1 + 0x14);
  return;
}
