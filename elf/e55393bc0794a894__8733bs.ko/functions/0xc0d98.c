// 功能：实现 drv_fwctrl_87xx：处理相关业务逻辑；调用 set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：drv_fwctrl_87xx
// 地址：0xc0d98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int drv_fwctrl_87xx(int param_1,int param_2,uint param_3,undefined1 param_4)

{
  int iVar1;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_3a = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","drv_fwctrl_87xx");
  if (param_2 == 0) {
    iVar1 = 0x21;
  }
  else if (param_3 < 0x19) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
              (*(undefined4 *)(param_1 + 0xfc),&local_30,param_2,param_3);
    local_40 = 0x13;
    local_3e = (undefined2)param_3;
    local_3c = param_4;
    set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_40,&local_3a);
    iVar1 = send_h2c_pkt_87xx(param_1,&local_38);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","drv_fwctrl_87xx");
  }
  else {
    iVar1 = 0x22;
  }
  return iVar1;
}
