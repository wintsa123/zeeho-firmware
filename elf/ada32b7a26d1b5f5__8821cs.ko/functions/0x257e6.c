// 功能：实现 rtw_set_p2p_attr_content：设置、写入或发送数据；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_p2p_attr_content
// 地址：0x257e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_set_p2p_attr_content(undefined1 *param_1,undefined1 param_2,int param_3,int param_4)

{
  *param_1 = param_2;
  param_1[2] = (char)((uint)param_3 >> 8);
  param_1[1] = (char)param_3;
  if (param_4 != 0) {
    _rtw_memcpy(param_1 + 3,param_4,param_3);
  }
  return param_3 + 3;
}
