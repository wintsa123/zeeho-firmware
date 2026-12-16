// 功能：实现 debug_close：清理、释放相关资源或注销对象；调用 free_pages、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：debug_close
// 地址：0x109ac
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 debug_close(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      free_pages(*(int *)(iVar1 + 0x18),0);
    }
    kfree(iVar1);
  }
  return 0;
}
