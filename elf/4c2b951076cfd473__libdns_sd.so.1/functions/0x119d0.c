// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_string、syslog，使用字符串 "dnssd_clientstub handle_browse_response: erro…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000119d0
// 地址：0x119d0
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_000119d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_90c;
  undefined1 auStack_908 [256];
  undefined1 auStack_808 [1012];
  undefined1 auStack_414 [1012];

  local_90c = param_3;
  get_string(&local_90c,param_4,auStack_908,0x100);
  get_string(&local_90c,param_4,auStack_808,0x3f1);
  get_string(&local_90c,param_4,auStack_414,0x3f1);
  if (local_90c == 0) {
    syslog(4,"dnssd_clientstub handle_browse_response: error reading result from daemon");
  }
  else {
    (**(code **)(param_1 + 0x2c))
              (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),auStack_908,auStack_808,auStack_414,
               *(undefined4 *)(param_1 + 0x30));
  }
  return;
}
