// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060bd0
// 地址：0x60bd0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00060bd0(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2 - *(int *)(param_1 + 0x44);
  *param_2 = iVar1;
  if (*(char *)(param_1 + 0x40) == '\0') {
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 0x49);
    *param_2 = iVar1;
    *param_2 = iVar1 + (uint)*(byte *)(param_1 + 0x4a);
  }
  return;
}
