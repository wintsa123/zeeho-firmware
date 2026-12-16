// 功能：PBAP 获取已接收电话簿数据的长度/指针信息：若接收缓存标志非零则把长度写出。
// 名称：lib_pbap_get_phonebook_data
// 地址：0x6fb44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_pbap_get_phonebook_data(undefined4 *param_1)

{
  if (DAT_001722d8 != 0) {
    *param_1 = DAT_001722d4;
  }
  return;
}
