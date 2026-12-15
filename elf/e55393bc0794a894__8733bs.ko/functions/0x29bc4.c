// 功能：实现 rtw_build_wmm_ie_ht：处理相关业务逻辑；调用 rtw_set_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_build_wmm_ie_ht
// 地址：0x29bc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_build_wmm_ie_ht(int param_1,int param_2,int *param_3)

{
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;

  local_17 = 0x2f25000;
  local_13 = 0x100;
  local_11 = 0;
  if (*(int *)(param_1 + 0x564) == 0) {
    rtw_set_ie(*param_3 + param_2,0xdd,7,&local_17,param_3);
    *(undefined4 *)(param_1 + 0x564) = 1;
  }
  return;
}
