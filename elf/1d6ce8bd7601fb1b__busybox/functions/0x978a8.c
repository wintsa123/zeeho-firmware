// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000978a8
// 地址：0x978a8
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_000978a8(char *param_1,uint param_2)

{
  int iVar1;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_0008b934();
    if ((byte)param_1[iVar1 + -1] == param_2) {
      return param_1 + iVar1 + -1;
    }
  }
  return (char *)0x0;
}
