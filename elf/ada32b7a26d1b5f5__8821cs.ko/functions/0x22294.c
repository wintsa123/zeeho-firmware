// 功能：实现 _rtw_write16_async：设置、写入或发送数据；调用 RTW_STATUS_CODE，读写参数对象字段。
// 名称：_rtw_write16_async
// 地址：0x22294
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write16_async(int param_1)

{
  (**(code **)(param_1 + 0x1050))(param_1 + 0x1028);
  RTW_STATUS_CODE();
  return;
}
