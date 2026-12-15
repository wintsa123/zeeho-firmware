// 功能：实现 proc_get_mac_qinfo：查询、读取或获取所需数据；调用 rtw_hal_get_hwreg，读写参数对象字段，返回处理结果。
// 名称：proc_get_mac_qinfo
// 地址：0x8a642
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_mac_qinfo(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_get_hwreg(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),0x58,param_1,
                    *(int *)(param_1 + 0x48),param_4);
  return 0;
}
