// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f8、0x7f9。
// 名称：FUN_00059058
// 地址：0x59058
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059058(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x7f8) = param_2;
  *(undefined1 *)(param_1 + 0x7f9) = param_3;
  return;
}
