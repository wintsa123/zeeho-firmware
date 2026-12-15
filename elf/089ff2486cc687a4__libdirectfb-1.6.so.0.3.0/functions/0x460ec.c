// 功能：实现 dfb_core_cleanup_remove：清理、释放相关资源或注销对象；调用 direct_free，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_cleanup_remove
// 地址：0x460ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_core_cleanup_remove(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 8);
    param_1 = core_dfb;
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 8);
  }
  if (iVar2 == 0) {
    *(int *)(*(int *)(param_1 + 0x18) + 8) = iVar1;
  }
  else {
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (param_2 == *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = iVar2;
  }
  else {
    *(int *)(iVar1 + 4) = iVar2;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  direct_free(param_2);
  return;
}
