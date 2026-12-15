// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187385a、FUN_41952126，读写参数对象字段。
// 名称：FUN_41952264
// 地址：0x41952264
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41952264(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_4187385a(*(undefined4 *)(param_2 + 0x24));
  iVar1 = FUN_41952126(param_1,iVar1 - *(int *)(iVar2 + 0x100));
  *(int *)(iVar2 + 0x100) = *(int *)(iVar2 + 0x100) + iVar1;
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
  return;
}
