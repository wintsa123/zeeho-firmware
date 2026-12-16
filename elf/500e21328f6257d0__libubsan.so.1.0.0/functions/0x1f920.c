// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f920
// 地址：0x1f920
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001f920(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;

  cVar4 = *param_1;
  if (cVar4 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    while (cVar4 != *param_2) {
      pcVar2 = param_2;
      cVar3 = *param_2;
      while (cVar3 != '\0') {
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
        if (cVar4 == cVar3) {
          return iVar1;
        }
      }
      param_1 = param_1 + 1;
      cVar4 = *param_1;
      iVar1 = iVar1 + 1;
      if (cVar4 == '\0') {
        return iVar1;
      }
    }
  }
  return iVar1;
}
