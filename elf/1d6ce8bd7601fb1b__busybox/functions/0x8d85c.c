// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，使用字符串 "alnum"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008d85c
// 地址：0x8d85c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008d85c(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = "alnum";
  iVar3 = 1;
  while( true ) {
    if (*pcVar2 == '\0') {
      return 0;
    }
    if ((*param_1 == *pcVar2) && (iVar1 = FUN_0008b8ec(param_1,pcVar2), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 6;
  }
  return iVar3;
}
