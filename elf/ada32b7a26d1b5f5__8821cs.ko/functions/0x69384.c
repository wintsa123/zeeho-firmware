// 功能：实现 rtw_alloc_etherdev_with_old_priv：初始化、分配或创建对象并建立所需关联；调用 alloc_etherdev_mqs，根据条件分支处理，读写参数对象字段。
// 名称：rtw_alloc_etherdev_with_old_priv
// 地址：0x69384
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_alloc_etherdev_with_old_priv
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = alloc_etherdev_mqs(8,4,4,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x480) = param_2;
    *(undefined4 *)(iVar1 + 0x484) = param_1;
  }
  return iVar1;
}
