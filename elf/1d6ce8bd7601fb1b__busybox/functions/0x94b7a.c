// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094b7a
// 地址：0x94b7a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094b7a(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = param_1 + 4;
  pcVar2 = *(char **)(param_1 + 4);
  if ((((pcVar2 != (char *)0x0) && (*pcVar2 == '-')) && (pcVar2[1] == '-')) && (pcVar2[2] == '\0'))
  {
    iVar1 = param_1 + 8;
  }
  return iVar1;
}
