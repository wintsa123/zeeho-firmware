// 功能：实现 nl_send_iovec：设置、写入或发送数据；调用 nlmsg_get_dst、nlmsg_get_creds、nl_sendmsg，根据条件分支处理，读写参数对象字段。
// 名称：nl_send_iovec
// 地址：0x1cc68
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_send_iovec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  short *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = (undefined4 *)0x0;
  local_2c = (short *)(param_1 + 0xc);
  uStack_18 = 0;
  uStack_14 = 0;
  local_28 = 0xc;
  local_24 = param_3;
  local_20 = param_4;
  psVar1 = (short *)nlmsg_get_dst(param_2);
  if (*psVar1 == 0x10) {
    local_2c = psVar1;
  }
  puVar2 = (undefined4 *)nlmsg_get_creds(param_2);
  if (puVar2 != (undefined4 *)0x0) {
    local_1c = &local_44;
    uStack_18 = 0x18;
    local_44 = 0x18;
    local_40 = 1;
    uStack_3c = 2;
    local_38 = *puVar2;
    uStack_34 = puVar2[1];
    uStack_30 = puVar2[2];
  }
  nl_sendmsg(param_1,param_2,&local_2c);
  return;
}
