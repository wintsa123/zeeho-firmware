// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbe31e，读写参数对象字段。
// 名称：FUN_41bbe36a
// 地址：0x41bbe36a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbe36a(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  FUN_41bbe31e(param_1,*(int *)(iVar1 + 0xc) + param_2 * 4 + iVar1,
               *(int *)(iVar1 + 0xc) + (param_3 + param_2) * 4 + iVar1);
  return;
}
