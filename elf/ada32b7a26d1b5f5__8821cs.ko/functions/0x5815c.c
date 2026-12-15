// 功能：实现 rtw_get_sta_pending：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_get_sta_pending
// 地址：0x5815c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_sta_pending(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  if (param_3 < 6) {
    if (3 < param_3) {
      *param_4 = 1;
      return param_2 + 0xa8;
    }
    if (param_3 - 1U < 2) {
      *param_4 = 3;
      return param_2 + 0x94;
    }
  }
  else if (param_3 - 6U < 2) {
    *param_4 = 0;
    return param_2 + 0xbc;
  }
  *param_4 = 2;
  return param_2 + 0x80;
}
