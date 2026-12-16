// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e57c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e618
// 地址：0x4e618
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

char * FUN_0004e618(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = param_1[3];
  if (iVar3 < 1) {
    FUN_0004e57c();
    iVar3 = param_1[3];
  }
  if (iVar3 < 2) {
    pcVar2 = (char *)*param_1 + -1;
    pcVar4 = (char *)*param_1;
    do {
      if ((char *)param_1[2] <= pcVar4) break;
      *param_1 = pcVar4 + 1;
      cVar1 = *pcVar4;
      if (cVar1 == '\n' || cVar1 == '\r') {
        param_1[3] = 2;
        return pcVar2;
      }
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\x1a');
    param_1[3] = 3;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}
