// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201d540
// 地址：0x4201d540
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d540(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    return false;
  }
  if (*(char **)(param_1 + 0xc) == (char *)0x0) {
    return *(int *)(param_2 + 0xc) == 0;
  }
  if (*(char **)(param_2 + 0xc) == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(*(char **)(param_1 + 0xc),*(char **)(param_2 + 0xc));
  return iVar1 == 0;
}
