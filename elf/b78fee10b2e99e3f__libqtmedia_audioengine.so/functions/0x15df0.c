// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00017938、DAT_00017910，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015df0
// 地址：0x15df0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015df0(undefined4 *param_1,int param_2)

{
  undefined *puVar1;

  if (*(char *)(param_2 + 0x3c) == '\0') {
    puVar1 = &DAT_00017938;
  }
  else {
    puVar1 = &DAT_00017910;
  }
  *param_1 = puVar1;
  return;
}
