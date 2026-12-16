// 功能：实现 dfb_surfacemanager_destroy：清理、释放相关资源或注销对象；调用 fusion_shfree，包含循环遍历，读写参数对象字段。
// 名称：dfb_surfacemanager_destroy
// 地址：0x11728
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void dfb_surfacemanager_destroy
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    fusion_shfree(*(undefined4 *)(param_1 + 4),iVar1);
    iVar1 = iVar2;
    param_3 = extraout_r2;
  }
  fusion_shfree(*(undefined4 *)(param_1 + 4),param_1,param_3,param_4);
  return;
}
