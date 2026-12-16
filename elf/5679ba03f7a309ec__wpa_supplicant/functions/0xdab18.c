// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_socket_set_buffer_size、nl_geterror、FUN_000204c8、nl_socket_set_nonblocking、nl_socket_get_fd，使用字符串 "nl80211: Could not set nl_socket RX buffer si…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dab18
// 地址：0xdab18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dab18(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_socket_set_buffer_size(*param_1,0x40000,0,param_4,param_4);
  if (iVar1 < 0) {
    uVar2 = nl_geterror();
    FUN_000204c8(2,"nl80211: Could not set nl_socket RX buffer size: %s",uVar2);
  }
  nl_socket_set_nonblocking(*param_1);
  uVar2 = nl_socket_get_fd(*param_1);
  FUN_00025670(uVar2,param_2,param_3,*param_1);
  if (param_4 == 0) {
    *param_1 = *param_1 ^ 0x88888889;
  }
  return;
}
