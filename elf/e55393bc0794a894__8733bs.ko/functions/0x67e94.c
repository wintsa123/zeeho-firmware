// 功能：实现 rtw_alloc_etherdev：初始化、分配或创建对象并建立所需关联；调用 alloc_etherdev_mqs、vmalloc、free_netdev、__memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_alloc_etherdev
// 地址：0x67e94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_alloc_etherdev(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = alloc_etherdev_mqs(8,4);
  if (iVar1 != 0) {
    iVar2 = vmalloc(param_1);
    if (param_1 == 0 || iVar2 == 0) {
      *(int *)(iVar1 + 0x480) = iVar2;
      if (iVar2 == 0) {
        free_netdev(iVar1);
        return 0;
      }
    }
    else {
      __memzero(iVar2,param_1);
      *(int *)(iVar1 + 0x480) = iVar2;
    }
    *(int *)(iVar1 + 0x484) = param_1;
  }
  return iVar1;
}
