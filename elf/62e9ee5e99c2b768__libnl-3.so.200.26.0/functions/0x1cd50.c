// 功能：实现 nl_send_auto：设置、写入或发送数据；调用 nl_complete_msg、nlmsg_hdr、nl_send_iovec，根据条件分支处理，读写参数对象字段。
// 名称：nl_send_auto
// 地址：0x1cd50
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_send_auto(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_10 = param_4;
  nl_complete_msg();
  pcVar2 = *(code **)(*(int *)(param_1 + 0x2c) + 0x68);
  if (pcVar2 == (code *)0x0) {
    uStack_18 = nlmsg_hdr(param_2);
    puVar1 = (undefined4 *)nlmsg_hdr(param_2);
    uStack_14 = *puVar1;
    nl_send_iovec(param_1,param_2,&uStack_18,1);
    return;
  }
  (*pcVar2)();
  return;
}
