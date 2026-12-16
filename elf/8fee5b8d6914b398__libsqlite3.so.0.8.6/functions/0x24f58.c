// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location，操作全局量 DAT_00099628，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f58
// 地址：0x24f58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f58(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  if (*(byte *)(param_1 + 0x10) == param_2) {
    return 0;
  }
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else {
    iVar1 = (*DAT_00099628)(*(undefined4 *)(param_1 + 0x18));
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x10) = 0;
      return 0;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 2) {
      *(int *)(param_1 + 0x14) = *piVar2;
      return 0x80a;
    }
  }
  return 0;
}
