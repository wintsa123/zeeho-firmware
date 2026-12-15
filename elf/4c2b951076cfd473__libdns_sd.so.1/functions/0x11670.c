// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_string、get_uint16、get_rdata、syslog，使用字符串 "dnssd_clientstub handle_resolve_response: err…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011670
// 地址：0x11670
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_00011670(int param_1,int param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *local_814;
  undefined1 auStack_810 [1012];
  undefined1 auStack_41c [1016];

  local_814 = param_3;
  get_string(&local_814,param_4,auStack_810,0x3f1);
  get_string(&local_814,param_4,auStack_41c,0x3f1);
  if ((local_814 != (undefined2 *)0x0) && (local_814 + 1 <= param_4)) {
    uVar1 = *local_814;
    local_814 = local_814 + 1;
    uVar2 = get_uint16(&local_814,param_4);
    uVar3 = get_rdata(&local_814,param_4,uVar2);
    if (local_814 != (undefined2 *)0x0) {
      (**(code **)(param_1 + 0x2c))
                (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
                 *(undefined4 *)(param_2 + 0x24),auStack_810,auStack_41c,uVar1,uVar2,uVar3,
                 *(undefined4 *)(param_1 + 0x30));
      return;
    }
  }
  syslog(4,"dnssd_clientstub handle_resolve_response: error reading result from daemon");
  return;
}
