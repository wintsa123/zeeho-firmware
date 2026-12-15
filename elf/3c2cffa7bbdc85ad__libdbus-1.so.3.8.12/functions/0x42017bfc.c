// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "client"，并访问全局量 DAT_42048d58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42017bfc
// 地址：0x42017bfc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42017bfc(int param_1)

{
  int iVar1;

  if ((*(undefined **)(param_1 + 0x28) != &DAT_42048d58) ||
     (iVar1 = *(int *)(param_1 + 0x2c), iVar1 == 0)) {
    return false;
  }
  if (*(char **)(param_1 + 4) == "client") {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return iVar1 != 0;
}
