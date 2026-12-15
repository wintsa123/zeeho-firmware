// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ca4，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000314b8
// 地址：0x314b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000314b8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xc));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x14));
  FUN_00023ca4(param_1 + 0x18);
  FUN_00023ca4(param_1 + 0x34);
  (*DAT_00075874)(param_1);
  return;
}
