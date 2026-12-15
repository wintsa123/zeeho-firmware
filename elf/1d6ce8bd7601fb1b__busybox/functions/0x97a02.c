// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0008b934，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097a02
// 地址：0x97a02
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097a02(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (*param_1 == '\0') {
      return -1;
    }
    iVar1 = FUN_0008b8ec(param_1,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    iVar1 = FUN_0008b934(param_1);
    param_1 = param_1 + iVar1 + 1;
  }
  return iVar2;
}
