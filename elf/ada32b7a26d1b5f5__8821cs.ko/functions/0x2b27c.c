// 功能：实现 rtw_wfd_st_switch：处理相关业务逻辑；调用 rtw_st_ctl_unregister、rtw_st_ctl_register，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wfd_st_switch
// 地址：0x2b27c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wfd_st_switch(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    rtw_st_ctl_unregister(param_1 + 0xd40,0,param_3,param_4,param_4);
  }
  else {
    rtw_st_ctl_register(param_1 + 0xd40,0,&_LANCHOR1);
  }
  return;
}
