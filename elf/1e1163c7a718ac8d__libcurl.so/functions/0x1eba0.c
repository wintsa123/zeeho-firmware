// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0001eba0
// 地址：0x1eba0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001eba0(int param_1)

{
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x20));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x14));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xc));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 4));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 8));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x28));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x24));
  (*DAT_00075874)(param_1);
  return;
}
