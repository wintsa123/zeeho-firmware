// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090798
// 地址：0x90798
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090798(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_1 != param_2) {
    pcVar3 = (char *)(param_2 + -1);
    pcVar2 = (char *)(param_1 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}
