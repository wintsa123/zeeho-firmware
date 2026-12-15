// 功能：PBAP 继续拉取电话簿：清空缓存计数，把状态置为 10 并触发 GOEP 发送下一段请求。
// 名称：lib_pbap_pull_phonebook_continue
// 地址：0x6facc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_pbap_pull_phonebook_continue(void)

{
  DAT_001722d0 = 0;
  DAT_001722a0 = 10;
  goep_client_request_can_send_now(DAT_001722a4);
  return;
}
