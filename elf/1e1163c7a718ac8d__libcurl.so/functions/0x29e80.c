// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002563c，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029e80
// 地址：0x29e80
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00029e80(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0002563c(*(undefined4 *)(iVar1 + 0x10));
  }
  (*DAT_00075874)(iVar1);
  *param_1 = 0;
  return;
}
