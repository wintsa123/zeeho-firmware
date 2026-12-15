// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c042，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053e1c
// 地址：0x53e1c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053e1c(int param_1)

{
  int iVar1;

  iVar1 = DAT_000d9a5c + param_1 + -1;
  if (1 < *(byte *)(iVar1 + 0x4c) - 3) {
    FUN_0009c042(param_1,1);
  }
  *(undefined1 *)(iVar1 + 0x4c) = 4;
  return;
}
