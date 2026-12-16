// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、request，使用字符串 "RRM: Range request (token %u) timed out"，读写参数对象字段。
// 名称：FUN_00031748
// 地址：0x31748
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00031748(int param_1)

{
  FUN_000337a0(2,"RRM: Range request (token %u) timed out",*(undefined1 *)(param_1 + 0x902));
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfd;
  return;
}
