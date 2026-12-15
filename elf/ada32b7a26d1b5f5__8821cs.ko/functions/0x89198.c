// 功能：实现 proc_get_mac_addr：查询、读取或获取所需数据；调用 rtw_hal_dump_macaddr，读写参数对象字段，返回处理结果。
// 名称：proc_get_mac_addr
// 地址：0x89198
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_mac_addr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_dump_macaddr
            (param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
             *(int *)(param_1 + 0x48),param_4);
  return 0;
}
