// 功能：实现 rtw_wx_read_rf：查询、读取或获取所需数据；调用 rtw_hal_read_rfreg、sprintf，使用字符串 "0x%05x"，读写参数对象字段，返回处理结果。
// 名称：rtw_wx_read_rf
// 地址：0x73b4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_read_rf(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  uint param2;

  param2 = rtw_hal_read_rfreg(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)param_4,
                              *(undefined4 *)(param_4 + 4),0xfffff);
  sprintf(param_4,"0x%05x",param2);
  return 0;
}
