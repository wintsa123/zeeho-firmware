// 功能：实现 proc_get_phy_cap：查询、读取或获取所需数据；调用 rtw_dump_phy_cap、rtw_dump_drv_phy_cap、rtw_get_dft_phy_cap，读写参数对象字段，返回处理结果。
// 名称：proc_get_phy_cap
// 地址：0x8717c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_phy_cap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_dump_phy_cap(param_1,uVar1,param_3,*(int *)(param_1 + 0x48),param_4);
  rtw_dump_drv_phy_cap(param_1,uVar1);
  rtw_get_dft_phy_cap(param_1,uVar1);
  return 0;
}
