// 功能：实现 halrf_rx_port_ctl_8733b：处理相关业务逻辑；调用 odm_write_1byte，根据条件分支处理，读写参数对象字段。
// 名称：halrf_rx_port_ctl_8733b
// 地址：0x101ad4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rx_port_ctl_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (*(char **)(param_1 + 0x1170) != (char *)0x0) {
    cVar1 = **(char **)(param_1 + 0x1170);
    if (cVar1 == '\0') {
      odm_write_1byte(param_1,0x616,0x1f,0,param_4);
    }
    else {
      odm_write_1byte(param_1,0x616,3,cVar1,param_4);
    }
  }
  return;
}
