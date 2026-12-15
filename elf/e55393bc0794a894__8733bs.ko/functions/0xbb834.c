// 功能：发送 bt_coex_87xx。
// 名称：send_bt_coex_87xx
// 地址：0xbb834
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int send_bt_coex_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined1 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","send_bt_coex_87xx");
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_48 = 0;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","send_bt_coex_cmd_87xx");
    (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
              (*(undefined4 *)(param_1 + 0xfc),&local_38,param_2,param_3);
    local_46 = 0x60;
    local_44 = (undefined2)param_3;
    local_42 = param_4;
    set_h2c_pkt_hdr_87xx(param_1,&local_40,&local_46,&local_48);
    iVar1 = send_h2c_pkt_87xx(param_1,&local_40);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","send_bt_coex_87xx");
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]bt coex cmd!!\n");
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
