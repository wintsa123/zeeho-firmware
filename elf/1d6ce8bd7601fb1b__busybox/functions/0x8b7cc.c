// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f160，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b7cc
// 地址：0x8b7cc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b7cc(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;

  cVar3 = *param_1;
  if (cVar3 != '\0') {
    do {
      pcVar4 = param_2 + 1;
      if (*param_2 == '\0') break;
      if (*param_2 != cVar3) {
        iVar1 = FUN_0009f160(cVar3);
        iVar2 = FUN_0009f160(*param_2);
        if (iVar1 != iVar2) {
          cVar3 = *param_1;
          break;
        }
      }
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      param_2 = pcVar4;
    } while (cVar3 != '\0');
  }
  iVar1 = FUN_0009f160(cVar3);
  iVar2 = FUN_0009f160(*param_2);
  return iVar1 - iVar2;
}
