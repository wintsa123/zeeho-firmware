// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000bf10、FUN_0000bde8、g_markup_error_quark、g_set_error，使用字符串 "<choice value=\'%s\'/> already given"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000cf28
// 地址：0xcf28
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000cf28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0000bf10(*(undefined4 *)(param_1 + 0x1c),param_2);
  if (iVar1 == 0) {
    FUN_0000bde8(*(undefined4 *)(param_1 + 0x1c),param_2,0);
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    uVar2 = g_markup_error_quark();
    g_set_error(param_3,uVar2,5,"<choice value=\'%s\'/> already given",param_2);
  }
  return;
}
