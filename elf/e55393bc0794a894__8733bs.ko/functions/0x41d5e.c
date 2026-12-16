// 功能：实现 rtw_bmp_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtw_bmp_set
// 地址：0x41d5e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bmp_set(int param_1,uint param_2,uint param_3)

{
  if (param_3 >> 3 < param_2) {
    *(byte *)(param_1 + (param_3 >> 3)) =
         (byte)(1 << (param_3 & 7)) | *(byte *)(param_1 + (param_3 >> 3));
    return;
  }
  return;
}
