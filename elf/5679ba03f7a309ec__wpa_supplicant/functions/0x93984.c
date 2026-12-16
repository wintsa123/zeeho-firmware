// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、request，使用字符串 "RRM: LCI request (token %u) timed out"，读写参数对象字段。
// 名称：FUN_00093984
// 地址：0x93984
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093984(int param_1)

{
  FUN_000204c8(2,"RRM: LCI request (token %u) timed out",*(undefined1 *)(param_1 + 0x8b1));
  *(byte *)(param_1 + 0x8b3) = *(byte *)(param_1 + 0x8b3) & 0xfe;
  return;
}
