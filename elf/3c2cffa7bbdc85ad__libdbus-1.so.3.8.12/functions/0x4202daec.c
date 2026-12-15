// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202daec
// 地址：0x4202daec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202daec(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = param_1[1];
  if (param_2 < iVar4) {
    iVar2 = *param_1;
    pcVar1 = (char *)(iVar2 + param_2 + -1);
    do {
      pcVar3 = pcVar1 + (1 - iVar2);
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '\t' || *pcVar1 == ' ') {
        if (param_3 == (int *)0x0) {
          return 1;
        }
        *param_3 = (int)pcVar3;
        return 1;
      }
    } while (pcVar1 != (char *)(iVar2 + iVar4 + -1));
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  *param_3 = iVar4;
  return 0;
}
