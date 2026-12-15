// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097610、FUN_0008b908、FUN_0008b878、FUN_0009d99a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009665a
// 地址：0x9665a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009665a(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = FUN_0008b934(param_2);
  pcVar2 = (char *)FUN_0008b934(param_1);
  iVar1 = FUN_00097610(pcVar2 + iVar1 * 2 + 2);
  FUN_0008b908(iVar1,param_1);
  while( true ) {
    pcVar3 = (char *)FUN_0008b878(param_2,param_3 >> 8);
    pcVar4 = pcVar3 + (1 - (int)param_2);
    FUN_0009d99a(pcVar2 + iVar1,param_2,pcVar4);
    if (*pcVar3 == '\0') break;
    pcVar4[(int)(pcVar2 + iVar1)] = (char)(param_3 >> 8);
    pcVar2 = pcVar4 + (int)(pcVar2 + 1);
    param_2 = pcVar3 + 1;
  }
  (pcVar4 + (int)(pcVar2 + iVar1))[-1] = (char)param_3;
  pcVar4[(int)(pcVar2 + iVar1)] = '\0';
  return iVar1;
}
