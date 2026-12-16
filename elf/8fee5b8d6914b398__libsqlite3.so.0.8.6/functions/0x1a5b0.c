// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a5b0
// 地址：0x1a5b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a5b0(undefined4 *param_1,char *param_2,char *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  cVar2 = *param_2;
  pcVar4 = (char *)*param_1;
  if (cVar2 != '\0') {
    pcVar3 = pcVar4;
    do {
      pcVar4 = pcVar3 + 1;
      if (*pcVar3 != cVar2) {
        return 0;
      }
      param_2 = param_2 + 1;
      cVar2 = *param_2;
      pcVar3 = pcVar4;
    } while (cVar2 != '\0');
  }
  iVar1 = (*param_4)(pcVar4);
  if (iVar1 == 0) {
    return 1;
  }
  cVar2 = *param_3;
  while (cVar2 != '\0') {
    pcVar4 = pcVar4 + -1;
    *pcVar4 = cVar2;
    param_3 = param_3 + 1;
    cVar2 = *param_3;
  }
  *param_1 = pcVar4;
  return 1;
}
