// 功能：实现 _rtw_write8：设置、写入或发送数据；调用 RTW_STATUS_CODE，读写参数对象字段。
// 名称：_rtw_write8
// 地址：0x2250a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_write8(int param_1)

{
  (**(code **)(param_1 + 0xff4))(param_1 + 0xfe0);
  RTW_STATUS_CODE();
  return;
}
